// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace nex { struct String; } }
struct Unk_15a6850_Self {
    u64 _0[0x14];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_15a6850_Self, field_a0, 0xa0);
void Unk_15b74e0(nn::nex::String*, const char*, ...);
extern u8 Unk_1aac704 __attribute__((visibility("hidden")));

// 0x71015a6850
void Unk_15a6850(void* a0, u32 a1) {
    Unk_15a6850_Self* self = static_cast<Unk_15a6850_Self*>(a0);
    Unk_15b74e0(reinterpret_cast<nn::nex::String*>(self->field_a0), reinterpret_cast<const char*>(&Unk_1aac704), a1);
}
