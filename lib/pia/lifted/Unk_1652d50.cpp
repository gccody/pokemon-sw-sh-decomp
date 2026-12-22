// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace pia { struct Unk_1652c70; } }
struct Unk_1652d50_Local18 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_1652d50_Local18, field_0, 0x0);
struct nn::pia::Unk_1652c70 {
    void Unk_1652d50(u32);
    u64 _0[0x1];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_8, 0x8);
extern "C" void* memset(void*, int, unsigned long);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x7101652d50
void nn::pia::Unk_1652c70::Unk_1652d50(u32 a0) {
    Unk_1652d50_Local18 l0;
    l0.field_0 = a0;
    memset(field_8, 0, 0x10);
    memcpy(field_8, reinterpret_cast<const void*>(&l0), 4);
}
