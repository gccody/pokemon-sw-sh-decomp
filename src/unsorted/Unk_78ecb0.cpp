// Scope: common
#include <arm_neon.h>
#include <types.h>
#include <new>
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_78ecb0_Result;
struct Unk_78ecb0_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_78ecb0_Result* vf2(u32);
};
struct Unk_78ecb0_Result {
    u64 _0[0x1];
    struct {
        u8 field_8[0x28];
    };
    u8 field_30;
    u8 _31[0x3];
    u8 field_34[0xc];
    u8 field_40;
};
PKMN_OFFSET_ASSERT(Unk_78ecb0_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_78ecb0_Result, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_78ecb0_Result, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_78ecb0_Result, field_40, 0x40);
template <u32 N>
struct Unk_Block4 {
    u32 words[N / 4];
};
struct Unk_78ecb0_Self {
    u64 _0[0x1];
    struct {
        u8 field_8[0x28];
    };
    u32 field_30;
    u8 field_34[0x8];
};
PKMN_OFFSET_ASSERT(Unk_78ecb0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_78ecb0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_78ecb0_Self, field_34, 0x34);
struct Unk_23a7d80 {
    virtual ~Unk_23a7d80();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    Unk_23a7d80(Unk_78ecb0_Self*);
    struct {
        u8 _8[0x28];
    };
};
inline Unk_23a7d80::Unk_23a7d80(Unk_78ecb0_Self* self) {}

// 0x710078ecb0
void Unk_78ecb0(void* a0, void* a1) {
    Unk_78ecb0_Self* self = static_cast<Unk_78ecb0_Self*>(a0);
    Unk_78ecb0_Arg1* p1_ = static_cast<Unk_78ecb0_Arg1*>(a1);
    Unk_78ecb0_Result* r0 = p1_->vf2(0x48);
    if (r0 == nullptr) {
        return;
    }
    new (r0) Unk_23a7d80(self);
    *reinterpret_cast<Unk_Block4<0x2c>*>(r0->field_8) =
        *reinterpret_cast<Unk_Block4<0x2c>*>(self->field_8);
    r0->field_30 = 1;
    *reinterpret_cast<Unk_Block<0x10>*>(r0->field_34) =
        *reinterpret_cast<Unk_Block<0x10>*>(self->field_34);
    r0->field_40 = 1;
}
