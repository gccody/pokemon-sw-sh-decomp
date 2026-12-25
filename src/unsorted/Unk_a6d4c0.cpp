// Scope: common
//
// Loads the champion's animations (0x7100a6d4c0). Placeholder names: rename once the
// classes are known.
#include "unsorted/Unk_5dd790_Holder.h"

struct Unk_a6d4c0_Captures {
    void* field_0;
    void* field_8;
};
struct Unk_a6e130;
struct Unk_a6e140;
#pragma GCC visibility push(hidden)
void Unk_a6dfc0(void*);
// 0x7100a6e120
void Unk_a6e120_update() {}
// 0x7100a6e130
void Unk_a6e130_set(const Unk_a6e130* from, Unk_a6e130* to) {
    ::new (static_cast<void*>(to))
        Unk_a6d4c0_Captures(*reinterpret_cast<const Unk_a6d4c0_Captures*>(from));
}
// 0x7100a6e140
void Unk_a6e140_set(const Unk_a6e140* from, Unk_a6e140* to) {
    ::new (static_cast<void*>(to))
        Unk_a6d4c0_Captures(*reinterpret_cast<const Unk_a6d4c0_Captures*>(from));
}
#pragma GCC visibility pop

Unk_23f4660_Name Unk_118dc70(const char* path);
void Unk_947030(void*);

struct Unk_a6d4c0_Self {
    u8 _0[0xb8];
    void* field_b8;
    u8 _c0[0x18];
    void* field_d8;
    u8 _e0[0x2290 - 0xe0];
    Unk_5dd790_InlineHolder field_2290;
};
PKMN_OFFSET_ASSERT(Unk_a6d4c0_Self, field_2290, 0x2290);

// 0x7100a6d4c0
void Unk_a6d4c0(Unk_a6d4c0_Self* self) {
    Unk_947030(self);
    self->field_2290.Unk_SetLoaded(Unk_a6d4c0_Captures{self, self->field_b8}, Unk_a6dfc0,
                                   Unk_a6e120_update, Unk_a6e130_set, Unk_a6e140_set);
    Unk_5dd790_Request(
        self->field_2290,
        Unk_118dc70("bin/archive/chara/data/tr/anm/tr0001_00_champion_tr0001_00_battle02.gfpak"),
        self->field_d8);
}
