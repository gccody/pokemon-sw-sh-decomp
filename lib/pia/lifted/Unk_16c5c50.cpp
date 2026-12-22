// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1618410;
struct Unk_16184b0;
namespace nn { namespace pia { struct Unk_1652c70; } }
struct Unk_16c5c50_Local28 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_16c5c50_Local28, field_0, 0x0);
struct Unk_16c5c50_S0;
struct nn::pia::Unk_1652c70 {
    Unk_16c5c50_S0 Unk_1652de0(u32*) const;
    u64 _0[0x3];
    u16 field_18;
};
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_18, 0x18);
struct Unk_16c5c50_S0 {
    Unk_16c5c50_S0() {}
    Unk_16c5c50_S0(const Unk_16c5c50_S0&);
    u64 _0[0x2];
};
void Unk_16184b0_call(Unk_16184b0*, u32);
void Unk_1618410_call(Unk_1618410*, u16);

// 0x71016c5c50
void Unk_16c5c50(void* a0, void* a1) {
    Unk_16c5c50_Local28 l0;
    l0.field_0 = 0;
    Unk_16c5c50_S0 l1 = static_cast<nn::pia::Unk_1652c70*>(a0)->Unk_1652de0(reinterpret_cast<u32*>(&l0));
    Unk_16184b0_call(static_cast<Unk_16184b0*>(a1), l0.field_0);
    Unk_1618410_call(static_cast<Unk_1618410*>(a1), static_cast<nn::pia::Unk_1652c70*>(a0)->field_18);
}
