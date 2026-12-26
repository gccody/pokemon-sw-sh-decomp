// Scope: common
//
// An app's lists of items, by tabs: the item that is chosen, its mark, and what follows it.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_1394530_T;
void Unk_1394530(Unk_1394530_T* self, s32 kind, u16 slot, bool value);
void Unk_1498f60(void* self, u32 kind, u32 item, void* pane, u8 a4);
void Unk_14a4f30(void* self, u32 row);
void Unk_14e1a00(void* pane, bool visible);
void Unk_1500c40(u64 self);

struct Unk_24ba4e0_Data {
    u8 _0[0x280];
    Unk_239a418_Ref<Unk_239a418> field_280;
};
extern Unk_24ba4e0_Data* Unk_24ba4e0;

struct Unk_14a1db0_Pane {
    u8 _0[0x58];
    bool field_58_0 : 1;  // visible
};

// Who is told: a function with what it holds.
template <class T>
struct Unk_14a1db0_Listener {
    explicit operator bool() const { return field_0 != nullptr; }
    void operator()(T value) { field_0(field_20, value); }

    void (*field_0)(void* storage, const T& value);
    u8 _8[0x18];
    u8 field_20[0x60];
};

struct Unk_14a1db0_Item {
    u8 field_0;
    u8 _1[0x17];
};

struct Unk_14a1db0_Items {
    // The first one for an index past the end.
    const Unk_14a1db0_Item* Unk_First() const { return field_0; }
    const Unk_14a1db0_Item& Unk_At(u64 i) const { return field_0[i]; }
    const Unk_14a1db0_Item& Unk_AtOrFirst(u8 i) const {
        if (field_68 <= i) {
            i = 0;
        }
        return field_0[i];
    }

    Unk_14a1db0_Item* field_0;
    u8 _8[0x60];
    u8 field_68;  // how many there are
};

struct Unk_14a1db0_Self {
    u8 _0[0x630];
    Unk_14a1db0_Pane* field_630[9];
    bool field_678[0x10];
    u8 field_688;  // the chosen one
    u8 _689[7];
    Unk_14a1db0_Listener<u8> field_690;
    Unk_14a1db0_Items field_710;
};
PKMN_OFFSET_ASSERT(Unk_14a1db0_Self, field_688, 0x688);
PKMN_OFFSET_ASSERT(Unk_14a1db0_Self, field_690, 0x690);
PKMN_OFFSET_ASSERT(Unk_14a1db0_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_14a1db0_Items, field_68, 0x68);

struct Unk_14a1db0_Arg1 {
    u32 field_0;
    u32 field_4;
};

struct Unk_14a4d20_Item {
    u32 field_0;
    u32 field_4;
};
struct Unk_14a4d20_Data {
    u8 _0[0xe0];
    Unk_14a4d20_Item* field_e0;
    u32 field_e8;
};
struct Unk_14a4d20_Tab {
    Unk_14a4d20_Data* field_0;
    bool* field_8;
    u8 _10[0x20];
};
struct Unk_14a4d20_Self {
    u32 Unk_GetChosen() const {
        if (field_5d4 == 0) {
            return field_6dc;
        }
        return field_6d8;
    }
    Unk_14a4d20_Tab& Unk_Tab(s32 i) { return field_700[i]; }
    Unk_14a1db0_Pane* Unk_760(u32 i) { return field_760[i]; }
    Unk_14a1db0_Pane* Unk_820(u32 i) { return field_820[i]; }
    Unk_14a1db0_Pane* Unk_8e0(u32 i) { return field_8e0[i]; }
    Unk_14a1db0_Pane* Unk_9a0(u32 i) { return field_9a0[i]; }

    u8 _0[0x5d4];
    s32 field_5d4;  // the tab
    u8 _5d8[0x100];
    u32 field_6d8;
    u32 field_6dc;
    u8 _6e0[0x20];
    Unk_14a4d20_Tab field_700[2];
    Unk_14a1db0_Pane* field_760[24];
    Unk_14a1db0_Pane* field_820[24];
    Unk_14a1db0_Pane* field_8e0[24];
    Unk_14a1db0_Pane* field_9a0[24];
    u8 _a60[0x108];
    void* field_b68;
};
PKMN_OFFSET_ASSERT(Unk_14a4d20_Self, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_14a4d20_Self, field_9a0, 0x9a0);
PKMN_OFFSET_ASSERT(Unk_14a4d20_Self, field_b68, 0xb68);

