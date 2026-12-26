#pragma once
// A list's rows close up when some of them are gone: each one that's left slides from its old
// place to the new, one place at a time, and those that come to a line's edge jump to the next
// line. Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <cmath>

#include <types.h>

#include "battle/battle_scene/Unk_23c4ef0_Seq.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_14f5fb0.h"
#include "unsorted/Unk_23c44f8.h"
#include "unsorted/Unk_add740_Callable.h"
#include "unsorted/unk_14b14a0/Unk_14f8040.h"
#include "unsorted/unk_14b14a0/Unk_2444570.h"

struct Unk_24454f0_Vector2 {
    f32 field_0;
    f32 field_4;
};

struct Unk_24454f0_Vector {
    float32x4_t m_value;

    Unk_24454f0_Vector() {}
    explicit Unk_24454f0_Vector(float32x4_t value) : m_value(value) {}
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

void Unk_14f5840(Unk_14f5fb0* self, const Unk_14f5fb0_Pair* size, s32 count);
void Unk_14f5920(void* self, u32 first, u32 last);
s32 Unk_14f5a10(const Unk_14f5fb0* self);
s32 Unk_14f5c40(const Unk_14f5fb0* self, const Unk_14f5fb0_Pair* pos);
s32 Unk_14f5ef0(const Unk_14f5fb0* self, const Unk_14f5fb0_Pair* pos);
Unk_14f76f0* Unk_14f7960_findUsed(Unk_14f7960* self, s32 value);
void Unk_14e9160(Unk_239a418*, void*, bool);
void Unk_14e1a30(u64 pane, bool shown);
void Unk_14f6740(void* self, u32 row, void* place, void* from);

void Unk_14f8040(Unk_14f8040_Self* self);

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

inline void Unk_SetColumn(Unk_14f5fb0* lines, s32 column) {
    lines->field_14 = column;
}
inline void Unk_SetLine(Unk_14f5fb0* lines, s32 line) {
    lines->field_10 = line;
}

// A rectangle by its middle and its size.
struct Unk_24454f0_Rect {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;

    // One of that size elsewhere.
    Unk_24454f0_Rect At(const Unk_24454f0_Vector& place) const {
        return {place.m_value[0], place.m_value[1], field_8, field_c};
    }
    bool Meets(const Unk_24454f0_Rect& other) const {
        return __builtin_fabsf(field_0 - other.field_0) < field_8 * 0.5f + other.field_8 * 0.5f &&
               __builtin_fabsf(field_4 - other.field_4) < field_c * 0.5f + other.field_c * 0.5f;
    }
};

// The rows as the panes see them: a part of the list.
class Unk_24454f0_Items {
public:
    virtual Unk_24454f0_Rect vf0(u32 row);                       // the row's place
    virtual u32 vf1();                                           // how many there are
    virtual void vf2(u32 row, const Unk_24454f0_Vector& place);  // the row's pane is put there
    virtual void vf3(u32 row);                                   // the row comes into sight
    virtual void vf4(u32 row);                                   // and leaves it
};

// A row that slides from one place to another.
struct Unk_24454f0_Slide {
    u32 field_0;  // the row
    Unk_24454f0_Vector field_10;
    Unk_24454f0_Vector field_20;  // where it was
};

// The panes that show the rows, scrolled together.
struct Unk_24454f0_Panes {
    u64 field_0;
    Unk_24454f0_Rect field_8;  // the pane they're in
    Unk_24454f0_Items* field_18;
    u8 _20[0x80];
    Unk_24454f0_Slide* field_a0;  // the rows that slide
    u64 field_a8;

    // What's seen when it's scrolled that far.
    Unk_24454f0_Rect Window(f32 x, f32 y) const {
        Unk_24454f0_Rect window = field_8;
        window.field_0 += x;
        window.field_4 += y;
        return window;
    }
    void SetItems(Unk_24454f0_Items* items) { field_18 = items; }
    void SetFrame(float32x4_t place, float32x4_t size) {
        vst1_f32(&field_8.field_0, vget_low_f32(place));
        vst1_f32(&field_8.field_8, vget_low_f32(size));
    }
};

struct Unk_14f5490_Self;

class Unk_24454f0_List : public Unk_2444570 {
public:
    virtual Unk_24454f0_Vector2 vf27(u32 row);  // where the row is
    virtual u32 vf28();

