// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_165c9a0;
struct Unk_16a8390;
namespace nn { namespace pia { namespace common { struct Unk_16c1200; } } }
struct Unk_1732b80_Local58;
struct nn::pia::common::Unk_16c1200 {
    struct Data;
    Unk_1732b80_Local58 Unk_16c19c0(nn::pia::common::Unk_16c1200::Data*, u64);
};
struct Unk_1732b80_Local58 {
    Unk_1732b80_Local58() {}
    Unk_1732b80_Local58(const Unk_1732b80_Local58&);
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_1732b80_Local58, field_0, 0x0);
struct Unk_27fc0a8_Data_0_70 {
    u64 _0[0x12];
    u32 field_90;
    u8 _94[0x67];
    u8 field_fb;
    u8 _fc[0x4];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0_70, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0_70, field_fb, 0xfb);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0_70, field_100, 0x100);
struct Unk_1732b80_Arg1_0;
struct Unk_1732b80_Arg1 {
    Unk_1732b80_Arg1_0* field_0;
    u8 _8[0x8];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_1732b80_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1732b80_Arg1, field_10, 0x10);
struct Unk_27fc0a8_Data_0 {
    u64 _0[0xe];
    Unk_27fc0a8_Data_0_70* field_70;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_70, 0x70);
struct Unk_1732b80_Arg1_0 {
    u8 _0[0x2];
    u8 field_2[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1732b80_Arg1_0, field_2, 0x2);
struct Unk_1732b80_S0 {
    u64 _0[0x4];
};
struct Unk_1733cd0_Return {
    Unk_1733cd0_Return() {}
    Unk_1733cd0_Return(const Unk_1733cd0_Return&);
};
void Unk_165c9a0_get(const Unk_165c9a0*);
nn::pia::common::Unk_16c1200* Unk_16a8390_get(const Unk_16a8390*);
extern void* Unk_27fb2d8;
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
Unk_1733cd0_Return Unk_1733090(void*, u32, u32, u64, bool);

// 0x7101732b80
void Unk_1732b80(void* a0, void* a1) {
    Unk_1732b80_Arg1* p1_ = static_cast<Unk_1732b80_Arg1*>(a1);
    u64 v0 = p1_->field_10;
    if (v0 == 0) {
        return;
    }
    Unk_165c9a0_get(reinterpret_cast<const Unk_165c9a0*>(p1_->field_0->field_2));
    Unk_1732b80_S0 l1;
    Unk_1732b80_Local58 l0 = Unk_16a8390_get(static_cast<const Unk_16a8390*>(Unk_27fb2d8))->Unk_16c19c0(reinterpret_cast<nn::pia::common::Unk_16c1200::Data*>(&l1), v0);
    if (l0.field_0 != 0) {
        return;
    }
    Unk_27fc0a8_Data_0_70* p0 = Unk_27fc0a8->field_70;
    if (p0 == nullptr) {
        return;
    }
    if (p0->field_fb != 0) {
        return;
    }
    if (p0->field_90 == 0) {
        return;
    }
    nn::pia::Unk_165e060 l2((0x6c59));
    p0->field_fb = 1;
    *reinterpret_cast<nn::pia::Unk_165e060*>(p0->field_100) = *&l2;
}

// 0x7101733cd0
Unk_1733cd0_Return Unk_1733cd0(void* a0, u32 a1, u64 a2, bool a3) {
    return Unk_1733090(a0, 0x15, a1, a2, (a3 & 1) != 0);
}
