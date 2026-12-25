// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_1652d50.h>

namespace nn { namespace pia { struct Unk_1652c70; } }
struct nn::pia::Unk_1652c70 {
    void Unk_1652d50(nn::pia::Unk_1652d50_Host);
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_8, 0x8);
extern "C" void* memset(void*, int, unsigned long);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x7101652d50
void nn::pia::Unk_1652c70::Unk_1652d50(nn::pia::Unk_1652d50_Host a0) {
    memset(field_8, 0, 0x10);
    memcpy(field_8, &a0, sizeof(a0));
}
