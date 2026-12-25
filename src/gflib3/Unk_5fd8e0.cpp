// Scope: common
// A texture of a gfx texture file (the SDK's binary resource), by its name.
// Placeholder names.
#include "nx_middleware/gfx/Unk_17d49e0_Dic.h"

struct Unk_5fd8e0_Textures {
    u8 _0[0x28];
    void** field_28;
    u8 _30[0x8];
    const Unk_17d49e0_Dic* field_38;
};
PKMN_OFFSET_ASSERT(Unk_5fd8e0_Textures, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_5fd8e0_Textures, field_38, 0x38);

struct Unk_5fd8e0_Data {
    u8 _0[0x78];
    const Unk_5fd8e0_Textures* field_78;
};
PKMN_OFFSET_ASSERT(Unk_5fd8e0_Data, field_78, 0x78);

struct Unk_5fd8e0_File {
    u8 _0[0x198];
    const Unk_5fd8e0_Data* field_198;
};
PKMN_OFFSET_ASSERT(Unk_5fd8e0_File, field_198, 0x198);

// 0x71005fd8e0
void* Unk_5fd8e0(void* file, const char* name) {
    const Unk_5fd8e0_Textures* textures =
        static_cast<const Unk_5fd8e0_File*>(file)->field_198->field_78;
    int index = textures->field_38->FindIndex(
        Unk_17d49e0_StringView(name, Unk_17d49e0_StringView::GetLength(name)));
    return index >= 0 ? textures->field_28[index] : nullptr;
}
