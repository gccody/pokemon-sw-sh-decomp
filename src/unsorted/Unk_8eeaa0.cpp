// Scope: common
// A part of a layout that comes in and goes out: its pane and its two
// animations. Placeholder names: rename once the class is known.
#include <types.h>

#include "unsorted/Unk_23d3240_Parts.h"

struct Unk_14aaec0_Parts;
struct Unk_14aad40_Pane {
    u8 _0[0x58];
    u8 field_58;  // bit 0: shown
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Pane, field_58, 0x58);

void* Unk_14aad40(const Unk_14aaec0_Parts* parts, const u64& name);

struct Unk_8eeaa0_Layout {
    Unk_14aad40_Pane* Find(const u64& name) const {
        return static_cast<Unk_14aad40_Pane*>(Unk_14aad40(field_1b0, name));
    }

    u8 _0[0x1b0];
    Unk_14aaec0_Parts* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_8eeaa0_Layout, field_1b0, 0x1b0);

struct Unk_8eeaa0_Self {
    u8 _0[0x10];
    Unk_8eeaa0_Layout* field_10;
    Unk_23d3240_Parts field_18;
    Unk_14aad40_Pane* field_80;
    u64 field_88;
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_8eeaa0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_8eeaa0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_8eeaa0_Self, field_90, 0x90);

// The pane of a part's name.
static inline u64 Unk_PaneOf(const char* name) {
    char str[100] = {};
    snprintf(str, sizeof(str), "pane_%s", name);
    return Unk_23d3240_Hash(str);
}

// 0x71008eeaa0
void Unk_8eeaa0(void* a0, void* parts) {
    Unk_8eeaa0_Self* self = static_cast<Unk_8eeaa0_Self*>(a0);
    self->field_18 = *static_cast<const Unk_23d3240_Parts*>(parts);
    const char* prefix = self->field_18.field_0.field_0;
    if (prefix[0] != '\0')
        self->field_80 = self->field_10->Find(Unk_PaneOf(prefix));
    else
        self->field_80 = self->field_10->Find(Unk_PaneOf("all"));
    self->field_88 = self->field_18.Anime("in");
    self->field_90 = self->field_18.Anime("out");
    self->field_80->field_58 &= ~1;
}
