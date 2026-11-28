#pragma once
// Unk_27e15d0, the class between the mystery gift views' common base
// Unk_27e15e0 (src/unsorted/Unk_f67230.h) and two of its views, Unk_23ff740
// (src/unsorted/Unk_f6b590.h) and Unk_23ffe00 (vtable 0x71023ffe10): named
// after its type, 0x71027e15d0, the parent of both views' types. Their
// vtables share its slots 10, 11, 12, 15, 16, 21 and 22. It has five buttons
// (0x7100f6bf00 sets them up, "L_mystery_top_btn_00" to "_04") and a counter.
// Placeholder names: rename once the classes are known.
//
// Its slots take arguments where Unk_23f4660's header declares none, or call
// Unk_27e15e0's (inline there), so they're written as free functions over the
// object.
#include <types.h>

#include "unsorted/Unk_f67230.h"

// A button: its pane's hash (what slot 10 is handed), the pane, and the hash
// of its heading's name ("pane_<pane>_T_mystery_btn_heading_00").
struct Unk_27e15d0_Button {
    u64 field_0;
    void* field_8;
    u64 field_10;
};
static_assert(sizeof(Unk_27e15d0_Button) == 0x18, "Unk_27e15d0_Button");

class Unk_27e15d0 : public Unk_27e15e0 {
public:
    // Also in src/unsorted/types/Unk_f673e0.cpp.
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27e15e0::Unk_GetType());
        return &type;
    }

    // Its slots 21 and 22 (0x7100f6c960 and 0x7100f6c970, written as
    // Unk_23ff740's: src/unsorted/Unk_f6b590.cpp).
    virtual void vf21();
    virtual void vf22();

    // Unk_27e15e0's members after field_5e0, not declared in its header (its
    // _5e4): a flag (cleared by the constructor) and a grid's handle at +0x5e8.
    bool& field_5e4() { return reinterpret_cast<bool&>(_5e4[0]); }
    bool field_5e4() const { return reinterpret_cast<const bool&>(_5e4[0]); }
    u64& field_5e8() { return *reinterpret_cast<u64*>(&_5e4[4]); }
    u64 field_5e8() const { return *reinterpret_cast<const u64*>(&_5e4[4]); }

    u64 field_5f0;
    Unk_27e15d0_Button field_5f8[5];
    s32 field_670;
};
static_assert(sizeof(Unk_27e15d0) == 0x678, "Unk_27e15d0");
static_assert(__builtin_offsetof(Unk_27e15d0, field_5f0) == 0x5f0, "Unk_27e15d0::field_5f0");
static_assert(__builtin_offsetof(Unk_27e15d0, field_5f8) == 0x5f8, "Unk_27e15d0::field_5f8");
static_assert(__builtin_offsetof(Unk_27e15d0, field_670) == 0x670, "Unk_27e15d0::field_670");

// A grid's cell (column and row), as the grid's functions (0x71014e62c0,
// 0x71014e6d90) read and write it.
struct Unk_14e62c0_Cell {
    s32 field_0;
    s32 field_4;
};
static_assert(sizeof(Unk_14e62c0_Cell) == 8, "Unk_14e62c0_Cell");

// Its slots 11 and 12 (the views' overrides call them first).
void Unk_f6c620(Unk_27e15d0* self, u32 state);
void Unk_f6c6f0(Unk_27e15d0* self, u32 state);
