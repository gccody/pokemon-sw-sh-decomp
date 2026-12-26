// Scope: common
#include <types.h>

#include "unsorted/Unk_91ed00.h"
// A place in a grid: its column and its row.
struct Unk_14e62c0_Cell {
    s32 field_0;
    s32 field_4;
};
struct Unk_91c480_Self {
    u8 _0[0x100];
    u8 field_100[0x4d8];
    u64 field_5d8;
    u64 field_5e0;
    u8 _5e8[0x8];
    void* field_5f0[8];
    void* field_630;
    u64 field_638;
};
PKMN_OFFSET_ASSERT(Unk_91c480_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_91c480_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_91c480_Self, field_630, 0x630);
PKMN_OFFSET_ASSERT(Unk_91c480_Self, field_638, 0x638);
bool Unk_14e6dd0(void*, void*);
void Unk_14e1a00(void* item, bool value);
void Unk_14e1a30(u64 item, bool value);
void Unk_14e6d90(u64 grid, const Unk_14e62c0_Cell& cell, bool value);
void Unk_e83930(Unk_23f4760* parts, const u64& key, f32 frame);
void Unk_14e62c0(u64, const u64&, Unk_14e62c0_Cell*, Unk_14e62c0_Cell*);
struct Unk_91c480_Entry {
    u64 field_0[3];
};
extern const Unk_91c480_Entry Unk_23be410[8] __attribute__((visibility("hidden")));

// 0x710091c480
void Unk_91c480(void* a0) {
    Unk_91c480_Self* self = static_cast<Unk_91c480_Self*>(a0);
    if (Unk_14e6dd0(self->field_630, &self->field_638)) {
        return;
    }
    u32 row = 0;
    for (const Unk_91c480_Entry& entry : Unk_23be410) {
        void* p0 = self->field_630;
        u64 l0 = 0;
        Unk_14e62c0(reinterpret_cast<u64>(p0), entry.field_0[0],
                    reinterpret_cast<Unk_14e62c0_Cell*>(&l0), nullptr);
        if (Unk_14e6dd0(p0, &l0)) {
            break;
        }
        ++row;
    }
    self->field_638 = static_cast<u64>(row) << 0x20;
}

// Marks the cells of one of a grid's items.
inline void Unk_91c7c0_Mark(u64 grid, const u64& key, const bool& enabled) {
    Unk_14e62c0_Cell at = {0, 0};
    Unk_14e62c0_Cell size = {0, 0};
    Unk_14e62c0(grid, key, &at, &size);
    for (s32 row = at.field_4; row < at.field_4 + size.field_4; ++row) {
        for (s32 column = at.field_0; column < at.field_0 + size.field_0; ++column)
            Unk_14e6d90(grid, Unk_14e62c0_Cell{column, row}, enabled);
    }
}

// Which of an item's two marks show.
struct Unk_91c7c0_Look {
    bool field_0;
    bool field_1;
};
inline bool Unk_91c7c0_Get(u32 kind, Unk_91c7c0_Look& look) {
    switch (kind) {
        case 0:
            look.field_1 = true;
            look.field_0 = true;
            return true;
        case 1:
            look.field_1 = false;
            look.field_0 = true;
            return true;
        case 2:
            look.field_1 = false;
            look.field_0 = false;
            return true;
        default:
            return false;
    }
}

// 0x710091c7c0
void Unk_91c7c0(Unk_91c480_Self* self, s32 index, u32 kind, bool shown) {
    u64 key = Unk_23be410[index].field_0[0];
    void* item = self->field_5f0[index];
    Unk_91c7c0_Look look;
    if (!Unk_91c7c0_Get(kind, look))
        return;
    if (index == 0)
        Unk_e83930(reinterpret_cast<Unk_23f4760*>(self->field_100), self->field_5d8,
                   shown ? 6.0f : 0.0f);
    Unk_14e1a30(reinterpret_cast<u64>(item), look.field_0);
    Unk_14e1a00(item, look.field_1);
    Unk_91c7c0_Mark(reinterpret_cast<u64>(self->field_630), key, look.field_0);
}

extern const u64 Unk_1f1aef8 __attribute__((visibility("hidden")));

// What the grid's marks depend on, when it's known.
struct Unk_91c540_State {
    bool field_0;
    bool field_1;
    u8 field_2;
};
// An item's marks: when the grid is off, and when it's on.
struct Unk_91c540_Item {
    s32 field_0;
    u32 field_4;
    u32 field_8;
};

// 0x710091c540
void Unk_91c540(Unk_91c480_Self* self, bool on, const Unk_91c540_State* state) {
    const Unk_91c540_State none = {false, false, false};
    const Unk_91c540_State& now = state != nullptr ? *state : none;
    const Unk_91c540_Item items[8] = {
        {0, 0, 2},
        {1, 0, 2},
        {2, 0, 2},
        {3, 0, 2},
        {4, 0, 2},
        {5, 0, 2},
        {6, 2, !now.field_0},
        {7, 2, now.field_1},
    };
    const u8 c = now.field_2;
    Unk_23f4760* view = reinterpret_cast<Unk_23f4760*>(self->field_100);
    Unk_e83930(view, Unk_1f1aef8, on);
    Unk_e83930(view, self->field_5e0, c);
    for (const Unk_91c540_Item& item : items)
        Unk_91c7c0(self, item.field_0, on ? item.field_8 : item.field_4, false);
    Unk_91ed00_Button* button = static_cast<Unk_91ed00_Button*>(self->field_5f0[5]);
    button->field_f8 = 0x2000000000000;
    button->Unk_Set(Unk_901440_call(0xb));
}
