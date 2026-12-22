// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e66b40_Self {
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
    virtual u32 vf16();
    u8 _8[0x7c];
    bool field_84;
    bool field_85;
    u8 _86[0x11a];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_e66b40_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_e66b40_Self, field_85, 0x85);
PKMN_OFFSET_ASSERT(Unk_e66b40_Self, field_1a0, 0x1a0);
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_60_100_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_60_100 {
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
    virtual void vf14(u32, u32);
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60_100, field_48, 0x48);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90_60;
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_24ba5a8_Data_0_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_60, 0x60);
struct Unk_24ba5a8_Data_0_90_60 {
    u64 _0[0x20];
    Unk_24ba5a8_Data_0_90_60_100* field_100;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60, field_100, 0x100);
struct Unk_e66c80_Self {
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
    virtual u32 vf16();
    u8 _8[0x7c];
    bool field_84;
    bool field_85;
    u8 _86[0x11a];
    u64 field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_e66c80_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_e66c80_Self, field_85, 0x85);
PKMN_OFFSET_ASSERT(Unk_e66c80_Self, field_1a0, 0x1a0);
void Unk_14ab200(u64, u64);
void Unk_14ab0c0(u64, u64);
extern u32 Unk_27e0390 __attribute__((visibility("hidden")));
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
void Unk_14ab440(u64, u64, f32);

// 0x7100e66b40
void Unk_e66b40(void* a0) {
    Unk_e66b40_Self* self = static_cast<Unk_e66b40_Self*>(a0);
    self->field_85 = false;
    u64 v0 = self->field_1a0;
    u64 l0;
    l0 = 0x8e89686f5660e8f;
    Unk_14ab200(v0, reinterpret_cast<u64>(&l0));
    u64 v1 = self->field_1a0;
    l0 = 0xbf2bb2531b7cde14;
    Unk_14ab0c0(v1, reinterpret_cast<u64>(&l0));
    u32 r0 = self->vf16();
    s32 v2 = ~(1 << r0);
    Unk_27e0390 = Unk_27e0390 & v2;
    u32 v3 = Unk_27e0390;
    if ((v3 & v2) == 0) {
        Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
        }
        Unk_24ba5a8_Data_0_90_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            Unk_24ba5a8_Data_0_90_60_100* p2 = p1->field_100;
            if (p2 == nullptr) {
                __builtin_trap();
            }
            reinterpret_cast<Unk_24ba5a8_Data_0_90_60_100_48*>(&p2->field_48)->vf2();
            p2->vf14(1, 0);
            reinterpret_cast<Unk_24ba5a8_Data_0_90_60_100_48*>(&p2->field_48)->vf3();
        }
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    }
    self->field_84 = false;
    self->vf15();
}

// 0x7100e66c80
void Unk_e66c80(void* a0) {
    Unk_e66c80_Self* self = static_cast<Unk_e66c80_Self*>(a0);
    self->field_85 = false;
    u64 v0 = self->field_1a0;
    u64 l0;
    l0 = 0x3b8f5513c2470901;
    Unk_14ab0c0(v0, reinterpret_cast<u64>(&l0));
    u64 v1 = self->field_1a0;
    l0 = 0x8e89686f5660e8f;
    Unk_14ab0c0(v1, reinterpret_cast<u64>(&l0));
    u64 v2 = self->field_1a0;
    l0 = 0x8e89686f5660e8f;
    Unk_14ab440(v2, reinterpret_cast<u64>(&l0), 0.0f);
    u32 r0 = self->vf16();
    s32 v3 = ~(1 << r0);
    Unk_27e0390 = Unk_27e0390 & v3;
    u32 v4 = Unk_27e0390;
    if ((v4 & v3) == 0) {
        Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
        if (p0 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
        }
        Unk_24ba5a8_Data_0_90_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            Unk_24ba5a8_Data_0_90_60_100* p2 = p1->field_100;
            if (p2 == nullptr) {
                __builtin_trap();
            }
            reinterpret_cast<Unk_24ba5a8_Data_0_90_60_100_48*>(&p2->field_48)->vf2();
            p2->vf14(1, 0);
            reinterpret_cast<Unk_24ba5a8_Data_0_90_60_100_48*>(&p2->field_48)->vf3();
        }
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
    }
    self->field_84 = false;
    self->vf15();
}
