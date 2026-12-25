// Scope: common
// A clock of a layout: the panes of its digits and their animations, each only
// when it has them. Placeholder names: rename once the class is known.
#include <types.h>

#include "unsorted/Unk_23d3240_Parts.h"

struct Unk_14aaec0_Parts;
void* Unk_14aad40(const Unk_14aaec0_Parts* parts, const u64& name);

struct Unk_8fb820_Layout {
    void* Find(const u64& name) const { return Unk_14aad40(field_1b0, name); }

    u8 _0[0x1b0];
    Unk_14aaec0_Parts* field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_8fb820_Layout, field_1b0, 0x1b0);

// What the clock is made from.
struct Unk_8fb820_Params {
    bool Has(u32 bit) const { return field_0 & 1ull << bit; }

    u64 field_0;  // what it has, a bit each
    Unk_23d3240_Parts field_8;
    u32 field_6c;
    u16 field_70;
};
PKMN_OFFSET_ASSERT(Unk_8fb820_Params, field_70, 0x70);

struct Unk_8fb820_Self {
    void* Find(u32 bit, const char* name) const {
        return field_18.Has(bit) ? field_10->Find(field_18.field_8.Pane(name)) : nullptr;
    }
    u64 Anime(u32 bit, const char* name) const {
        return field_18.Has(bit) ? field_18.field_8.Anime(name) : 0;
    }

    u8 _0[0x10];
    Unk_8fb820_Layout* field_10;
    Unk_8fb820_Params field_18;
    void* field_90;  // the panes
    void* field_98;
    void* field_a0;
    void* field_a8;
    void* field_b0;
    u64 field_b8;  // the animations
    u64 field_c0;
    u64 field_c8;
    u64 field_d0;
    u64 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_8fb820_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_8fb820_Self, field_d8, 0xd8);

// 0x71008fb820
void Unk_8fb820(Unk_8fb820_Self* self, const Unk_8fb820_Params* params) {
    self->field_18 = *params;
    self->field_90 = self->Find(0, "P_min10");
    self->field_98 = self->Find(1, "P_min01");
    self->field_a0 = self->Find(2, "P_separator");
    self->field_a8 = self->Find(3, "P_sec10");
    self->field_b0 = self->Find(4, "P_sec01");
    self->field_b8 = self->Anime(6, "min10");
    self->field_c0 = self->Anime(7, "min01");
    self->field_c8 = self->Anime(8, "sec10");
    self->field_d0 = self->Anime(9, "sec01");
    self->field_d8 = self->Anime(5, "color");
}
