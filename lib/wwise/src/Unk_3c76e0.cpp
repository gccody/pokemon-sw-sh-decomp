// Scope: common
// What a voice does with a message about its state: goes on with the next one it has, or stops.
#include <types.h>

struct Unk_2384a98_T;
struct Unk_3dd7b0_T;
struct Unk_3c76e0_Self_70;
struct Unk_3c76e0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    u8 _8[0x68];
    Unk_3c76e0_Self_70* field_70;
    void* field_78;
    u32 field_80;
};
PKMN_OFFSET_ASSERT(Unk_3c76e0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_3c76e0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_3c76e0_Self, field_80, 0x80);

struct Unk_3c76e0_Arg1 {
    u64 _0[0x6];
    u32 field_30;
    u8 field_34;
};
PKMN_OFFSET_ASSERT(Unk_3c76e0_Arg1, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_3c76e0_Arg1, field_34, 0x34);

struct Unk_3c76e0_Self_70_18 {
    u8 _0[0x26b];
    union {
        struct __attribute__((packed)) {
            u64 field_26b : 40;
        };
        struct __attribute__((packed)) {
            u64 : 12, field_26b_12 : 1, : 1, field_26b_14 : 1, : 25;
        };
    };
    u8 _270[0x48];
    u32 field_2b8;
};
PKMN_OFFSET_ASSERT(Unk_3c76e0_Self_70_18, field_2b8, 0x2b8);

struct Unk_3c76e0_Self_70 {
    u64 _0[0x3];
    Unk_3c76e0_Self_70_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_3c76e0_Self_70, field_18, 0x18);

void Unk_3dac80(Unk_2384a98_T*, u32);
u32 Unk_3dc150(Unk_2384a98_T*, Unk_3dd7b0_T*, bool, bool);
u32 Unk_3db3f0(Unk_2384a98_T*);
void Unk_3dda40(void*);
// 0x71003c76e0
void Unk_3c76e0(void* a0, void* a1) {
    Unk_3c76e0_Self* self = static_cast<Unk_3c76e0_Self*>(a0);
    Unk_3c76e0_Arg1* arg = static_cast<Unk_3c76e0_Arg1*>(a1);
    Unk_3c76e0_Self_70_18* ctx = self->field_70->field_18;
    bool loops = ctx->field_26b_12;
    bool force = arg->field_34 != 0 ? true
                 : !loops           ? false
                                    : ctx->field_2b8 == static_cast<u32>(-1);
    bool only = ctx->field_26b_14 && self->field_80 == 1;
    u32 state = arg->field_30;
    if (!(force | state != 0x11)) {
        Unk_3dd7b0_T* next = static_cast<Unk_3dd7b0_T*>(self->field_78);
        if (next != nullptr) {
            self->field_78 = nullptr;
            Unk_3dac80(reinterpret_cast<Unk_2384a98_T*>(self), 0);
            if (Unk_3dc150(reinterpret_cast<Unk_2384a98_T*>(self), next, true, false) == 1 &&
                Unk_3db3f0(reinterpret_cast<Unk_2384a98_T*>(self)) == 1) {
                Unk_3dda40(next);
                return;
            }
        }
        self->vf18();
    } else if (force || state == 2) {
        self->vf18();
    } else if (only) {
        self->vf19();
    }
}
