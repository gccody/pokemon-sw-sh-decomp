// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace os { struct MutexType; } }
struct Unk_3fa1d0_Self {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x294];
    u8 field_2a0[0x370];
    u32 field_610;
    f32 field_614;
    u32 field_618;
    u32 field_61c;
};
PKMN_OFFSET_ASSERT(Unk_3fa1d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3fa1d0_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_3fa1d0_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_3fa1d0_Self, field_614, 0x614);
PKMN_OFFSET_ASSERT(Unk_3fa1d0_Self, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_3fa1d0_Self, field_61c, 0x61c);
struct Unk_3fa1d0_Arg1 {
    u64 _0[0x1];
    u32 field_8;
    u8 _c[0x8];
    u32 field_14;
    u8 field_18;
    u8 _19[0x7];
    u8 field_20[0x20];
    f32 field_40;
    u32 field_44;
    u8 _48[0x4];
    u32 field_4c;
};
PKMN_OFFSET_ASSERT(Unk_3fa1d0_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3fa1d0_Arg1, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_3fa1d0_Arg1, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3fa1d0_Arg1, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_3fa1d0_Arg1, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3fa1d0_Arg1, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_3fa1d0_Arg1, field_4c, 0x4c);
struct Unk_3fcc60_Local50 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_3fcc60_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3fcc60_Local50, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_3fcc60_Local50, field_8, 0x8);
struct Unk_3fcc60_Self_50;
struct Unk_3fcc60_Self {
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
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32(u32);
    u64 field_8;
    u8 _10[0x18];
    u8 field_28[0x28];
    Unk_3fcc60_Self_50* field_50;
    u8 _58[0x40];
    u32 field_98;
    u8 _9c[0x1f];
    u8 field_bb;
};
PKMN_OFFSET_ASSERT(Unk_3fcc60_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3fcc60_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_3fcc60_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_3fcc60_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_3fcc60_Self, field_bb, 0xbb);
struct Unk_3fcc60_Self_50 {
    u64 _0[0xc2];
    u32 field_610;
};
PKMN_OFFSET_ASSERT(Unk_3fcc60_Self_50, field_610, 0x610);
u32 Unk_3fe260(void*, void*, u64);
u32 Unk_3ffa20(void*, void*);
namespace nn { namespace os { void LockMutex(nn::os::MutexType*); }}
u32 Unk_3fc280(void*, void*, u32);
void Unk_3fcb30(void*);
void Unk_3ffea0(u64, void*);
namespace nn { namespace os { void UnlockMutex(nn::os::MutexType*); }}

// 0x71003fa1d0
u32 Unk_3fa1d0(void* a0, void* a1, u32 a2) {
    Unk_3fa1d0_Self* self = static_cast<Unk_3fa1d0_Self*>(a0);
    Unk_3fa1d0_Arg1* p1_ = static_cast<Unk_3fa1d0_Arg1*>(a1);
    u32 v0 = p1_->field_14;
    if (v0 == 0) {
        return 0x1f;
    }
    u32 v1 = p1_->field_8;
    if (v1 != 0 && !(p1_->field_40 >= 0.0f)) {
        return 0x1f;
    }
    if (p1_->field_18 & 2 && p1_->field_44 - 1 > 0x3ff) {
        return 0x1f;
    }
    self->field_610 = v0;
    self->field_614 = p1_->field_40;
    self->field_8 = p1_->field_44;
    self->field_618 = a2;
    void* p0 = self->field_2a0;
    self->field_61c = p1_->field_4c;
    if (Unk_3fe260(p0, p1_, reinterpret_cast<u64>(self)) != 1) {
        return 2;
    }
    return Unk_3ffa20(self, p1_->field_20);
}

// 0x71003fcc60
u32 Unk_3fcc60(void* a0, u32 a1) {
    Unk_3fcc60_Self* self = static_cast<Unk_3fcc60_Self*>(a0);
    u32 v0 = self->field_98;
    Unk_3fcc60_Local50 l0;
    l0.field_0 = 0;
    l0.field_4 = a1;
    l0.field_8 = 0;
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    u32 r0 = Unk_3fc280(self, &l0, self->field_50->field_610);
    if (r0 == 1) {
        if (self->field_98 > v0) {
            self->vf32(a1);
            Unk_3fcb30(self);
        }
    } else {
        self->field_bb = 1;
        self->vf23();
        Unk_3fcb30(self);
        if (self->field_8 != 0) {
            Unk_3ffea0(reinterpret_cast<u64>(self->field_50), self);
        }
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_28));
    return r0;
}
