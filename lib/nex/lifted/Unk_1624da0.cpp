// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1618570;
struct in_addr;
struct Unk_1624da0_Local18 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1624da0_Local18, field_0, 0x0);
namespace nn { namespace nifm { u32 GetCurrentPrimaryIpAddress(in_addr*); }}
void Unk_1618570_set(Unk_1618570*, u32);

// 0x7101624da0
bool Unk_1624da0(void* a0) {
    Unk_1624da0_Local18 l0;
    if (nn::nifm::GetCurrentPrimaryIpAddress(reinterpret_cast<in_addr*>(&l0)) != 0) {
        return false;
    }
    Unk_1618570_set(static_cast<Unk_1618570*>(a0), l0.field_0);
    return true;
}
