// Scope: common
//
// Two menus' callables: the chosen entry's text takes the color of the chosen
// one, the one before gets the others' back (src/unsorted/Unk_7a3a10.h), and the
// menu's own callable is told which one was chosen before.
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_7a3a10.h"

// The texts' names.
extern u64 Unk_242c7e8[];
extern u64 Unk_242ca50[];

// Calls a menu's callable with an index.
static inline void Unk_Call(Unk_23d4470_Callable& callable, u32 index) {
    reinterpret_cast<void (*)(void*, u32*)>(callable.field_0)(callable.field_20, &index);
}

struct Unk_12be140_Menu {
    u8 _0[0x2b0];
    Unk_14aaec0_Parts* field_2b0;
    u8 _2b8[0x368];
    Unk_7a3a10_Color field_620;  // of the others
    Unk_7a3a10_Color field_624;  // of the chosen one
    u8 _628[0x8];
    Unk_23d4470_Callable field_630;  // told what was chosen before
};
PKMN_OFFSET_ASSERT(Unk_12be140_Menu, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_12be140_Menu, field_630, 0x630);

struct Unk_12c3020_Menu {
    u8 _0[0x2b0];
    Unk_14aaec0_Parts* field_2b0;
    u8 _2b8[0x360];
    Unk_7a3a10_Color field_618;  // of the others
    Unk_7a3a10_Color field_61c;  // of the chosen one
    u8 _620[0x0];
    Unk_23d4470_Callable field_620;  // told what was chosen before
};
PKMN_OFFSET_ASSERT(Unk_12c3020_Menu, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_12c3020_Menu, field_620, 0x620);

// 0x71012be140
void Unk_12be140(void* captured, void* from_, void* to_) {
    const u32* from = static_cast<const u32*>(from_);
    const u32* to = static_cast<const u32*>(to_);
    u32 previous = *from;
    Unk_12be140_Menu* self = *static_cast<Unk_12be140_Menu**>(captured);
    u32 next = *to;
    {
        u64 name = Unk_242c7e8[previous];
        Unk_7a3a10(self->field_2b0, name)->Unk_SetColor(self->field_620);
    }
    {
        u64 name = Unk_242c7e8[next];
        Unk_7a3a10(self->field_2b0, name)->Unk_SetColor(self->field_624);
    }
    if (self->field_630.field_0)
        Unk_Call(self->field_630, previous);
}

// 0x71012c3020
void Unk_12c3020(void* captured, void* from_, void* to_) {
    const u32* from = static_cast<const u32*>(from_);
    const u32* to = static_cast<const u32*>(to_);
    u32 previous = *from;
    Unk_12c3020_Menu* self = *static_cast<Unk_12c3020_Menu**>(captured);
    u32 next = *to;
    {
        u64 name = Unk_242ca50[previous];
        Unk_7a3a10(self->field_2b0, name)->Unk_SetColor(self->field_618);
    }
    {
        u64 name = Unk_242ca50[next];
        Unk_7a3a10(self->field_2b0, name)->Unk_SetColor(self->field_61c);
    }
    if (self->field_620.field_0)
        Unk_Call(self->field_620, previous);
}
