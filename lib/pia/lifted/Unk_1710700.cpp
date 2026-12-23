// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_165c960;
struct Unk_165c9a0;
struct Unk_165c9b0;
struct Unk_27fb310_Data_0 {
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
    virtual u64 vf10();
    u8 _8[0x50];
    u32 field_58;
};
PKMN_OFFSET_ASSERT(Unk_27fb310_Data_0, field_58, 0x58);
struct Unk_1710700_Arg3 {
    u8 _0[0xd];
    u8 field_d;
    u8 _e[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1710700_Arg3, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_1710700_Arg3, field_10, 0x10);
struct Unk_1710700_Arg1 {
    u32 _0[0x1];
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1710700_Arg1, field_4, 0x4);
u64 Unk_165c9a0_get(const Unk_165c9a0*);
void Unk_165c960_set(Unk_165c960*, u64);
void Unk_165c9b0_set(Unk_165c9b0*, u32);
extern Unk_27fb310_Data_0* Unk_27fb310;

// 0x7101710700
nn::pia::Unk_165e060 Unk_1710700(void*, void* a1, u32 a2, void* a3) {
    Unk_1710700_Arg1* p1_ = static_cast<Unk_1710700_Arg1*>(a1);
    Unk_1710700_Arg3* p3_ = static_cast<Unk_1710700_Arg3*>(a3);
    if (a2 <= 0xb) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    Unk_27fb310_Data_0* p0 = Unk_27fb310;
    u32 v1;
    u64 v0;
    if (p0 != nullptr) {
        v0 = p0->vf10() << 0x30;
        v1 = Unk_27fb310->field_58 & 0xffffff;
    } else {
        v0 = 0;
        v1 = 0;
    }
    u32 v2 = p3_->field_d << 0x18 | v1 & 0xffffff;
    u64 v3 = Unk_165c9a0_get(reinterpret_cast<const Unk_165c9a0*>(p3_->field_10)) & 0xffffffffff | v0;
    Unk_165c960_set(reinterpret_cast<Unk_165c960*>(p3_->field_10), v3);
    Unk_165c9b0_set(reinterpret_cast<Unk_165c9b0*>(p1_), v2);
    Unk_165c960_set(reinterpret_cast<Unk_165c960*>(p1_->field_4), v3);
    return nn::pia::Unk_165e060Value<0>();
}
