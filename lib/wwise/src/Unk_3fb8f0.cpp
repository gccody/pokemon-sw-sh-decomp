// Scope: common
// A stream's read or write of a buffer: the size is cut at the end of the
// file, and the stream's thread woken up. Placeholder names.
#include <nn/os.h>
#include <types.h>

struct Unk_3ff910;
struct Unk_3ffcb0;
void Unk_3ff910_call(Unk_3ff910* self);
void Unk_3ffc50(void* a0);
void Unk_3ffcb0_call(Unk_3ffcb0* a0);
void Unk_3ffe40(void* a0, void* a1);

struct Unk_3fb8f0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual bool vf2();  // whether there is something to do
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual u32 vf9();  // the end of what can be read

    // Counts the stream among the ones with something to do, or takes it out.
    void SetStatus(u32 status) {
        field_a8 = status;
        if (field_68 && vf2()) {
            Count(true);
        } else {
            field_6c = status == 2;
            Count(field_6c);
        }
    }
    void Count(bool counted) {
        if (counted) {
            if (!field_6a) {
                field_6a = true;
                Unk_3ffc50(field_50);
            }
        } else if (field_6a) {
            field_6a = false;
            Unk_3ffcb0_call(static_cast<Unk_3ffcb0*>(field_50));
        }
    }

    void* field_8;
    u8 _10[0x10];
    u64* field_20;  // the file's size
    nn::os::MutexType field_28;
    nn::os::Tick field_48;
    void* field_50;
    u8 _58[0x8];
    u32 field_60;  // the size of a block
    s8 field_64;  // priority
    u8 _65[0x1];
    bool field_66;
    u8 _67[0x1];
    bool field_68;
    bool field_69;  // reads
    bool field_6a;
    bool field_6b;
    bool field_6c;
    u8 _6d[0xb];
    u64 field_78;  // position
    void* field_80;
    u8 _88[0x8];
    u32 field_90;
    u8 _94[0xc];
    u32 field_a0;
    f32 field_a4;
    u32 field_a8;  // status
    bool field_ac;
};
PKMN_OFFSET_ASSERT(Unk_3fb8f0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_3fb8f0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_3fb8f0_Self, field_a8, 0xa8);

// NON_MATCHING: the store of the size is duplicated into both branches where the
// original's branches share it.
// 0x71003fb8f0: 1, 2 or, with a wrong argument, 0x1f.
u32 Unk_3fb8f0(void* a0, bool partial, u64 buffer, u32 size, bool wait, s8 priority, void* outSize,
               f32 deadline) {
    Unk_3fb8f0_Self* self = static_cast<Unk_3fb8f0_Self*>(a0);
    u32* out = static_cast<u32*>(outSize);
    *out = 0;
    self->field_a0 = 0;
    self->field_ac = false;
    self->field_66 = partial;
    self->field_64 = priority;
    self->field_a4 = deadline;
    self->field_80 = reinterpret_cast<void*>(buffer);
    self->field_90 = size;
    if (buffer == 0 || priority < 0 || priority > 100 || deadline < 0.0f)
        return 0x1f;
    if (self->field_a8 == 2 || self->field_a8 == 4)
        return 2;
    if (!partial) {
        if (size % self->field_60 != 0)
            return 2;
        if (self->field_69) {
            u64 position = self->field_78;
            u64 end = *self->field_20;
            if (position + size > end) {
                if (end > position)
                    size = end - position;
                else
                    size = 0;
            }
            if (self->field_6b) {
                u32 limit = self->vf9();
                if (position + size > limit)
                    size = limit - position;
            }
        }
    }
    if (size != 0) {
        self->field_48 = nn::os::GetSystemTick();
        nn::os::LockMutex(&self->field_28);
        u32 result = 1;
        if (wait) {
            Unk_3ff910_call(reinterpret_cast<Unk_3ff910*>(self));
            self->SetStatus(2);
            nn::os::UnlockMutex(&self->field_28);
            Unk_3ffe40(self->field_50, self);
            result = self->field_a8 == 1 ? 1 : 2;
        } else {
            self->SetStatus(2);
            nn::os::UnlockMutex(&self->field_28);
        }
        *out = size;
        return result;
    }
    nn::os::LockMutex(&self->field_28);
    self->SetStatus(1);
    *out = 0;
    nn::os::UnlockMutex(&self->field_28);
    return 1;
}
