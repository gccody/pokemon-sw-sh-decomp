// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

namespace nn {
namespace util {
struct Uuid;
}
}  // namespace nn
struct Unk_eaa040_Return {
    u64 field_0;
    u64 field_8;
};
struct Unk_eaa0d0_Return {
    u8 field_0;
    u64 field_8;
};
struct Unk_106dcb0_Return {
    u64 field_0;
    u8 field_8[0x8];
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_106dcb0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_106dcb0_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_106dcb0_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_106dcb0_Return, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_106dcb0_Return, field_20, 0x20);
namespace nn {
namespace oe {
void GetPseudoDeviceId(nn::util::Uuid*);
}
}  // namespace nn
Unk_eaa040_Return Unk_eaa040(void*);
Unk_eaa0d0_Return Unk_eaa0d0(void*);
extern void* Unk_24ba658;

// 0x710106dcb0
Unk_106dcb0_Return Unk_106dcb0() {
    Unk_106dcb0_Return result;
    result.field_0 = 0;
    memset(result.field_8, 0, 0x20);
    nn::oe::GetPseudoDeviceId(reinterpret_cast<nn::util::Uuid*>(&result));
    Unk_eaa040_Return r0 = Unk_eaa040(Unk_24ba658);
    result.field_10 = r0.field_0;
    result.field_18 = r0.field_8;
    Unk_eaa0d0_Return r1 = Unk_eaa0d0(Unk_24ba658);
    if (!r1.field_0) {
        return result;
    }
    result.field_20 = r1.field_8;
    return result;
}
