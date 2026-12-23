// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

namespace nn { namespace pia { struct Unk_1652c70; } }
namespace nn { namespace pia { namespace local { struct LocalAddress; } } }
struct nn::pia::local::LocalAddress {
    nn::pia::Unk_165e060 Unk_1687180(const u8*, u32);
    u64 _0[0x1];
    u8 field_8[0x20];
    u16 field_28;
};
PKMN_OFFSET_ASSERT(nn::pia::local::LocalAddress, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalAddress, field_28, 0x28);
struct nn::pia::Unk_1652c70 {
    nn::pia::Unk_165e060 Unk_1653520(const u8*, u32);
};
struct Unk_1687180_Arg1 {
    u8 _0[0x6];
    u16 field_6;
};
PKMN_OFFSET_ASSERT(Unk_1687180_Arg1, field_6, 0x6);

// 0x7101687180
nn::pia::Unk_165e060 nn::pia::local::LocalAddress::Unk_1687180(const u8* a0, u32) {
    Unk_1687180_Arg1* p1_ = reinterpret_cast<Unk_1687180_Arg1*>(const_cast<u8*>(a0));
    if (p1_ == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    nn::pia::Unk_165e060 l0 = reinterpret_cast<nn::pia::Unk_1652c70*>(field_8)->Unk_1653520(reinterpret_cast<const u8*>(p1_), 6);
    if (l0.m_Value != 0) {
        return l0;
    }
    field_28 = __builtin_bswap16(p1_->field_6);
    return nn::pia::Unk_165e060Value<0>();
}
