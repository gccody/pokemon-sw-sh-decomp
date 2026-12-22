// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

namespace nn { namespace pia { namespace local { struct LdnProtocol; } } }
struct Unk_1680850_Local38 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1680850_Local38, field_0, 0x0);
struct nn::pia::local::LdnProtocol {
    nn::pia::Unk_165e060 Unk_167fab0(const nn::Result&);
};
struct Unk_1681c90_Local30 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1681c90_Local30, field_0, 0x0);
namespace nn { namespace ldn { u32 GetState(); }}
namespace nn { namespace ldn { nn::pia::local::LdnProtocol* CloseStation(); }}
namespace nn { namespace ldn { nn::pia::local::LdnProtocol* SetAdvertiseData(const void*, u64); }}

// 0x7101680850
nn::pia::Unk_165e060 Unk_1680850(u64) {
    if ((nn::ldn::GetState() | 1) == 5) {
        nn::pia::local::LdnProtocol* r0 = nn::ldn::CloseStation();
        Unk_1680850_Local38 l0;
        l0.field_0 = static_cast<u32>(reinterpret_cast<u64>(r0));
        return r0->Unk_167fab0(*reinterpret_cast<nn::Result*>(&l0));
    }
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101681c90
nn::pia::Unk_165e060 Unk_1681c90(void*, void* a1, u32 a2) {
    nn::pia::local::LdnProtocol* r0 = nn::ldn::SetAdvertiseData(static_cast<const void*>(a1), static_cast<u64>(a2));
    Unk_1681c90_Local30 l0;
    l0.field_0 = static_cast<u32>(reinterpret_cast<u64>(r0));
    nn::pia::Unk_165e060 l1 = r0->Unk_167fab0(*reinterpret_cast<nn::Result*>(&l0));
    if (l1.m_Value != 0) {
        return l1;
    }
    return nn::pia::Unk_165e060Value<0>();
}
