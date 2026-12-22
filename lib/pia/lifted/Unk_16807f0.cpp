// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { struct Result; }
namespace nn { namespace pia { namespace local { struct LdnProtocol; } } }
struct Unk_16807f0_Local18 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_16807f0_Local18, field_0, 0x0);
struct Unk_16807f0_Return;
struct nn::pia::local::LdnProtocol {
    Unk_16807f0_Return Unk_167fab0(const nn::Result&);
};
struct Unk_16807f0_Return {
    Unk_16807f0_Return() {}
    Unk_16807f0_Return(const Unk_16807f0_Return&);
};
namespace nn { namespace ldn { nn::pia::local::LdnProtocol* CloseAccessPoint(); }}

// 0x71016807f0
Unk_16807f0_Return Unk_16807f0(u64) {
    nn::pia::local::LdnProtocol* r0 = nn::ldn::CloseAccessPoint();
    Unk_16807f0_Local18 l0;
    l0.field_0 = static_cast<u32>(reinterpret_cast<u64>(r0));
    return r0->Unk_167fab0(*reinterpret_cast<nn::Result*>(&l0));
}
