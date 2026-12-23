// Scope: common
#include <types.h>
struct Unk_2384c90_Plugin;
struct Unk_2384c90_T;
struct Unk_3dd4a0_Arg1;
struct Unk_3dd4a0_Self {
    u64 _0[0x3];
    u64 field_18;
    u8 _20[0x8];
    u64 field_28;
    u8 _30[0x68];
    Unk_3dd4a0_Arg1* field_98;
    u8 _a0[0x8];
    u64 field_a8;
    u8 _b0[0xc];
    u16 field_bc;
    u8 _be[0x2];
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u8 _d8[0x8];
    u64 field_e0;
    u32 field_e8;
    u8 _ec[0x8];
    u16 field_f4;
    u8 _f6[0x2];
    u64 field_f8;
    u64 field_100;
    u64 field_108;
    u8 _110[0x10];
    u64 field_120;
    u64 field_128;
    u32 field_130;
};
PKMN_OFFSET_ASSERT(Unk_3dd4a0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3dd4a0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3dd4a0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_3dd4a0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_3dd4a0_Self, field_bc, 0xbc);
PKMN_OFFSET_ASSERT(Unk_3dd4a0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_3dd4a0_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_3dd4a0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_3dd4a0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_3dd4a0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_3dd4a0_Self, field_f4, 0xf4);
PKMN_OFFSET_ASSERT(Unk_3dd4a0_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_3dd4a0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_3dd4a0_Self, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_3dd4a0_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_3dd4a0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_3dd4a0_Self, field_130, 0x130);
struct Unk_3dd4a0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u32 vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual u32 vf7(void*, u64, u64, void*);
};
struct Unk_3dd4a0_Arg5 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_3dd4a0_Arg5, field_4, 0x4);
u32 Unk_3dcd40(Unk_2384c90_T*, Unk_2384c90_Plugin*, void*, u32, void*);
extern u8 Unk_2380d10;

// 0x71003dd4a0
u32 Unk_3dd4a0(void* a0, void* a1, void* a2, u32 a3, void* a4, void* a5) {
    Unk_3dd4a0_Self* self = static_cast<Unk_3dd4a0_Self*>(a0);
    Unk_3dd4a0_Arg1* p1_ = static_cast<Unk_3dd4a0_Arg1*>(a1);
    Unk_3dd4a0_Arg5* p5_ = static_cast<Unk_3dd4a0_Arg5*>(a5);
    self->field_98 = p1_;
    self->field_a8 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xb4) = 0x2b;
    self->field_bc = 0;
    self->field_c0 = 0;
    self->field_c8 = 0x3f800000ffffffff;
    self->field_d0 = 0x1ffffffff;
    self->field_e0 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0xec) = 0x2b;
    self->field_f4 = 0;
    self->field_f8 = 0;
    self->field_100 = 0x3f800000ffffffff;
    self->field_108 = 0x1ffffffff;
    self->field_120 = 0;
    self->field_128 = 0x3f8000003f800000;
    self->field_130 = 0;
    u32 result = Unk_3dcd40(reinterpret_cast<Unk_2384c90_T*>(self), reinterpret_cast<Unk_2384c90_Plugin*>(p1_), a2, a3, a4);
    if (result == 1) {
        result = self->field_98->vf7(&Unk_2380d10, self->field_18, self->field_28, p5_);
        if (result == 1) {
            self->field_e8 = p5_->field_4;
            result = self->field_98->vf3();
            if (result == 1) {
                return 1;
            }
        }
    }
    return result;
}
