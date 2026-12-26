// Scope: common
// Wwise's audio manager (Unk_3358b0.h). Placeholder names.
#include "Unk_3358b0.h"

#include <string.h>

// 0x71003358b0
void Unk_3358b0(Unk_3358b0_T* self) {
    self->field_0.field_10 = nullptr;
    self->field_28.field_0 = nullptr;
    self->field_28.field_8 = nullptr;
    self->field_28.field_10 = nullptr;
    self->field_28.field_18 = nullptr;
    self->field_28.field_20 = 0;
    self->field_28.field_24 = 0;
    self->field_50.field_0 = nullptr;
    self->field_50.field_8 = nullptr;
    self->field_50.field_10 = nullptr;
    self->field_50.field_18 = nullptr;
    self->field_50.field_20 = 0;
    self->field_50.field_24 = 0;
    self->field_78 = 0;
    self->field_7c = 0;
    Unk_334a10(&self->field_80);
    self->field_88 = 0;
    self->field_90 = 0;
    self->field_94 = 0;
    self->field_98 = 0;
    self->field_a0.field_0 = nullptr;
    self->field_a0.field_8 = 0;
    self->field_a0.field_c = 0;
}

// 0x7100335940
u32 Unk_335940(Unk_3358b0_T* self) {
    u32 result = self->field_0.Init(Unk_237e820, Unk_24bbc30.field_14);
    if (result == 1) {
        result = self->field_28.Init(0x20);
        if (result == 1)
            result = self->field_50.Init(0x20);
    }
    self->field_88 = nn::os::GetSystemTick().field_0;
    return result;
}

// 0x7100335a60
void Unk_335a60(Unk_3358b0_T* self) {
    Unk_335c40(self);
    Unk_335df0(self);
    Unk_335f00(self);
    self->field_0.Term(Unk_237e820);
    self->field_28.Term();
    self->field_50.Term();
}

void Unk_38fcb0(void* self, u32 id);
void Unk_331150(void* self);  // releases a reference
extern void* Unk_24bbc08;

namespace {
// What the messages hold: they follow each other without padding.
struct __attribute__((packed)) Unk_335c40_Message {
    u16 field_0;  // size
    u16 field_2;  // kind
    union __attribute__((packed)) {
        struct __attribute__((packed)) {
            u8 _0[8];
            u32 field_8;
            u8 _c[4];
            void* field_10;
            u8 _18[0xc];
            Unk_3358b0_Obj* field_24;
        } field_1;
        struct __attribute__((packed)) {
            struct Unk_335c40_Obj* field_0;
            u32 field_8;
        } field_25;
        struct __attribute__((packed)) {
            u8 _0[8];
            Unk_3358b0_Obj* field_8;
        } field_32;
        struct __attribute__((packed)) {
            u32 field_0;
            u8 field_4[1];
        } field_54;
    };
};
struct Unk_335c40_Obj {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();  // release

    u8 _8[0x64];
    u32 field_6c;
};
PKMN_OFFSET_ASSERT(Unk_335c40_Obj, field_6c, 0x6c);
}  // namespace

// Drops the messages that are left: what they refer to is released.
// 0x7100335c40
void Unk_335c40(Unk_3358b0_T* self) {
    while (self->field_0.field_0 != self->field_0.field_8) {
        Unk_335c40_Message* message =
            reinterpret_cast<Unk_335c40_Message*>(self->field_0.field_0);
        size_t size;
        switch (message->field_2) {
            case 1:
                Unk_38fcb0(Unk_24bbc08, message->field_1.field_8);
                message->field_1.field_24->vf3();
                if (message->field_1.field_10 != nullptr)
                    Unk_331150(message->field_1.field_10);
                break;
            case 25:
                if (message->field_25.field_8 == 3) {
                    Unk_38fcb0(Unk_24bbc08, message->field_25.field_0->field_6c);
                    message->field_25.field_0->vf3();
                }
                message->field_25.field_0->vf3();
                break;
            case 32:
            case 33:
            case 38:
                message->field_32.field_8->vf3();
                break;
            case 34:
                if (message->field_32.field_8 != nullptr)
                    message->field_32.field_8->vf3();
                break;
            case 54: {
                // A message of the game's own: its handler.
                auto it = self->field_a0.FindEx(message->field_54.field_0);
                if (it != self->field_a0.End())
                    (*it).item.field_8(message->field_54.field_4, message->field_0 - 4);
                break;
            }
            case 55:  // the end of the buffer
                size = (self->field_0.field_20 + 3) & ~3u;
                goto next;
        }
        size = (static_cast<size_t>(message->field_0) + 3) & ~3;
    next:
        u8* read = self->field_0.field_0 + size;
        if (read >= self->field_0.field_18)
            read = self->field_0.field_10;
        self->field_0.field_0 = read;
    }
}

// Drops the actions of a list.
template <class L>
__attribute__((always_inline)) static inline void Unk_335df0_Flush(L& list) {
    auto it = list.BeginEx();
    while (it.item != nullptr) {
        Unk_3358b0_Action* action = it.item->item.field_8;
        Unk_3358b0_Params params;
        params.field_0 = 0;
        Unk_3358b0_Obj* obj = action->field_8;
        switch (obj->field_34) {
            case 0x403:
                action->field_8->vf11(&params);
                break;
            case 0x503:
                Unk_341ca0_get(reinterpret_cast<const Unk_341ca0*>(obj));
                action->field_8->vf11(&params);
                break;
        }
        Unk_38fcb0(Unk_24bbc08, action->field_30);
        it = list.Erase(it);
        action->field_8->vf3();
        int pool = Unk_237e820;
        action->vf1();
        Unk_3047c0(pool, action);
    }
}

// 0x7100335df0
void Unk_335df0(Unk_3358b0_T* self) {
    Unk_335df0_Flush(self->field_50);
}

// 0x7100335f00
void Unk_335f00(Unk_3358b0_T* self) {
    Unk_335df0_Flush(self->field_28);
}

// 0x7100336010
u32 Unk_336010(Unk_3358b0_T* self, bool a1) {
    u8* read = self->field_0.field_0;
    u8* write = self->field_0.field_8;
    if (read != write) {
        Unk_336100(self, 0, 4);
        __sync_fetch_and_sub(&self->field_94, 1);
        for (u32 i = 0; self->field_94 > 0; i++) {
            nn::TimeSpan time;
            time.field_0 = static_cast<s64>(i >> 7) * 1000000;
            nn::os::SleepThread(time);
        }
        __sync_synchronize();
        __sync_fetch_and_add(&self->field_7c, 1);
    }
    if (!Unk_24bbc30.field_45 && a1)
        Unk_336510(reinterpret_cast<Unk_336510_T*>(self));
    else if (read != write)
        self->field_80.Unk_334a30();
    return 1;
}
