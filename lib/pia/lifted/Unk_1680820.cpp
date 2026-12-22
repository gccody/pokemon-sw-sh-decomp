// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { struct Result; }
namespace nn { namespace pia { namespace local { struct LdnProtocol; } } }
struct Unk_1680820_Local18 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1680820_Local18, field_0, 0x0);
struct Unk_1680820_Return;
struct nn::pia::local::LdnProtocol {
    Unk_1680820_Return Unk_167fab0(const nn::Result&);
};
struct Unk_1680820_Return {
    Unk_1680820_Return() {}
    Unk_1680820_Return(const Unk_1680820_Return&);
};
namespace nn { namespace ldn { nn::pia::local::LdnProtocol* OpenStation(); }}

// 0x7101680820
Unk_1680820_Return Unk_1680820(u64) {
    nn::pia::local::LdnProtocol* r0 = nn::ldn::OpenStation();
    Unk_1680820_Local18 l0;
    l0.field_0 = static_cast<u32>(reinterpret_cast<u64>(r0));
    return r0->Unk_167fab0(*reinterpret_cast<nn::Result*>(&l0));
}
