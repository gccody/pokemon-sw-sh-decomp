#pragma once

// The vertex attributes of a model resource's shape, and how one is found by
// its name (0x71017d5660). Placeholder names.
#include "nx_middleware/gfx/Unk_17d49e0_Dic.h"

// A vertex attribute: its name, format, offset and buffer.
struct Unk_17d5660_Attribute {
    const Unk_17d49e0_String* field_0;
    u32 field_8;
    u16 field_c;
    u8 field_e;
    u8 _f;
};
PKMN_SIZE_ASSERT(Unk_17d5660_Attribute, 0x10);

struct Unk_17d5660_Vertex {
    const char* GetKey(int index) const {
        return field_10 != nullptr ? field_10->field_8[index + 1].field_8->field_2 : nullptr;
    }

    u8 _0[0x8];
    const Unk_17d5660_Attribute* field_8;
    const Unk_17d49e0_Dic* field_10;
};
PKMN_OFFSET_ASSERT(Unk_17d5660_Vertex, field_10, 0x10);

const Unk_17d5660_Attribute* Unk_17d5660(const Unk_17d5660_Vertex* self, const char* name);