struct Unk_14a50b0_Self {
    void Unk_SetMode(u32 old, u32 mode) {
        field_640 = mode;
        for (u32 i = 0; i < 3; ++i) {
            if (old == i || mode == i) {
                Unk_14e1a00(field_610[i], mode == i);
            }
        }
        if (field_650) {
            field_650(field_640);
        }
    }

    u8 _0[0x4c0];
    u64 field_4c0;
    u8 _4c8[0x108];
    u32 field_5d0;
    u8 _5d4[0x3c];
    void* field_610[3];
    u8 _628[0x18];
    u32 field_640;
    u8 _644[0xc];
    Unk_14a1db0_Listener<u32> field_650;
};
PKMN_OFFSET_ASSERT(Unk_14a50b0_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_14a50b0_Self, field_650, 0x650);

namespace {
inline void Unk_Choose(Unk_14a1db0_Self* self, Unk_14a1db0_Arg1 arg) {
    u8 index = arg.field_4;
    self->field_688 = index;
    if (self->field_690) {
        self->field_690(self->field_710.Unk_AtOrFirst(index).field_0);
    }
    u8 slot = self->field_710.Unk_At(self->field_688).field_0;
    Unk_1394530(reinterpret_cast<Unk_1394530_T*>(
                    Unk_239a418_Ref<Unk_239a418>(Unk_24ba4e0->field_280.m_ptr).m_ptr),
                3, slot, false);
    self->field_678[self->field_688] = false;
    self->field_630[self->field_688]->field_58_0 = false;
}
}  // namespace

// 0x71014a1db0
// NON_MATCHING: the registers of the constant 0x18 and of the list it steps through.
void Unk_14a1db0(void* a0, void* a1) {
    Unk_Choose(*static_cast<Unk_14a1db0_Self**>(a0), *static_cast<Unk_14a1db0_Arg1*>(a1));
}

// 0x71014a4d20
// NON_MATCHING: the original keeps the row (self + row * 8) and branches
// between the two lists; ours adds both addresses first and selects.
void Unk_14a4d20(void* a0, u32 index, u64, u32 row) {
    Unk_14a4d20_Self* self = static_cast<Unk_14a4d20_Self*>(a0);
    s32 tab = self->field_5d4;
    if (index >= self->Unk_Tab(tab).field_0->field_e8) {
        return;
    }
    self->Unk_760(row)->field_58_0 = tab == 0;
    self->Unk_820(row)->field_58_0 = self->field_5d4 == 1;
    bool isChosen = self->Unk_GetChosen() == index;
    self->Unk_8e0(row)->field_58_0 = isChosen;
    if (isChosen) {
        Unk_14a4f30(self, row);
    }
    self->Unk_9a0(row)->field_58_0 = self->Unk_Tab(tab).field_8[index];
    u32 item = self->Unk_Tab(tab).field_0->field_e0[index].field_0;
    u32 kind;
    Unk_14a1db0_Pane* pane;
    if (self->field_5d4 == 0) {
        kind = 3;
        pane = self->Unk_760(row);
    } else {
        kind = 4;
        pane = self->Unk_820(row);
    }
    Unk_1498f60(self->field_b68, kind, item, pane, 0);
}

// 0x71014a50b0
// NON_MATCHING: the first pane is shown by two constants through a branch in
// the original, by a `cset` in ours.
void Unk_14a50b0(Unk_14a50b0_Self* self) {
    if (self->field_5d0 != 0) {
        return;
    }
    u32 mode = self->field_640;
    u32 next;
    if (mode == 2) {
        next = 1;
    } else if (mode == 1) {
        next = 0;
    } else if (mode == 0) {
        next = 2;
    } else {
        if (self->field_4c0 != 0) {
            Unk_1500c40(self->field_4c0);
        }
        return;
    }
    self->Unk_SetMode(mode, next);
    if (self->field_4c0 != 0) {
        Unk_1500c40(self->field_4c0);
    }
}
