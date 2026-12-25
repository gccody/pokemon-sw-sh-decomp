// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_1655190;
namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { namespace common { struct Unk_1655760; } } }
namespace nn { namespace pia { namespace local { struct LocalAddress; } } }
struct nn::pia::local::LocalAddress {
    nn::pia::Unk_165e060 Unk_1687080(u8*, u32*, u32);
    u64 _0[0x1];
    u8 field_8[0x18];
    u16 field_20;
    u8 _22[0x6];
    u16 field_28;
};
PKMN_OFFSET_ASSERT(nn::pia::local::LocalAddress, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalAddress, field_20, 0x20);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalAddress, field_28, 0x28);
struct nn::pia::Unk_1652c70 {
    bool Unk_1652f60() const;
    nn::pia::Unk_165e060 Unk_1653370(u8*, u32*, u32) const;
};
struct Unk_1687080_Arg1 {
    u32 field_0;
    u8 field_4;
    u8 field_5;
    u8 field_6[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1687080_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1687080_Arg1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_1687080_Arg1, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_1687080_Arg1, field_6, 0x6);
struct Unk_1687080_Local58 {
    u32 field_0;
    u8 _4[0xc];
};
PKMN_OFFSET_ASSERT(Unk_1687080_Local58, field_0, 0x0);
struct Unk_1687080_Arg1_6 {
    u8 field_0;
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_1687080_Arg1_6, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1687080_Arg1_6, field_1, 0x1);
struct Unk_1655080;
struct nn::pia::common::Unk_1655760 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2(u32);
    bool Unk_16559c0();
    u8 _8[0x50];
    Unk_1655080* field_58;
    s32 field_60;
    u8 field_64;
    u8 field_65;
};
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_58, 0x58);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_60, 0x60);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_64, 0x64);
PKMN_OFFSET_ASSERT(nn::pia::common::Unk_1655760, field_65, 0x65);
struct Unk_1655080 {
    void Unk_1655110();
};
void Unk_1655190_update(Unk_1655190*);

// 0x7101687080
nn::pia::Unk_165e060 nn::pia::local::LocalAddress::Unk_1687080(u8* a0, u32* a1, u32 a2) {
    Unk_1687080_Arg1* p1_ = reinterpret_cast<Unk_1687080_Arg1*>(a0);
    if (p1_ == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (a1 == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (a2 <= 7) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    Unk_1687080_Arg1_6* p0;
    if (reinterpret_cast<nn::pia::Unk_1652c70*>(field_8)->Unk_1652f60()) {
        Unk_1687080_Local58 l0;
        nn::pia::Unk_165e060 result(reinterpret_cast<nn::pia::Unk_1652c70*>(field_8)->Unk_1653370(reinterpret_cast<u8*>(p1_), reinterpret_cast<u32*>(&l0), a2 - 2));
        if (result.m_Value != 0) {
            return result;
        }
        p0 = reinterpret_cast<Unk_1687080_Arg1_6*>(reinterpret_cast<u8*>(p1_) + static_cast<u64>(l0.field_0));
    } else {
        p1_->field_0 = 0;
        u16 v0 = field_20;
        p1_->field_4 = v0 >> 8;
        p1_->field_5 = v0;
        p0 = reinterpret_cast<Unk_1687080_Arg1_6*>(p1_->field_6);
    }
    u16 v1 = field_28;
    p0->field_0 = v1 >> 8;
    p0->field_1 = v1;
    *a1 = 8;
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101687700
nn::pia::Unk_165e060 Unk_1687700(void* a0, void* a1, u32 a2) {
    if (static_cast<nn::pia::common::Unk_1655760*>(a0)->Unk_16559c0()) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (static_cast<nn::pia::common::Unk_1655760*>(a0)->field_64 != 0 && static_cast<s32>(a2) >= 2) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (static_cast<s32>(a2) > 2 && static_cast<nn::pia::common::Unk_1655760*>(a0)->field_65 != 0) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    static_cast<nn::pia::common::Unk_1655760*>(a0)->vf2(0);
    static_cast<nn::pia::common::Unk_1655760*>(a0)->field_58 = static_cast<Unk_1655080*>(a1);
    static_cast<Unk_1655080*>(a1)->Unk_1655110();
    Unk_1655190_update(reinterpret_cast<Unk_1655190*>(static_cast<nn::pia::common::Unk_1655760*>(a0)->field_58));
    static_cast<nn::pia::common::Unk_1655760*>(a0)->field_60 = a2;
    return nn::pia::Unk_165e060Value<0>();
}
