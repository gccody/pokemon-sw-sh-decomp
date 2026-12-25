// Scope: common
#include <types.h>
#include <nn/os.h>
struct Unk_3ffcb0;
void Unk_3ffc50(void* a0);
void Unk_3ffcb0_call(Unk_3ffcb0* a0);
void Unk_3ffea0(u64 a0, void* a1);
struct Unk_3fbf50_Self {
    virtual void Unk_vf0();
    virtual void Unk_vf1();
    virtual bool Unk_vf2();
    void* field_8;
    u8 _10[0x18];
    nn::os::MutexType field_28;
    u8 _48[8];
    void* field_50;
    u8 _58[0x10];
    bool field_68;
    bool field_69;
    bool field_6a;
    bool field_6b;
    bool field_6c;
    u8 _6d[0x3b];
    u32 field_a8;
};
// 0x71003fbf50
void Unk_3fbf50(Unk_3fbf50_Self* self) {
    nn::os::LockMutex(&self->field_28);
    self->field_a8 = 4;
    if (self->field_68 && self->Unk_vf2()) {
        if (!self->field_6a) {
            self->field_6a = true;
            Unk_3ffc50(self->field_50);
        }
    } else {
        self->field_6c = false;
        if (self->field_6a) {
            self->field_6a = false;
            Unk_3ffcb0_call(static_cast<Unk_3ffcb0*>(self->field_50));
        }
    }
    if (self->field_8 != nullptr && self->field_a8 != 0 && self->field_a8 != 2)
        Unk_3ffea0(reinterpret_cast<u64>(self->field_50), self);
    nn::os::UnlockMutex(&self->field_28);
}
