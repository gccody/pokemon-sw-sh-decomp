// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace nex { struct ClientProtocol; } }
struct Unk_1650350_Self {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1650350_Self, field_20, 0x20);
struct Unk_1650360_Self {
    u64 _0[0x4];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1650360_Self, field_20, 0x20);
void Unk_162f760(nn::nex::ClientProtocol*, void*);
void Unk_1650370(void*, void*, void*);

// 0x7101650350
void Unk_1650350(void* a0, void* a1) {
    Unk_1650350_Self* self = static_cast<Unk_1650350_Self*>(a0);
    Unk_162f760(reinterpret_cast<nn::nex::ClientProtocol*>(self->field_20), a1);
}

// 0x7101650360
void Unk_1650360(void* a0, void* a1, void* a2) {
    Unk_1650360_Self* self = static_cast<Unk_1650360_Self*>(a0);
    Unk_1650370(self->field_20, a1, a2);
}
