// Scope: common
//
// The Pokemon list's view: moving its list to the entry shown, and handing a
// panel the Pokemon the cursor is at. Placeholder names: rename once the
// class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

u8 Unk_765de0(void*);
void Unk_14e6550(u64 list, void* cell, bool arg2, bool arg3);
void Unk_14da810(void* panel, void* pokemon, u32 index, bool arg3);

// What the cursor goes over: vf10 gives the Pokemon at an index.
class Unk_12c2740_Source {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual Unk_239a418* vf10(u32 index);
};

// The cursor: its mode, and its index, three back when it's past the count in
// mode 2 (Unk_12c53d0.cpp).
struct Unk_12c2740_Cursor {
    u32 Unk_Index() const {
        if (field_0 == 2) {
            u32 count = field_108;
            if (count <= field_10)
                return field_10 + count - 3;
        }
        return field_10;
    }

    Unk_239a418* Unk_Pokemon() const {
        u32 index = Unk_Index();
        return field_8->vf10(index);
    }

    u32 field_0;
    Unk_12c2740_Source* field_8;
    u32 field_10;
    u8 _14[0xf4];
    u32 field_108;
};
PKMN_OFFSET_ASSERT(Unk_12c2740_Cursor, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12c2740_Cursor, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12c2740_Cursor, field_108, 0x108);

struct Unk_12c2740_Pair {
    u32 field_0;
    s32 field_4;
};

struct Unk_12c2740_View {
    void Unk_Show(Unk_12c2740_Pair cell) {
        field_6f0 = cell.field_4;
        Unk_239a418* pokemon = field_5d0->Unk_Pokemon();
        void* panel = field_6f8[cell.field_4];
        Unk_239a418_Ref<Unk_239a418> ref(pokemon);
        Unk_14da810(panel, &ref, cell.field_4, false);
    }

    u8 _0[0x5d0];
    Unk_12c2740_Cursor* field_5d0;
    u8 _5d8[0x20];
    u64 field_5f8;  // the list of Pokemon
    u64 field_600;  // the list of one Pokemon's entries
    u8 _608[0xe8];
    s32 field_6f0;
    void* field_6f8[4];
};
PKMN_OFFSET_ASSERT(Unk_12c2740_View, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_12c2740_View, field_5f8, 0x5f8);
PKMN_OFFSET_ASSERT(Unk_12c2740_View, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_12c2740_View, field_6f0, 0x6f0);
PKMN_OFFSET_ASSERT(Unk_12c2740_View, field_6f8, 0x6f8);

inline void Unk_12c2740_Go(u64 list, u32 line) {
    Unk_12c2740_Pair cell = {line, 0};
    Unk_14e6550(list, &cell, true, false);
}

// 0x71012c2740 (Shield 0x71012c2770)
void Unk_12c2740(void* a0, u32 a1) {
    Unk_12c2740_View* self = static_cast<Unk_12c2740_View*>(a0);
    if (a1 != 0) {
        s32 count = Unk_765de0(self->field_5d0->Unk_Pokemon());
        if (self->field_6f0 >= count)
            self->field_6f0 = 0;
        Unk_12c2740_Go(self->field_600, self->field_6f0);
    } else {
        Unk_12c2740_Go(self->field_5f8, self->field_5d0->field_10);
    }
}

// A callable that holds the view.
struct Unk_12c3730_Callable {
    void operator()(Unk_12c2740_Pair cell) const { field_0->Unk_Show(cell); }
    Unk_12c2740_View* field_0;
};

// 0x71012c3730 (Shield 0x71012c3760)
void Unk_12c3730(void* a0, void* a1) {
    (*static_cast<Unk_12c3730_Callable*>(a0))(*static_cast<Unk_12c2740_Pair*>(a1));
}
