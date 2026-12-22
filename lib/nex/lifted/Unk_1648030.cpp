// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace nex { struct ClientProtocol; } }
struct Unk_1648030_Self {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1648030_Self, field_20, 0x20);
struct Unk_1648040_Self {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1648040_Self, field_20, 0x20);
void Unk_162f760(nn::nex::ClientProtocol*, void*);
void Unk_1635580(void*, void*);

// 0x7101648030
void Unk_1648030(void* a0, void* a1) {
    Unk_1648030_Self* self = static_cast<Unk_1648030_Self*>(a0);
    Unk_162f760(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_20), a1);
}

// 0x7101648040
void Unk_1648040(void* a0, void* a1) {
    Unk_1648040_Self* self = static_cast<Unk_1648040_Self*>(a0);
    Unk_1635580(self->field_20, a1);
}