    u8 field_a0[0x10];
    Unk_14efe40_Source* field_b0;
    u8 _b8[0x8];
    Unk_add740_Callable field_c0;  // told of a row that's picked up or put down
    u8 _140[0x80];
    Unk_add740_Callable field_1c0;  // told of another first row
    u8 _240[0x180];
    Unk_add740_Callable field_3c0;  // told that it scrolls
    u8 _440[0x80];
    Unk_add740_Callable field_4c0;  // the step that comes next
    u8 _540[0x80];
    Unk_add740_Callable field_5c0;  // asked whether it may go there
    u32 field_640;                  // whether it scrolls sideways
    u32 field_644;                  // how: by lines or by pages
    u64 field_648;                  // the pane in front of the others
    u64 field_650;                  // the pane the rows are in
    Unk_14f5fb0_Pair field_658;
    u8 _660[0x8];
    f32 field_668;  // the size of a cell
    f32 field_66c;
    u8 _670[0x28];
    Unk_14f8040_Self* field_698;  // where it's scrolled to
    u8 _6a0[0x18];
    Unk_24454f0_Panes* field_6b8;
    u8 _6c0[0x18];
    u8 field_6d8[0x20];
    u32 field_6f8;               // what's asked of it
    Unk_14f5fb0_Pair field_6fc;  // which way it's to go
    u32 field_704;               // what's done with the direction: pressed, held, let go of
    Unk_14f5fb0_Pair field_708;
    bool field_710;
    u8 _711[0x7];
    Unk_23c4ef0_List* field_718;
    u64 field_720;  // the cursor's pane
    u8 _728[0x8];
    Unk_14f5490_Self* field_730;  // the scroll bar
    u8 _738[0x18];
    Unk_14f5fb0* field_750;
    u8 _758[0x18];
    void* field_770;
    u8 _778[0x20];
    u32 field_798;  // the cell to start with
    u32 field_79c;
    bool field_7a0;
    u8 _7a1;
    bool field_7a2;
    u32 field_7a4;
    u64 field_7a8;  // the buttons that go left and right
    u64 field_7b0;
    u32 field_7b8;  // the row that's put in
    Unk_24454f0_Vector field_7c0;
    Unk_24454f0_Vector field_7d0;
    u32 field_7e0;
    f32 field_7e4;  // the speed it glides with, its loss and what's added, for each line
    f32 field_7e8;
    f32 field_7ec;
    u32 field_7f0;
    u32 field_7f4;
    u8 _7f8[0x4];
    u32 field_7fc;  // how long a line takes
    u8 _800[0x4];
    s32 field_804;  // how far a row that's picked up is from its place
    s32 field_808;
    u8 _80c[0xc];
    Unk_5cfaf0_Name field_818;  // the sound of the cursor
    bool field_838;
    u8 _839[0x3];
    u32 field_83c;  // the step
    Unk_14f5fb0_Pair field_840;
    u32 field_848;
    bool field_84c;
    bool field_84d;

    // How far it's scrolled.
    Unk_24454f0_Vector2 ScrolledBy(f32 lines) const {
        if (field_640 != 0)
            return {field_668 * lines, 0.0f};
        return {0.0f, -(field_66c * lines)};
    }
    Unk_24454f0_Vector2 Scrolled() const { return ScrolledBy(field_750->field_10); }

    void TellPicked(u64 name, u32 row, u32 kind) {
        reinterpret_cast<void (*)(void*, const u32*, const u64*, const u32*)>(
            field_c0.field_0.field_0)(field_c0.field_20, &row, &name, &kind);
    }
    // Shows or hides the pane of the row that's picked up.
    void ShowPicked(bool shown) {
        if (field_7b8 != static_cast<u32>(-1)) {
            Unk_14f76f0* entry = Entry(static_cast<u32>(-1));
            if (entry != nullptr) {
                Unk_14e1a30(Pane(entry->field_0), shown);
                if (field_c0.field_0) {
                    u32 row = field_7b8;
                    TellPicked(entry->field_0, row, entry->field_10);
                }
            }
        }
    }
    void Tell(u64 name, u32 row, u32 kind) {
        reinterpret_cast<void (*)(void*, const u32*, const u64*, const u32*)>(
            field_1c0.field_0.field_0)(field_1c0.field_20, &row, &name, &kind);
    }

    bool MayGo(const u32& row, const Unk_14f5fb0_Pair& way) {
        return reinterpret_cast<bool (*)(void*, const u32*, const Unk_14f5fb0_Pair*)>(
            field_5c0.field_0.field_0)(field_5c0.field_20, &row, &way);
    }

    // Where the row is on the screen.
    Unk_24454f0_Vector At(u32 row) {
        Unk_24454f0_Vector2 place = vf27(row);
        Unk_24454f0_Vector2 scrolled = Scrolled();
        return Unk_24454f0_Vector(place.field_0 - scrolled.field_0,
                                  place.field_4 - scrolled.field_4, 0.0f);
    }

    // Lays the lines out for the rows there are.
    void Layout() {
        field_750->field_28 = field_640 != 0;
        Unk_14f5fb0* lines = field_750;
        Unk_14f5840(lines, &field_658, field_b0->vf10());
        s32 shown = Unk_14f5c40(field_750, &field_658);
        s32 half = shown / 2;
        if (field_838) {
            s32 first = half - (shown % 2 != 1);
            Unk_14f5920(field_750, first, half);
        }
        Unk_SetColumn(field_750, field_798);
        Unk_SetLine(field_750, field_79c);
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
PKMN_OFFSET_ASSERT(Unk_24454f0_List, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_24454f0_List, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_24454f0_List, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_24454f0_List, field_698, 0x698);
PKMN_OFFSET_ASSERT(Unk_24454f0_List, field_6fc, 0x6fc);
PKMN_OFFSET_ASSERT(Unk_24454f0_List, field_730, 0x730);
PKMN_OFFSET_ASSERT(Unk_24454f0_List, field_750, 0x750);
PKMN_OFFSET_ASSERT(Unk_24454f0_List, field_770, 0x770);
PKMN_OFFSET_ASSERT(Unk_24454f0_List, field_798, 0x798);
PKMN_OFFSET_ASSERT(Unk_24454f0_List, field_7b8, 0x7b8);
PKMN_OFFSET_ASSERT(Unk_24454f0_List, field_7fc, 0x7fc);
PKMN_OFFSET_ASSERT(Unk_24454f0_List, field_818, 0x818);
PKMN_OFFSET_ASSERT(Unk_24454f0_List, field_838, 0x838);
PKMN_OFFSET_ASSERT(Unk_24454f0_List, field_84c, 0x84c);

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
