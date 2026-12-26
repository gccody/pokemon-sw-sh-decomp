#pragma once
// A list's rows close up when some of them are gone: each one that's left slides from its old
// place to the new, one place at a time, and those that come to a line's edge jump to the next
// line. Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "battle/battle_scene/Unk_23c4ef0_Seq.h"
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_14f5fb0.h"
#include "unsorted/Unk_23c44f8.h"
#include "unsorted/unk_14b14a0/Unk_2444570.h"

struct Unk_24454f0_Vector2 {
    f32 field_0;
    f32 field_4;
};

struct Unk_24454f0_Vector {
    float32x4_t m_value;

    Unk_24454f0_Vector() {}
    Unk_24454f0_Vector(f32 x, f32 y, f32 z) : m_value{x, y, z, 0.0f} {}
};

// One of the panes that show the rows.
struct Unk_14f76f0 {
    u64 field_0;  // the pane's name
    u8 _8[0x8];
    u32 field_10;
};
struct Unk_14f7960;

struct Unk_14e9160_Query {
    u64* field_0;
    u64 field_8;
};

s32 Unk_14f5ef0(const Unk_14f5fb0* self, const Unk_14f5fb0_Pair* pos);
Unk_14f76f0* Unk_14f7960_findUsed(Unk_14f7960* self, s32 value);
void Unk_14e9160(Unk_239a418*, void*, bool);
void Unk_14e1a30(u64 pane, bool shown);
void Unk_14f6740(void* self, u32 row, void* place, void* from);

// The rows' data.
class Unk_14efe40_Source {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7(u32 row);  // whether the row is gone
    virtual void vf8();
    virtual void vf9();
    virtual u32 vf10();  // how many rows there are
};

class Unk_24454f0_List : public Unk_2444570 {
public:
    virtual Unk_24454f0_Vector2 vf27(u32 row);  // where the row is

    u8 _a0[0x10];
    Unk_14efe40_Source* field_b0;
    u8 _b8[0x588];
    u32 field_640;  // whether it scrolls sideways
    u8 _644[0x24];
    f32 field_668;  // the size of a cell
    f32 field_66c;
    u8 _670[0x48];
    void* field_6b8;
    u8 _6c0[0x18];
    u8 field_6d8[0x40];
    Unk_23c4ef0_List* field_718;
    u8 _720[0x30];
    Unk_14f5fb0* field_750;

    // How far it's scrolled.
    Unk_24454f0_Vector2 Scrolled() const {
        f32 lines = field_750->field_10;
        if (field_640 != 0)
            return {field_668 * lines, 0.0f};
        return {0.0f, -(field_66c * lines)};
    }

    // Where the row is on the screen.
    Unk_24454f0_Vector At(u32 row) {
        Unk_24454f0_Vector2 place = vf27(row);
        Unk_24454f0_Vector2 scrolled = Scrolled();
        return Unk_24454f0_Vector(place.field_0 - scrolled.field_0,
                                  place.field_4 - scrolled.field_4, 0.0f);
    }

    u64 Pane(u64 name) {
        u64 pane = 0;
        Unk_14e9160_Query query{&pane, name};
        Unk_14e9160(this, &query, false);
        return pane;
    }
    Unk_14f76f0* Entry(u32 row) {
        return Unk_14f7960_findUsed(reinterpret_cast<Unk_14f7960*>(field_6d8), row);
    }
};
PKMN_OFFSET_ASSERT(Unk_24454f0_List, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_24454f0_List, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_24454f0_List, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_24454f0_List, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_24454f0_List, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_24454f0_List, field_718, 0x718);
PKMN_OFFSET_ASSERT(Unk_24454f0_List, field_750, 0x750);

// One row's way to its new place.
class Unk_24454f0 : public Unk_23c44f8 {
public:
    // 0x71014f3680
    Unk_24454f0(u32 from, u32 to, Unk_24454f0_List* list);

    // 0x71014f3940
    void vf7(s32 frames) override;

    // Starts on the way to the next place, and returns which it is.
    u32 Unk_14f37c0();

    // Whether the place is the first of its line.
    bool StartsLine() const {
        const Unk_14f5fb0* lines = field_b0->field_750;
        Unk_14f5fb0_Pair size = *reinterpret_cast<const Unk_14f5fb0_Pair*>(&lines->field_20);
        u32 rows = Unk_14f5ef0(lines, &size);
        return field_88 % rows == 0;
    }
    void Show(bool shown) {
        Unk_14f76f0* entry = field_b0->Entry(field_80);
        if (entry != nullptr)
            Unk_14e1a30(field_b0->Pane(entry->field_0), shown);
    }
    u32 field_80;  // the row
    u32 field_84;  // its new place
    u32 field_88;  // the place it left
    u32 field_8c;  // the next one
    Unk_24454f0_Vector field_90;
    Unk_24454f0_Vector field_a0;
    Unk_24454f0_List* field_b0;
    u32 field_b8;  // whether it jumps to another line
    s32 field_bc;
    s32 field_c0;  // how long a place takes
};
PKMN_SIZE_ASSERT(Unk_24454f0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_24454f0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_24454f0, field_c0, 0xc0);
