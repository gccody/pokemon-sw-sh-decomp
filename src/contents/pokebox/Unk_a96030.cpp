// Scope: common
//
// The box's top view's functions that act on the slot its cursor is on.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "contents/pokebox/Unk_box.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_5e20.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_1354890;
u32 Unk_1354890_getField56e(const Unk_1354890* self);
// A slot's index: in a box, six a row, or in the party.
u32 Unk_aaf5d0(u32 kind, u32 column, u32 row);

struct Unk_14e6d50;
struct Unk_14e6d50_Pair {
    u32 field_0;  // the column
    u32 field_4;  // the row
};
Unk_14e6d50_Pair Unk_14e6d50_split(const Unk_14e6d50* self);
Unk_14e6d50* Unk_e840a0(Unk_23f4760* self, const char* name);

struct Unk_24ba5a8_90 {
    u8 _0[0x58];
    Unk_239a418_Ref<Unk_239a418> field_58;  // the party
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_90, field_58, 0x58);
struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_90, 0x90);
extern Unk_24ba5a8_Type* Unk_24ba5a8;

struct Unk_24ba4e0_Type {
    u8 _0[0x1b8];
    Unk_239a418_Ref<Unk_239a418> field_1b8;
    u8 _1c0[0x68];
    Unk_239a418_Ref<Unk_239a418> field_228;  // the boxes
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_228, 0x228);
extern Unk_24ba4e0_Type* Unk_24ba4e0;

struct Unk_7847d0;
u32 Unk_7847d0_getField88(const Unk_7847d0* self);
struct Unk_762d70;
u16 Unk_762d70_call(const Unk_762d70* self);
bool Unk_767950(void* self, u32 arg1);

// A pointer of the box's lists: the held slots, their count of rows and
// columns, and where the first is.
struct Unk_ab1ad0_Result {
    u32 kind;
    u32 box : 8;
    u32 column : 6;
    u32 row : 6;
    u32 columns : 6;
    u32 rows : 6;
};
PKMN_SIZE_ASSERT(Unk_ab1ad0_Result, 0x8);
struct Unk_ab1ad0;
const Unk_ab1ad0_Result* Unk_ab1ad0_get(const Unk_ab1ad0* self);

struct Unk_aafbb0_Result {
    u32 kind;
    u8 box;
    u8 index;
};
struct Unk_aafbb0;
const Unk_aafbb0_Result* Unk_aafbb0_getField690Ptr(Unk_aafbb0* self);

// What the pokemon's lists (field_5e8) and the slots' marks (field_5f0) do
// with a slot.
Unk_762d70* Unk_aac6b0_call(void*, u32 kind, u32 box, u32 index);
bool Unk_aad060(u64, u32 kind, u32 box, u32 index);
bool Unk_aadfa0(void*, u32 kind, u32 box, u32 index);
void Unk_aae310(void*, u32 kind, u32 box, u32 index);
u64 Unk_aae4d0(void*, u32 kind, u32 box, u32 index);
s32 Unk_aae6a0(void*, u32 kind, u32 box, u32 index, u32 mark);
void Unk_aaf260(void*, u32 kind, u32 box, u32 index);
u32 Unk_aac850(void*,
               u32 fromKind,
               u32 fromBox,
               u32 fromIndex,
               u32 kind,
               u32 box,
               u32 index,
               u32 columns,
               u32 rows,
               bool arg9);
u32 Unk_aad1b0(void*,
               u32 fromKind,
               u32 fromBox,
               u32 fromIndex,
               u32 kind,
               u32 box,
               u32 index,
               u32 columns,
               u32 rows);
u32 Unk_aad400(void*, u32 fromKind, u32 fromBox, u32 fromIndex, u32 kind, u32 box, u32 index);
void Unk_aad520(void*,
                u32 fromKind,
                u32 fromBox,
                u32 fromIndex,
                u32 kind,
                u32 box,
                u32 index,
                u32 columns,
                u32 rows);
bool Unk_aa8470(void*, u32 kind, u32 box, u32 index);
// 0: a box's slot, 3: the party's.
struct Unk_ab0c80_Self;
void Unk_ab2d40(Unk_ab0c80_Self*, u32 kind, u32 index, u32 state, bool);
void Unk_ab2ae0(void*, u32 kind, u32 box, u32 index);
bool Unk_ab2b20(void*, u32 kind, u32 box, u32 index);
void Unk_ab2050(Unk_ab0c80_Self*, u32, u32);

void Unk_ab2e90(Unk_ab0c80_Self*, u32 kind, u32 index, u32);
void Unk_ab2430(Unk_ab0c80_Self*, u32, u32, u32, u32);
void Unk_ab18f0(void*, bool);
void Unk_ab1ae0(Unk_ab0c80_Self*, u32, u32, s32, u32, s32);
u32 Unk_13533f0(void*);
struct Unk_ab2a90_Self;
void Unk_ab2a90(Unk_ab2a90_Self*, u32, u32, bool);
void Unk_ab2a10(u64, bool);
void Unk_aa2ca0(void*, u32, u32, bool);
bool Unk_aa2b00(void*);
// The teams: which box (32 and over: none) and slot an entry names, how many
// it has, and setting one, which returns the entry that had it (6: none).
u32 Unk_1353ad0(u64, u32 team, u32 index);
u32 Unk_1353b00(u64, u32 team, u32 index);
bool Unk_1353b50(u64, u32 team, u32 index);
u32 Unk_1353ec0(u64, u32 team);
void Unk_1354050(u64, u32 team, u32 index);
void Unk_1354070(u64, u32 team);
u32 Unk_1354530(u64, u32 team, u32 index, u32 box, u32 slot);
void Unk_aaf5f0(u32, u32, void*, void*);
void Unk_ab1670(void*, u32, u8, u32, u32);
void Unk_ab2640(Unk_ab0c80_Self*);
bool Unk_ab16d0(Unk_ab0c80_Self*, u32 kind, u32 box, u32 index);
void Unk_ab0d70(Unk_ab0c80_Self*, u64 pokemon, u32 kind, u32 index, bool);
void Unk_ab11a0(Unk_ab0c80_Self*, u32, u8, u32, u32, u32, u32);
void Unk_ab1780(void*);
u32 Unk_a98a80(void*, u32 kind, u32 box, u32 index);
extern Unk_5cfad0_Literal Unk_23c8360 __attribute__((visibility("hidden")));
struct Unk_ab2040;
void Unk_ab2040_call(Unk_ab2040*, u32);
struct Unk_aad500;
u32 Unk_aad500_getField80(const Unk_aad500*);
bool Unk_135a1a0(Unk_239a418*, u64);
void Unk_aaa220(void*);
void Unk_a9f540(void*);
void Unk_1500c40(u64);
extern Unk_5cfad0_Literal Unk_23c8318 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_23c8348 __attribute__((visibility("hidden")));

void Unk_a95550(void*, void*, bool);
void Unk_a97680(void*, void*, u32, bool);
void Unk_a987c0(void*, Unk_762d70*);
void Unk_a99240(void*, u16);
void Unk_a99750(void*, u32 kind, u32 box, u32 index, bool, bool);
void Unk_1313580(void*, u32, void*);
void Unk_1315270(void*, u32, u32, u32);
bool Unk_14ab2b0(u64 self, u64 key);
void Unk_14e1a00(void* pane, bool visible);
void Unk_14e1a30(u64 pane, bool visible);
u64 Unk_e84310(Unk_23f4760* self, const u64& key);
void Unk_1313e50(void*, u32, void*);
struct Unk_1311c60;
void Unk_1311c60_call(Unk_1311c60* self, void* value, void* arg2);
void Unk_67d450(Unk_239a418* object, u64* arg1, Unk_239a418* arg2);

// What Unk_e7eb10 returns a reference to: a reference of its own.
class Unk_e7eb10_Object : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_e7eb10_Object, field_60, 0x60);
Unk_239a418_Ref<Unk_e7eb10_Object> Unk_e7eb10(u64 owner, u32 id);
void Unk_e833a0(Unk_23f4760* self, const char* name);
Unk_d0c0_String Unk_a993f0(void* prefix, void* suffix);
struct Unk_e83430;
void Unk_e83430_call(const Unk_e83430* self, void* key);
s32 Unk_762db0(void* pokemon, u32 mark);
void Unk_14ab040(u64 parts, const u64& key, bool shown);
void Unk_a9bc60(void*);
extern "C" int snprintf(char*, unsigned long, const char*, ...);

// The guide's keys for what the view is doing.
struct Unk_1f1fac0_Entry {
    u64 field_0;
    u32 field_8;
};
struct Unk_aa4440_Self;
void Unk_aa4440(Unk_aa4440_Self*, void*, u32 count, u64 key, bool, bool);
extern Unk_1f1fac0_Entry Unk_1f1fa60[] __attribute__((visibility("hidden")));
extern Unk_1f1fac0_Entry Unk_1f1fa90[] __attribute__((visibility("hidden")));
// The guide's messages, by what the view asks.
extern u64 Unk_1f1fbc0[] __attribute__((visibility("hidden")));
extern Unk_1f1fac0_Entry Unk_1f1fac0[] __attribute__((visibility("hidden")));
extern Unk_1f1fac0_Entry Unk_1f1faf0[] __attribute__((visibility("hidden")));
extern Unk_1f1fac0_Entry Unk_1f1fb20[] __attribute__((visibility("hidden")));
extern Unk_1f1fac0_Entry Unk_1f1fb40[] __attribute__((visibility("hidden")));
// The marks' colours' suffixes.
extern const char* Unk_23c81d0[] __attribute__((visibility("hidden")));

namespace {

struct Unk_Panel {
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
    virtual void vf10();
};

// Where a slot is: in a box (0), the party (1; field_614 says which) or
// nowhere (2).
struct Unk_Slot {
    u32 kind;
    u32 index;
    u32 box;
};

// One of the slots that are chosen.
struct Unk_Chosen {
    u32 kind;
    u16 box;
    u16 index;
};

inline u32 Unk_CurrentBox() {
    Unk_239a418_Ref<Unk_239a418> p = Unk_24ba5a8->field_90;
    Unk_239a418_Ref<Unk_239a418> boxes = Unk_24ba4e0->field_228;
    return Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(boxes.Get()));
}

inline u32 Unk_PartyCount() {
    Unk_239a418_Ref<Unk_239a418> p = Unk_24ba5a8->field_90;
    Unk_239a418_Ref<Unk_239a418> party = reinterpret_cast<const Unk_24ba5a8_90*>(p.Get())->field_58;
    return Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(party.Get()));
}

// The window the pokemon's summary is in.
struct Unk_View_2b0 : Unk_239a418 {
    u8 _60[0x280];
    Unk_239a418_Ref<Unk_239a418> field_2e0;
    Unk_239a418_Ref<Unk_239a418> field_2e8;
    Unk_239a418_Ref<Unk_239a418> field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_View_2b0, field_2e0, 0x2e0);

// The view (Unk_23c81e8).
struct Unk_View {
    Unk_23f4760* GetLayout() { return reinterpret_cast<Unk_23f4760*>(field_100); }
    Unk_14e6d50* GetPanel() { return Unk_e840a0(GetLayout(), "poke_panel"); }
    // The panel's cell the cursor is on: the party's column, then the box's
    // six, from the third row.
    Unk_14e6d50_Pair GetCell() { return Unk_14e6d50_split(GetPanel()); }

    // Whether the cell is a slot: six rows of the party's, five of the box's.
    static bool IsSlot(const Unk_14e6d50_Pair& cell) {
        if (cell.field_4 < 2)
            return false;
        const s32 row = cell.field_4 - 2;
        if (cell.field_0 == 0) {
            if (row < 6)
                return true;
        } else if (static_cast<u32>(row) < 5) {
            return true;
        }
        return false;
    }
    inline void ToSlot(const Unk_14e6d50_Pair& cell, u32* kindOut, u32* box, u32* index) const {
        if (cell.field_4 >= 2) {
            const s32 row = cell.field_4 - 2;
            const u32 kind = cell.field_0 == 0 ? 1 : 0;
            if (kind == 1 ? row < 6 : static_cast<u32>(row) < 5) {
                if (kind == 0) {
                    *kindOut = 0;
                    *box = Unk_CurrentBox();
                    *index = Unk_aaf5d0(0, cell.field_0 - 1, row);
                } else {
                    *kindOut = 1;
                    *box = field_614;
                    *index = Unk_aaf5d0(1, 0, row);
                }
                return;
            }
        }
        *kindOut = 2;
        *box = static_cast<u32>(-1);
        *index = static_cast<u32>(-1);
    }
    void ToSlot(const Unk_14e6d50_Pair& cell, Unk_Slot* slot) const {
        ToSlot(cell, &slot->kind, &slot->box, &slot->index);
    }

    // Fills in one of the chosen slots with the cell's.
    void ToChosen(const Unk_14e6d50_Pair& cell, size_t i) {
        u32 index;
        if (IsSlot(cell)) {
            const s32 row = cell.field_4 - 2;
            if (cell.field_0 != 0) {
                field_6d0[i].kind = 0;
                field_6d0[i].box = Unk_CurrentBox();
                index = Unk_aaf5d0(0, cell.field_0 - 1, row);
            } else {
                field_6d0[i].kind = 1;
                field_6d0[i].box = field_614;
                index = Unk_aaf5d0(1, 0, row);
            }
        } else {
            field_6d0[i].kind = 2;
            field_6d0[i].box = 0xffff;
            index = static_cast<u32>(-1);
        }
        field_6d0[i].index = index;
    }

    void Unk_Refuse() {
        if (field_4c0)
            Unk_1500c40(reinterpret_cast<u64>(field_4c0));
    }

    // Shows the window the marks are changed in.
    void ShowMarks() {
        Unk_14ab040(reinterpret_cast<u64>(Unk_239a418_Ref<Unk_View_2b0>(field_2b0).Get()),
                    0x4ac0bf5e6ff6c542, true);
    }
    // Shows a pokemon's summary.
    void ShowSummary(Unk_762d70* pokemon) {
        Unk_239a418_Ref<Unk_View_2b0> window = field_2b0;
        Unk_239a418_Ref<Unk_239a418> summary = window.Get()->field_2e0;
        Unk_1313580(summary.Get(), 0, pokemon);
    }

    void Unk_CallSummary1315270(const Unk_762d70* pokemon) {
        Unk_239a418_Ref<Unk_View_2b0> window = field_2b0;
        Unk_239a418_Ref<Unk_239a418> summary = window.Get()->field_2e0;
        Unk_1315270(summary.Get(), 0, Unk_762d70_call(pokemon), 1);
    }

    // Which of the chosen slots one is, their count if it's none.
    u32 FindChosen(const Unk_Slot& slot) const {
        for (u32 i = 0; i < field_6d8; ++i) {
            const Unk_Chosen& chosen = field_6d0[i];
            if (chosen.kind == slot.kind && chosen.box == slot.box && chosen.index == slot.index)
                return i;
        }
        return field_6d8;
    }

    bool IsChosen(const Unk_Slot& slot) const { return FindChosen(slot) != field_6d8; }

    u8 _0[0x60];
    struct {
        u8 _0[0xb0];
        u64 field_b0;
    }* field_60;
    u8 _68[0x98];
    u8 field_100[0x1b0];  // the layout
    Unk_239a418_Ref<Unk_View_2b0> field_2b0;
    u8 _2b8[0x208];
    void* field_4c0;
    u8 _4c8[0x120];
    void* field_5e8;
    void* field_5f0;
    Unk_aafbb0* field_5f8;
    u8 _600[0x8];
    u32 field_608;
    bool field_60c;
    u8 _60d[0x3];
    u32 field_610;
    u32 field_614;
    u32 field_618;
    u32 field_61c;
    bool field_620;
    u8 _621[0x3];
    u16 field_624;  // where the slots that are held go to in the party
    u8 _626[0x5b];
    bool field_681;
    u8 _682[0x2];
    u32 field_684;
    u32 field_688;
    u32 field_68c;
    u8 _690[0x40];
    Unk_Chosen* field_6d0;  // the slots chosen
    u16 field_6d8;
    u16 field_6da;  // how many of them are filled in
};
PKMN_OFFSET_ASSERT(Unk_View, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_View, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_View, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_View, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_View, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_View, field_624, 0x624);
PKMN_OFFSET_ASSERT(Unk_View, field_60c, 0x60c);
PKMN_OFFSET_ASSERT(Unk_View, field_614, 0x614);
PKMN_OFFSET_ASSERT(Unk_View, field_61c, 0x61c);
PKMN_OFFSET_ASSERT(Unk_View, field_684, 0x684);
PKMN_OFFSET_ASSERT(Unk_View, field_68c, 0x68c);
PKMN_OFFSET_ASSERT(Unk_View, field_6d0, 0x6d0);

}  // namespace

// 0x7100a96030
void Unk_a96030(void* a0, u32 mark) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    const Unk_14e6d50_Pair cell = self->GetCell();
    void* lists = self->field_5e8;
    Unk_Slot slot;
    self->ToSlot(cell, &slot);
    const s32 colour = Unk_aae6a0(lists, slot.kind, slot.box, slot.index, mark);
    char prefix[0x40];
    snprintf(prefix, sizeof(prefix), "anime_L_window_marking_00_L_icon_marking_%02d", mark);
    Unk_e833a0(self->GetLayout(), Unk_5e20_Chars(Unk_a993f0(prefix, &Unk_23c81d0[colour])));
}

// 0x7100aa6070
// Shows the marks of the Pokemon under the cursor, to be changed.
bool Unk_aa6070(void* a0) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    const Unk_14e6d50_Pair cell = self->GetCell();
    Unk_Slot slot;
    self->ToSlot(cell, &slot);
    Unk_762d70* pokemon = Unk_aac6b0_call(self->field_5e8, slot.kind, slot.box, slot.index);
    if (pokemon == nullptr)
        return false;
    Unk_239a418_Ref<Unk_View_2b0> parts = self->field_2b0;
    for (u32 i = 0; i < 6; ++i) {
        const s32 colour = Unk_762db0(pokemon, i);
        char prefix[0x40];
        snprintf(prefix, sizeof(prefix), "anime_L_window_marking_00_L_icon_marking_%02d", i);
        Unk_e833a0(self->GetLayout(), Unk_5e20_Chars(Unk_a993f0(prefix, &Unk_23c81d0[colour])));
    }
    self->ShowMarks();
    u64 key = 0xb8ab7826169fdbd4;
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->GetLayout()), &key);
    Unk_14e1a00(self->GetPanel(), false);
    Unk_a9bc60(self);
    self->field_68c = 1;
    return true;
}

// 0x7100aa1040
bool Unk_aa1040(void* a0) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    const Unk_14e6d50_Pair cell = self->GetCell();
    Unk_Slot slot;
    self->ToSlot(cell, &slot);
    self->ShowSummary(Unk_aac6b0_call(self->field_5e8, slot.kind, slot.box, slot.index));
    Unk_aa4440(reinterpret_cast<Unk_aa4440_Self*>(self), Unk_1f1fac0, 3, 0xd670b269319411f8, true,
               true);
    return true;
}

// 0x7100aa1240
bool Unk_aa1240(void* a0) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    const Unk_14e6d50_Pair cell = self->GetCell();
    Unk_Slot slot;
    self->ToSlot(cell, &slot);
    self->ShowSummary(Unk_aac6b0_call(self->field_5e8, slot.kind, slot.box, slot.index));
    Unk_aa4440(reinterpret_cast<Unk_aa4440_Self*>(self), Unk_1f1faf0, 3, 0xd670b269319411f8, true,
               true);
    return true;
}

// 0x7100aa2600
bool Unk_aa2600(void* a0) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    const Unk_ab1ad0_Result* from = Unk_ab1ad0_get(static_cast<Unk_ab1ad0*>(self->field_5f0));
    const u32 fromIndex = Unk_aaf5d0(from->kind, from->column, from->row);
    const Unk_14e6d50_Pair cell = self->GetCell();
    Unk_Slot slot;
    self->ToSlot(cell, &slot);
    const bool arg9 = self->field_61c == 2;
    return Unk_aac850(self->field_5e8, from->kind, from->box, fromIndex, slot.kind, slot.box,
                      slot.index, from->columns, from->rows, arg9) != 0;
}

// 0x7100aa2b00
bool Unk_aa2b00(void* a0) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    const Unk_ab1ad0_Result* from = Unk_ab1ad0_get(static_cast<Unk_ab1ad0*>(self->field_5f0));
    const u32 fromIndex = Unk_aaf5d0(from->kind, from->column, from->row);
    const Unk_14e6d50_Pair cell = self->GetCell();
    Unk_Slot slot;
    self->ToSlot(cell, &slot);
    return Unk_aad1b0(self->field_5e8, from->kind, from->box, fromIndex, slot.kind, slot.box,
                      slot.index, from->columns, from->rows) != 0;
}

// 0x7100aa4b20
bool Unk_aa4b20(void* a0) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    const Unk_14e6d50_Pair cell = self->GetCell();
    void* lists = self->field_5e8;
    Unk_Slot slot;
    self->ToSlot(cell, &slot);
    return Unk_aad060(reinterpret_cast<u64>(lists), slot.kind, slot.box, slot.index);
}

// 0x7100aa4c70
bool Unk_aa4c70(void* a0) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    const Unk_14e6d50_Pair cell = self->GetCell();
    void* lists = self->field_5e8;
    Unk_Slot slot;
    self->ToSlot(cell, &slot);
    Unk_762d70* pokemon = Unk_aac6b0_call(lists, slot.kind, slot.box, slot.index);
    if (pokemon == nullptr || Unk_762d70_call(pokemon) == 0)
        return false;
    self->Unk_CallSummary1315270(pokemon);
    Unk_aa4440(reinterpret_cast<Unk_aa4440_Self*>(self), Unk_1f1fb20, 2, 0xba831c1f4d00ca55, true,
               false);
    return true;
}

// 0x7100aa4eb0
void Unk_aa4eb0(void* a0) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    Unk_aa4440(reinterpret_cast<Unk_aa4440_Self*>(self), Unk_1f1fb40, 2, 0x9997fef9c3317512, true,
               false);
    self->field_684 = 1;
    const Unk_14e6d50_Pair cell = self->GetCell();
    void* lists = self->field_5e8;
    Unk_Slot slot;
    self->ToSlot(cell, &slot);
    if (Unk_762d70* pokemon = Unk_aac6b0_call(lists, slot.kind, slot.box, slot.index))
        self->ShowSummary(pokemon);
}

// 0x7100aa5720
u16 Unk_aa5720(void* a0) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    const Unk_14e6d50_Pair cell = self->GetCell();
    void* lists = self->field_5e8;
    Unk_Slot slot;
    self->ToSlot(cell, &slot);
    if (Unk_762d70* pokemon = Unk_aac6b0_call(lists, slot.kind, slot.box, slot.index))
        return Unk_762d70_call(pokemon);
    return 0;
}

// 0x7100aa55a0
bool Unk_aa55a0(void* a0) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    const Unk_14e6d50_Pair cell = self->GetCell();
    void* lists = self->field_5e8;
    Unk_Slot slot;
    self->ToSlot(cell, &slot);
    const bool result = Unk_aadfa0(lists, slot.kind, slot.box, slot.index);
    if (self->field_60c)
        Unk_a99240(self, Unk_aa5720(self));
    return result;
}

// 0x7100aa5890
void Unk_aa5890(void* a0) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    const Unk_14e6d50_Pair cell = self->GetCell();
    void* lists = self->field_5e8;
    Unk_Slot slot;
    self->ToSlot(cell, &slot);
    Unk_aae310(lists, slot.kind, slot.box, slot.index);
}

// 0x7100aa59e0
void Unk_23c81e8::Unk_aa59e0() {
    Unk_View* self = reinterpret_cast<Unk_View*>(this);
    const Unk_14e6d50_Pair cell = self->GetCell();
    void* marks = self->field_5f0;
    Unk_Slot slot;
    self->ToSlot(cell, &slot);
    Unk_ab2ae0(marks, slot.kind, slot.box, slot.index);
}

// 0x7100aa5b30
bool Unk_23c81e8::Unk_aa5b30() {
    Unk_View* self = reinterpret_cast<Unk_View*>(this);
    const Unk_14e6d50_Pair cell = self->GetCell();
    void* marks = self->field_5f0;
    Unk_Slot slot;
    self->ToSlot(cell, &slot);
    return Unk_ab2b20(marks, slot.kind, slot.box, slot.index);
}

// 0x7100aa5c80
bool Unk_23c81e8::Unk_aa5c80() {
    Unk_View* self = reinterpret_cast<Unk_View*>(this);
    const Unk_14e6d50_Pair cell = self->GetCell();
    Unk_Slot slot;
    self->ToSlot(cell, &slot);
    if (slot.kind != 1 || slot.box != 0)
        return false;
    Unk_a97680(self, nullptr, slot.index, false);
    if (slot.index == Unk_PartyCount() - 1)
        return false;
    Unk_ab2050(static_cast<Unk_ab0c80_Self*>(self->field_5f0), slot.index, 1);
    return true;
}

// 0x7100aa5eb0
void Unk_23c81e8::Unk_aa5eb0() {
    Unk_View* self = reinterpret_cast<Unk_View*>(this);
    Unk_14e6d50_Pair cell = self->GetCell();
    Unk_Slot slot;
    self->ToSlot(cell, &slot);
    Unk_aae4d0(self->field_5e8, slot.kind, slot.box, slot.index);
    if (slot.kind == 1) {
        for (u32 i = slot.index; i < 6; ++i)
            Unk_a97680(self, Unk_aac6b0_call(self->field_5e8, 1, slot.box, i), i, false);
    }
    if (self->field_60c)
        Unk_a95550(self, &cell, false);
}

// 0x7100aa66e0
bool Unk_23c81e8::Unk_aa66e0() {
    Unk_View* self = reinterpret_cast<Unk_View*>(this);
    const u64 key = 0xddc788ee97937f68;
    if (self->field_2b0.Get() &&
        !Unk_14ab2b0(reinterpret_cast<u64>(self->field_2b0.Get()), reinterpret_cast<u64>(&key)))
        return false;
    Unk_14e6d50* panel = self->GetPanel();
    Unk_14e1a00(panel, true);
    reinterpret_cast<Unk_Panel*>(panel)->vf10();
    if (self->field_60c) {
        const Unk_14e6d50_Pair cell = self->GetCell();
        void* lists = self->field_5e8;
        Unk_Slot slot;
        self->ToSlot(cell, &slot);
        Unk_a987c0(self, Unk_aac6b0_call(lists, slot.kind, slot.box, slot.index));
    }
    return true;
}

// 0x7100aa97c0
void Unk_aa97c0(void* a0, bool arg1) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    const Unk_14e6d50_Pair cell = self->GetCell();
    Unk_Slot slot;
    self->ToSlot(cell, &slot);
    Unk_a99750(self, slot.kind, slot.box, slot.index, false, arg1);
}

// 0x7100aa9a20
bool Unk_aa9a20(void* a0) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    const Unk_aafbb0_Result* from = Unk_aafbb0_getField690Ptr(self->field_5f8);
    const Unk_14e6d50_Pair cell = self->GetCell();
    Unk_Slot slot;
    self->ToSlot(cell, &slot);
    return Unk_aad400(self->field_5e8, from->kind, from->box, from->index, slot.kind, slot.box,
                      slot.index) != 0;
}

// 0x7100aaaf10
void Unk_23c81e8::Unk_aaaf10(u32* kind, u32* box, u32* index) {
    Unk_View* self = reinterpret_cast<Unk_View*>(this);
    self->ToSlot(self->GetCell(), kind, box, index);
}

// 0x7100aab2d0
void Unk_aab2d0(void* a0) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    const Unk_14e6d50_Pair cell = self->GetCell();
    void* lists = self->field_5e8;
    Unk_Slot slot;
    self->ToSlot(cell, &slot);
    Unk_aaf260(lists, slot.kind, slot.box, slot.index);
}

// 0x7100aab670
bool Unk_aab670(void* a0) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    const Unk_14e6d50_Pair cell = self->GetCell();
    if (!Unk_View::IsSlot(cell))
        return true;
    void* lists = self->field_5e8;
    Unk_Slot slot;
    self->ToSlot(cell, &slot);
    Unk_762d70* pokemon = Unk_aac6b0_call(lists, slot.kind, slot.box, slot.index);
    if (pokemon == nullptr)
        return true;
    return Unk_767950(pokemon, 2);
}

// Shows a pokemon's summary, and what the keys do meanwhile.
static inline void Unk_ShowWithKeys(Unk_View* self, Unk_762d70* pokemon, Unk_1f1fac0_Entry* keys) {
    self->ShowSummary(pokemon);
    Unk_aa4440(reinterpret_cast<Unk_aa4440_Self*>(self), keys, 3, 0xd670b269319411f8, true, true);
}

// Shows or hides a pane.
static inline void Unk_SetVisible(Unk_View* self, u64 key, bool visible) {
    Unk_14e1a30(Unk_e84310(self->GetLayout(), key), visible);
}

// Marks a slot.
static inline void Unk_SetMark(void* marks, const Unk_Slot& slot, u32 state, bool empty) {
    if (slot.kind != 0)
        Unk_ab2d40(static_cast<Unk_ab0c80_Self*>(marks), 3, slot.index, state, empty);
    else
        Unk_ab2d40(static_cast<Unk_ab0c80_Self*>(marks), 0, slot.index, state, empty);
}
// 0x7100aa0d50
bool Unk_aa0d50(void* a0) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    const Unk_14e6d50_Pair cell = self->GetCell();
    Unk_Slot slot;
    self->ToSlot(cell, &slot);
    Unk_762d70* pokemon = Unk_aac6b0_call(self->field_5e8, slot.kind, slot.box, slot.index);
    if (pokemon == nullptr)
        return false;
    if (!self->IsChosen(slot)) {
        Unk_ShowWithKeys(self, pokemon, Unk_1f1fa60);
    } else {
        Unk_ShowWithKeys(self, pokemon, Unk_1f1fa90);
    }
    return true;
}

// 0x7100aa27b0
bool Unk_aa27b0(void* a0) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    const Unk_14e6d50_Pair cell = self->GetCell();
    Unk_Slot slot;
    self->ToSlot(cell, &slot);
    const Unk_ab1ad0_Result* from = Unk_ab1ad0_get(static_cast<Unk_ab1ad0*>(self->field_5f0));
    if (slot.kind == 0) {
        if (from->kind != 0 || slot.index != Unk_aaf5d0(0, from->column, from->row))
            return false;
    } else if (from->kind != 1 || slot.index != from->row) {
        return false;
    }
    return from->box == slot.box;
}

// 0x7100aa2960
void Unk_aa2960(void* a0) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    const Unk_ab1ad0_Result* from = Unk_ab1ad0_get(static_cast<Unk_ab1ad0*>(self->field_5f0));
    const u32 fromIndex = Unk_aaf5d0(from->kind, from->column, from->row);
    const Unk_14e6d50_Pair cell = self->GetCell();
    Unk_Slot slot;
    self->ToSlot(cell, &slot);
    Unk_aad520(self->field_5e8, from->kind, from->box, fromIndex, slot.kind, slot.box, slot.index,
               from->columns, from->rows);
}

// 0x7100aa50d0
void Unk_23c81e8::Unk_aa50d0(bool value) {
    Unk_View* self = reinterpret_cast<Unk_View*>(this);
    if (self->field_68c != 0)
        return;
    const Unk_14e6d50_Pair cell = self->GetCell();
    Unk_Slot slot;
    self->ToSlot(cell, &slot);
    if (slot.kind != 2) {
        bool empty = false;
        switch (self->field_618) {
            case 2:
                empty = self->field_620;
                break;
            case 1: {
                const Unk_762d70* pokemon =
                    Unk_aac6b0_call(self->field_5e8, slot.kind, slot.box, slot.index);
                empty = pokemon != nullptr && Unk_762d70_call(pokemon) == 0;
                break;
            }
        }
        const Unk_ab1ad0_Result* from = Unk_ab1ad0_get(static_cast<Unk_ab1ad0*>(self->field_5f0));
        if (!self->field_620 || (from->kind == slot.kind && from->box == slot.box))
            Unk_SetMark(self->field_5f0, slot,
                        value                                               ? 1
                        : Unk_aa8470(self, slot.kind, slot.box, slot.index) ? 0
                                                                            : 2,
                        empty);
        else
            Unk_SetMark(self->field_5f0, slot,
                        Unk_aa8470(self, slot.kind, slot.box, slot.index) ? 0 : 2, empty);
    }
    if (!self->field_620)
        Unk_SetVisible(self, 0x24b1606b667538d3, !value);
}

// A reference to the message Unk_1311c60_call takes. It's let go of without a
// test: the callee's parameter is a C++ reference in the original.
struct Unk_aa4680_Message {
    explicit Unk_aa4680_Message(Unk_239a418* ptr) : m_ptr(ptr) {
        if (ptr)
            Unk_GetCount().vf4();
    }
    ~Unk_aa4680_Message() { Unk_GetCount().vf5(); }

    Unk_239a458& Unk_GetCount() { return *m_ptr; }

    Unk_239a418* m_ptr;
};

// 0x7100aa4680
void Unk_23c81e8::Unk_aa4680(u32 arg1, u32 arg2) {
    Unk_View* self = reinterpret_cast<Unk_View*>(this);
    Unk_239a418_Ref<Unk_239a418> target = Unk_e7eb10(self->field_60->field_b0, 0).m_ptr->field_60;
    Unk_239a418_Ref<Unk_View_2b0> window = self->field_2b0;
    Unk_239a418_Ref<Unk_239a418> summary = window.Get()->field_2e0;
    self->field_681 = false;
    switch (arg1) {
        case 0x23:
        case 0x29:
        case 0x2a:
            self->field_681 = true;
            break;
        case 0:
            Unk_1315270(summary.Get(), 0, arg2, 1);
            break;
        case 0xd: {
            const Unk_14e6d50_Pair cell = self->GetCell();
            void* lists = self->field_5e8;
            Unk_Slot slot;
            self->ToSlot(cell, &slot);
            if (Unk_762d70* pokemon = Unk_aac6b0_call(lists, slot.kind, slot.box, slot.index))
                Unk_1313580(summary.Get(), 0, pokemon);
            break;
        }
        case 0xf: {
            const Unk_14e6d50_Pair cell = self->GetCell();
            void* lists = self->field_5e8;
            Unk_Slot slot;
            self->ToSlot(cell, &slot);
            if (Unk_762d70* pokemon = Unk_aac6b0_call(lists, slot.kind, slot.box, slot.index))
                Unk_1313e50(summary.Get(), 0, pokemon);
            break;
        }
    }
    {
        u64* key = &Unk_1f1fbc0[static_cast<s32>(arg1)];
        Unk_239a418_Ref2<Unk_239a418> message(window.Get()->field_2e8);
        Unk_67d450(target.Get(), key, message.Get());
    }
    {
        Unk_239a418_Ref<Unk_239a418> value = window.Get()->field_2f0;
        Unk_aa4680_Message message(window.Get()->field_2e8.m_ptr);
        Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(summary.Get()), value.Get(), message.m_ptr);
    }
    self->field_688 = arg1;
}

// The first of the chosen slots that isn't filled in.
static inline bool Unk_FindFree(const Unk_View* self, size_t* out) {
    for (size_t i = 0; i < self->field_6d8; ++i) {
        if (self->field_6d0[i].kind == 2) {
            *out = i;
            return true;
        }
    }
    return false;
}

// NON_MATCHING: two instructions in the other order, the index's -1 and the store of the box's.
// 0x7100aaa320
bool Unk_aaa320(void* a0) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    const Unk_14e6d50_Pair cell = self->GetCell();
    size_t i;
    if (!Unk_FindFree(self, &i))
        return false;
    self->ToChosen(cell, i);
    ++self->field_6da;
    Unk_aaa220(self);
    const Unk_Chosen& chosen = self->field_6d0[i];
    if (chosen.kind == 0)
        Unk_ab2e90(static_cast<Unk_ab0c80_Self*>(self->field_5f0), 0, chosen.index, 4);
    else
        Unk_ab2e90(static_cast<Unk_ab0c80_Self*>(self->field_5f0), 3, chosen.index, 4);
    return true;
}

inline Unk_239a418_Ref<Unk_239a418> Unk_Save() {
    Unk_239a418_Ref<Unk_239a418> p = Unk_24ba5a8->field_90;
    return Unk_24ba4e0->field_1b8;
}

// 0x7100a9d5a0
bool Unk_a9d5a0(void* a0) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    if (self->field_610 == 2)
        return false;
    Unk_239a418_Ref<Unk_239a418> save = Unk_Save();
    if (!Unk_135a1a0(save.Get(), 0xd618fe95d0e267eb))
        return false;
    const Unk_14e6d50_Pair cell = self->GetCell();
    Unk_Slot slot;
    if (!self->IsSlot(cell))
        return false;
    void* lists = self->field_5e8;
    self->ToSlot(cell, &slot);
    Unk_762d70* pokemon = Unk_aac6b0_call(lists, slot.kind, slot.box, slot.index);
    return pokemon != nullptr && !Unk_767950(pokemon, 2);
}

inline Unk_239a418_Ref<Unk_239a418> Unk_Party() {
    Unk_239a418_Ref<Unk_239a418> p = Unk_24ba5a8->field_90;
    return reinterpret_cast<const Unk_24ba5a8_90*>(p.Get())->field_58;
}
inline u32 Unk_CountOf(const Unk_239a418_Ref<Unk_239a418>& party) {
    return Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(party.Get()));
}

// The slots that are held, from the first.
struct Unk_Held {
    Unk_762d70* At(s32 i) const {
        return Unk_aac6b0_call(lists, from->kind, from->box,
                               Unk_aaf5d0(from->kind, from->column, from->row + i));
    }
    s32 Rows() const { return from->rows; }

    void* const& lists;
    const Unk_ab1ad0_Result* from;
};

// Whether one of them, but for the last, is empty.
static inline bool Unk_HasGap(const Unk_Held& held) {
    bool gap = false;
    for (s32 i = 0; i < held.Rows() - 1; ++i) {
        const bool none = held.At(i) == nullptr;
        gap |= none;
        if (none)
            break;
    }
    return gap;
}

// Shows the slots that are held going from the party to a slot of the box's
// (0) or the party's (1). Whether they go to the party's end.
static inline bool Unk_HeldToParty(Unk_View* self,
                                   const Unk_ab1ad0_Result* from,
                                   const u32& kind,
                                   const u32& index) {
    Unk_239a418_Ref<Unk_239a418> party = Unk_Party();
    if (kind == 0) {
        if (from->row + from->rows < Unk_CountOf(party))
            Unk_ab2040_call(static_cast<Unk_ab2040*>(self->field_5f0), from->row);
        return false;
    }
    Unk_ab2040_call(static_cast<Unk_ab2040*>(self->field_5f0), from->row);
    for (u32 i = 0; i < from->rows; ++i)
        Unk_ab2430(static_cast<Unk_ab0c80_Self*>(self->field_5f0), i, i, index + i,
                   Unk_CountOf(party) - from->rows + i);
    self->field_624 = Unk_CountOf(party) - from->rows;
    return true;
}

// The same from the box.
static inline bool Unk_HeldToBox(Unk_View* self,
                                 const Unk_ab1ad0_Result* from,
                                 const u32& kind,
                                 const u32& index) {
    if (kind != 1)
        return false;
    const bool gap = Unk_HasGap({self->field_5e8, from});
    Unk_239a418_Ref<Unk_239a418> party = Unk_Party();
    if (index == Unk_CountOf(party) && !gap)
        return false;
    u32 n = 0;
    for (u32 i = 0; i < from->rows; ++i) {
        if (Unk_aac6b0_call(self->field_5e8, from->kind, from->box,
                            Unk_aaf5d0(from->kind, from->column, from->row + i)) != nullptr) {
            Unk_ab2430(static_cast<Unk_ab0c80_Self*>(self->field_5f0), i, n, index + i,
                       Unk_CountOf(party) + n);
            ++n;
        }
    }
    self->field_624 = Unk_CountOf(party);
    return true;
}

static inline bool Unk_MoveHeld(Unk_View* self, const u32& kind, const u32& index) {
    const Unk_ab1ad0_Result* from = Unk_ab1ad0_get(static_cast<Unk_ab1ad0*>(self->field_5f0));
    if (from->kind == 1)
        return Unk_HeldToParty(self, from, kind, index);
    return Unk_HeldToBox(self, from, kind, index);
}

// 0x7100aa3740
void Unk_aa3740(void* a0) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    const Unk_14e6d50_Pair cell = self->GetCell();
    if (!Unk_View::IsSlot(cell)) {
        self->Unk_Refuse();
        return;
    }
    const u32 kind = cell.field_0 == 0 ? 1 : 0;
    const u32 index = kind == 0 ? Unk_aaf5d0(0, cell.field_0 - 1, cell.field_4 - 2)
                                : Unk_aaf5d0(1, 0, cell.field_4 - 2);
    if (Unk_aa2600(self)) {
        const u32 why = Unk_aad500_getField80(static_cast<const Unk_aad500*>(self->field_5e8));
        if (why == 2 || why == 3)
            self->Unk_Refuse();
        else
            Unk_a9f540(self);
        Unk_1502120(Unk_23c8348.Unk_5cfad0());
        return;
    }
    self->field_624 = index;
    bool moved;
    if (Unk_aa27b0(self)) {
        moved = false;
    } else {
        moved = Unk_MoveHeld(self, kind, index);
        Unk_aa2960(self);
    }
    Unk_ab18f0(self->field_5f0, moved);
    Unk_1502120(Unk_23c8318.Unk_5cfad0());
    self->field_608 = 6;
}

inline Unk_239a418_Ref<Unk_239a418> Unk_Boxes() {
    Unk_239a418_Ref<Unk_239a418> p = Unk_24ba5a8->field_90;
    return Unk_24ba4e0->field_228;
}

// Which way round the boxes one is nearer: 1, or -1 for backwards.
static inline s32 Unk_WayTo(Unk_239a418* boxes, s32 from, s32 to) {
    const s32 count = Unk_13533f0(boxes);
    s32 up = from;
    s32 down = from;
    for (s32 i = 0; i < count; ++i) {
        if (up == to)
            return 1;
        if (down == to)
            return -1;
        up = up + 1 >= count ? 0 : up + 1;
        down = (down < 1 ? count : down) - 1;
    }
    return 1;
}

// Shows the one slot that is held going from the party to an empty slot.
// Whether it goes to the party's end.
static inline bool Unk_ToParty(Unk_View* self,
                               const Unk_ab1ad0_Result* from,
                               const Unk_Slot& slot) {
    Unk_239a418_Ref<Unk_239a418> party = Unk_Party();
    if (slot.kind == 0) {
        if (from->row < Unk_CountOf(party) - 1)
            Unk_ab2040_call(static_cast<Unk_ab2040*>(self->field_5f0), from->row);
        return false;
    }
    Unk_ab2040_call(static_cast<Unk_ab2040*>(self->field_5f0), from->row);
    Unk_ab2430(static_cast<Unk_ab0c80_Self*>(self->field_5f0), 0, 0, slot.index,
               Unk_CountOf(party) - from->rows);
    self->field_624 = Unk_CountOf(party) - from->rows;
    return true;
}

// The same from the box.
static inline bool Unk_ToBox(Unk_View* self, const Unk_ab1ad0_Result* from, const Unk_Slot& slot) {
    if (slot.kind == 1) {
        Unk_239a418_Ref<Unk_239a418> party = Unk_Party();
        if (slot.index == Unk_CountOf(party))
            return false;
        Unk_ab2430(static_cast<Unk_ab0c80_Self*>(self->field_5f0), 0, 0, slot.index,
                   Unk_CountOf(party));
        self->field_624 = Unk_CountOf(party);
        return true;
    }
    return false;
}

// Shows it changing places with a slot's pokemon.
static inline void Unk_Swap(Unk_View* self, const Unk_ab1ad0_Result* from, const Unk_Slot& slot) {
    Unk_239a418_Ref<Unk_239a418> boxes = Unk_Boxes();
    const s32 current = Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(boxes.Get()));
    u32 how = 0;
    s32 to = Unk_aaf5d0(from->kind, from->column, from->row);
    if (from->kind == 0 && static_cast<s32>(from->box) != current) {
        how = 1;
        to = Unk_WayTo(boxes.Get(), current, from->box);
    }
    Unk_ab1ae0(static_cast<Unk_ab0c80_Self*>(self->field_5f0), how, slot.kind, slot.index,
               from->kind, to);
}

static inline bool Unk_MoveOne(Unk_View* self, const Unk_Slot& slot) {
    const Unk_ab1ad0_Result* from = Unk_ab1ad0_get(static_cast<Unk_ab1ad0*>(self->field_5f0));
    if (Unk_aac6b0_call(self->field_5e8, slot.kind, slot.box, slot.index) != nullptr) {
        Unk_Swap(self, from, slot);
        return false;
    }
    if (from->kind == 1)
        return Unk_ToParty(self, from, slot);
    return Unk_ToBox(self, from, slot);
}

// 0x7100aa19f0
bool Unk_aa19f0(void* a0) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    const Unk_14e6d50_Pair cell = self->GetCell();
    Unk_Slot slot;
    self->ToSlot(cell, &slot);
    if (slot.kind == 2)
        return false;
    if (Unk_aa2600(self)) {
        Unk_a9f540(self);
        Unk_1502120(Unk_23c8348.Unk_5cfad0());
        return true;
    }
    self->field_624 = slot.index;
    bool moved;
    if (Unk_aa27b0(self)) {
        moved = false;
    } else {
        moved = Unk_MoveOne(self, slot);
        Unk_aa2960(self);
    }
    Unk_ab18f0(self->field_5f0, moved);
    Unk_1502120(Unk_23c8318.Unk_5cfad0());
    self->field_608 = 6;
    return true;
}

// A cell of the panel, or a size in cells.
struct Unk_14e62c0_Cell {
    s32 column = 0;
    s32 row = 0;
};
Unk_14e6d50_Pair Unk_14e6540(void* list);
u64 Unk_14e6510(void* list, void* cell);
void* Unk_e83e60(Unk_23f4760* self, const u64& key);
void Unk_14e62c0(u64 list, const u64& key, Unk_14e62c0_Cell* origin, Unk_14e62c0_Cell* size);
void Unk_14e6d90(u64 list, const Unk_14e62c0_Cell& cell, bool value);

// Marks the cells a thing in the list takes up.
static inline void Unk_MarkArea(void* list, const u64& key, bool value) {
    Unk_14e62c0_Cell origin;
    Unk_14e62c0_Cell size;
    Unk_14e62c0(reinterpret_cast<u64>(list), key, &origin, &size);
    for (s32 y = origin.row; y < origin.row + size.row; ++y)
        for (s32 x = origin.column; x < origin.column + size.column; ++x)
            Unk_14e6d90(reinterpret_cast<u64>(list), {x, y}, value);
}

// The same for the thing in a cell.
static inline void Unk_MarkCell(Unk_23f4760* layout, void* list, s32 column, s32 row, bool value) {
    Unk_14e62c0_Cell cell = {column, row};
    const u64 key = Unk_14e6510(list, &cell);
    if (Unk_e83e60(layout, key) != nullptr)
        Unk_MarkArea(list, key, value);
}

// 0x7100aa3260
// Marks the cells that aren't the party's (a1) or the box's slots.
void Unk_aa3260(void* a0, u32 a1, bool a2) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    Unk_23f4760* layout = self->GetLayout();
    void* list = Unk_e840a0(layout, "poke_panel");
    const Unk_14e6d50_Pair cells = Unk_14e6540(list);
    const s32 columns = cells.field_0;
    const s32 rows = cells.field_4;
    if (a1 != 0) {
        for (s32 row = 0; row < rows; ++row) {
            for (s32 column = 0; column < columns; ++column) {
                if (static_cast<u32>(row - 2) < 6 && column == 0)
                    continue;
                Unk_MarkCell(layout, list, column, row, a2);
            }
        }
    } else {
        for (s32 row = 0; row < rows; ++row) {
            for (s32 column = 0; column < columns; ++column) {
                if (static_cast<u32>(row - 2) < 5 && static_cast<u32>(column - 1) < 6)
                    continue;
                Unk_MarkCell(layout, list, column, row, a2);
            }
        }
    }
}

// NON_MATCHING: the calls that end the three cases are shared in other places.
// 0x7100aa1f00
bool Unk_aa1f00(void* a0) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    const Unk_14e6d50_Pair cell = self->GetCell();
    Unk_Slot slot;
    self->ToSlot(cell, &slot);
    if (slot.kind == 2)
        return false;
    if (Unk_aa2b00(self)) {
        Unk_a9f540(self);
        Unk_1502120(Unk_23c8348.Unk_5cfad0());
        return true;
    }
    self->field_624 = slot.index;
    Unk_239a418_Ref<Unk_239a418> boxes = Unk_Boxes();
    const u64 teams = reinterpret_cast<u64>(boxes.Get());
    const Unk_ab1ad0_Result* from = Unk_ab1ad0_get(static_cast<Unk_ab1ad0*>(self->field_5f0));
    if (slot.kind == 0) {
        if (from->kind == 0) {
            Unk_1502120(Unk_23c8348.Unk_5cfad0());
            return false;
        }
        Unk_ab2a10(reinterpret_cast<u64>(self->field_5f0), false);
        Unk_aa2ca0(self, from->box, from->row, true);
    } else {
        void* const& marks = self->field_5f0;
        if (from->kind == 0) {
            const u32 team = slot.box - 1;
            const u32 count = Unk_1353ec0(teams, team);
            const u32 was = Unk_1354530(teams, team, slot.index, from->box,
                                        Unk_aaf5d0(from->kind, from->column, from->row));
            Unk_1354070(teams, team);
            if (was == 6) {
                if (slot.index > count) {
                    Unk_ab2430(static_cast<Unk_ab0c80_Self*>(marks), 0, 0, slot.index, count);
                    void* shown = self->field_5f0;
                    self->field_624 = count;
                    Unk_ab18f0(shown, true);
                } else {
                    Unk_ab18f0(marks, false);
                }
            } else {
                if (slot.index == was) {
                    Unk_1502120(Unk_23c8348.Unk_5cfad0());
                    return false;
                }
                if (slot.index < count) {
                    const u32 last = slot.index - 1;
                    Unk_ab2a90(static_cast<Unk_ab2a90_Self*>(marks), 1, was, false);
                    Unk_ab2a90(static_cast<Unk_ab2a90_Self*>(marks), 1, slot.index, false);
                    Unk_ab2040_call(static_cast<Unk_ab2040*>(marks), was);
                    if (slot.index > was) {
                        Unk_ab2430(static_cast<Unk_ab0c80_Self*>(marks), 0, 0, slot.index, last);
                        self->field_624 = last;
                    }
                } else {
                    Unk_ab2a90(static_cast<Unk_ab2a90_Self*>(marks), 1, was, false);
                    Unk_ab2040_call(static_cast<Unk_ab2040*>(marks), was);
                    Unk_ab2430(static_cast<Unk_ab0c80_Self*>(marks), 0, 0, slot.index, count - 1);
                    self->field_624 = count - 1;
                }
                Unk_ab18f0(marks, true);
            }
        } else {
            const u32 fromBox = Unk_1353ad0(teams, from->box - 1, from->row);
            const u32 fromIndex = Unk_1353b00(teams, from->box - 1, from->row);
            const u32 team = slot.box - 1;
            const u32 toBox = Unk_1353ad0(teams, team, slot.index);
            const u32 toIndex = Unk_1353b00(teams, team, slot.index);
            if (from->box == slot.box) {
                Unk_ab2a90(static_cast<Unk_ab2a90_Self*>(marks), 1, from->row, false);
                Unk_1354530(teams, team, slot.index, fromBox, fromIndex);
                if (toBox >= 32) {
                    const u32 count = Unk_1353ec0(teams, team);
                    Unk_1354070(teams, team);
                    Unk_ab2040_call(static_cast<Unk_ab2040*>(marks), from->row);
                    Unk_ab2430(static_cast<Unk_ab0c80_Self*>(marks), 0, 0, slot.index, count - 1);
                    void* shown = self->field_5f0;
                    self->field_624 = count - 1;
                    Unk_ab18f0(shown, true);
                } else {
                    Unk_1354530(teams, from->box - 1, from->row, toBox, toIndex);
                    Unk_ab1ae0(static_cast<Unk_ab0c80_Self*>(marks), 0, slot.kind, slot.index,
                               from->kind, from->row);
                    Unk_ab18f0(marks, false);
                }
            } else {
                const u32 count = Unk_1353ec0(teams, team);
                const u32 was = Unk_1354530(teams, team, slot.index, fromBox, fromIndex);
                Unk_1354070(teams, team);
                if (was == 6) {
                    if (slot.index > count) {
                        Unk_ab2430(static_cast<Unk_ab0c80_Self*>(marks), 0, 0, slot.index, count);
                        void* shown = self->field_5f0;
                        self->field_624 = count;
                        Unk_ab18f0(shown, true);
                    } else {
                        if (toBox < 32)
                            Unk_1354530(teams, from->box - 1, from->row, toBox, toIndex);
                        Unk_ab2a90(static_cast<Unk_ab2a90_Self*>(marks), 1, slot.index, false);
                        Unk_ab18f0(marks, false);
                    }
                } else {
                    if (slot.index == was) {
                        Unk_1502120(Unk_23c8348.Unk_5cfad0());
                        return false;
                    }
                    if (slot.index < count) {
                        Unk_1354530(teams, from->box - 1, from->row, toBox, toIndex);
                        Unk_ab2a90(static_cast<Unk_ab2a90_Self*>(marks), 1, was, false);
                        Unk_ab2a90(static_cast<Unk_ab2a90_Self*>(marks), 1, slot.index, false);
                        Unk_ab2040_call(static_cast<Unk_ab2040*>(marks), was);
                        if (slot.index > was) {
                            Unk_ab2430(static_cast<Unk_ab0c80_Self*>(marks), 0, 0, slot.index,
                                       slot.index - 1);
                            self->field_624 = slot.index - 1;
                        }
                    } else {
                        Unk_ab2a90(static_cast<Unk_ab2a90_Self*>(marks), 1, was, false);
                        Unk_ab2040_call(static_cast<Unk_ab2040*>(marks), was);
                        Unk_ab2430(static_cast<Unk_ab0c80_Self*>(marks), 0, 0, slot.index,
                                   count - 1);
                        self->field_624 = count - 1;
                    }
                    Unk_ab18f0(marks, true);
                }
                Unk_1354070(teams, from->box - 1);
            }
        }
    }
    Unk_1502120(Unk_23c8318.Unk_5cfad0());
    self->field_608 = 6;
    return true;
}

// Where a slot is in the teams' boxes, as they keep it.
struct Unk_TeamEntry {
    u16 box;    // 32 and over: none
    u16 index;  // 30 and over: none
};

// 0x7100aa3bb0
void Unk_aa3bb0(void* a0) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    const Unk_14e6d50_Pair cell = self->GetCell();
    Unk_Slot slot;
    self->ToSlot(cell, &slot);
    if (slot.kind == 2) {
        self->Unk_Refuse();
        return;
    }
    if (Unk_aa2b00(self)) {
        Unk_a9f540(self);
        Unk_1502120(Unk_23c8348.Unk_5cfad0());
        return;
    }
    self->field_624 = slot.index;
    Unk_239a418_Ref<Unk_239a418> boxes = Unk_Boxes();
    const u64 teams = reinterpret_cast<u64>(boxes.Get());
    const Unk_ab1ad0_Result* from = Unk_ab1ad0_get(static_cast<Unk_ab1ad0*>(self->field_5f0));
    if (slot.kind == 0) {
        if (from->kind == 0) {
            Unk_1502120(Unk_23c8348.Unk_5cfad0());
            self->Unk_Refuse();
            return;
        }
        Unk_ab2a10(reinterpret_cast<u64>(self->field_5f0), false);
        u32 last = 1;
        if (from->box == self->field_614) {
            last = from->row + from->rows >= Unk_1353ec0(teams, from->box - 1);
            for (u32 i = 0; i < from->rows; ++i)
                Unk_ab2a90(static_cast<Unk_ab2a90_Self*>(self->field_5f0), from->kind,
                           from->row + i, false);
        }
        for (u32 i = 0; i < from->rows; ++i)
            Unk_1354050(teams, from->box - 1, from->row);
        if (last != 0) {
            Unk_ab18f0(self->field_5f0, true);
        } else {
            Unk_ab2040_call(static_cast<Unk_ab2040*>(self->field_5f0), from->row);
            Unk_ab18f0(self->field_5f0, false);
        }
    } else {
        if (from->kind != 0) {
            Unk_TeamEntry entries[6];
            for (size_t i = 0; i < from->rows; ++i) {
                const u32 index =
                    Unk_aaf5d0(from->kind, from->column, from->row + static_cast<u32>(i));
                entries[i].box = Unk_1353ad0(teams, from->box - 1, index);
                entries[i].index = Unk_1353b00(teams, from->box - 1, index);
            }
            for (size_t i = 0; i < from->rows; ++i) {
                if (entries[i].box >= 32 || entries[i].index >= 30)
                    continue;
                const u32 to = slot.index + i;
                const u32 was =
                    Unk_1354530(teams, slot.box - 1, to, entries[i].box, entries[i].index);
                if (was != 6)
                    Unk_ab2a90(static_cast<Unk_ab2a90_Self*>(self->field_5f0), 1, was, false);
                Unk_ab2a90(static_cast<Unk_ab2a90_Self*>(self->field_5f0), 1, to, false);
            }
        } else {
            for (u32 i = 0; i < from->rows; ++i) {
                if (Unk_aac6b0_call(self->field_5e8, from->kind, from->box,
                                    Unk_aaf5d0(from->kind, from->column, from->row + i)) == nullptr)
                    continue;
                const u32 to = slot.index + i;
                const u32 was = Unk_1354530(teams, slot.box - 1, to, from->box,
                                            Unk_aaf5d0(from->kind, from->column, from->row + i));
                if (was != 6)
                    Unk_ab2a90(static_cast<Unk_ab2a90_Self*>(self->field_5f0), 1, was, false);
                Unk_ab2a90(static_cast<Unk_ab2a90_Self*>(self->field_5f0), 1, to, false);
            }
        }
        const u32 team = slot.box - 1;
        const u32 count = Unk_1353ec0(teams, team);
        bool gap = false;
        for (u32 i = 0; i < count; ++i) {
            if (!Unk_1353b50(teams, team, i)) {
                gap = true;
                break;
            }
        }
        Unk_1354070(teams, team);
        if (gap) {
            Unk_ab18f0(self->field_5f0, true);
            u32 column = 0;
            u32 row = 0;
            Unk_aaf5f0(slot.kind, slot.index, &column, &row);
            Unk_ab1670(self->field_5f0, slot.kind, slot.index, column, row);
            Unk_ab2640(static_cast<Unk_ab0c80_Self*>(self->field_5f0));
            self->field_624 = 0xffff;
        } else {
            Unk_ab18f0(self->field_5f0, false);
        }
    }
    Unk_1502120(Unk_23c8318.Unk_5cfad0());
    self->field_608 = 6;
}

// Shows a slot that's held as taken.
static inline void Unk_ShowPartySlot(Unk_View* self, void* const& marks, u32 box, u32 i) {
    if (!Unk_ab16d0(static_cast<Unk_ab0c80_Self*>(marks), 1, box, i))
        return;
    Unk_762d70* pokemon = Unk_aac6b0_call(self->field_5e8, 1, box, i);
    if (pokemon == nullptr)
        return;
    Unk_ab0d70(static_cast<Unk_ab0c80_Self*>(self->field_5f0), reinterpret_cast<u64>(pokemon), 3, i,
               false);
    Unk_ab2d40(static_cast<Unk_ab0c80_Self*>(self->field_5f0), 3, i,
               Unk_aa8470(self, 1, box, i) ? 0 : 2, true);
    Unk_ab2e90(static_cast<Unk_ab0c80_Self*>(self->field_5f0), 3, i, 0);
}

// Shows a slot that's held as taken.
static inline void Unk_ShowBoxSlot(Unk_View* self, void* const& marks, u32 box, u32 i) {
    if (!Unk_ab16d0(static_cast<Unk_ab0c80_Self*>(marks), 0, box, i))
        return;
    Unk_762d70* pokemon = Unk_aac6b0_call(self->field_5e8, 0, box, i);
    if (pokemon == nullptr)
        return;
    Unk_ab0d70(static_cast<Unk_ab0c80_Self*>(self->field_5f0), reinterpret_cast<u64>(pokemon), 0, i,
               false);
    Unk_ab2d40(static_cast<Unk_ab0c80_Self*>(self->field_5f0), 0, i,
               Unk_aa8470(self, 0, box, i) ? 0 : 2, true);
    Unk_ab2e90(static_cast<Unk_ab0c80_Self*>(self->field_5f0), 0, i, Unk_a98a80(self, 0, box, i));
}

// 0x7100aa1440
// Takes hold of a block of slots from one on.
void Unk_aa1440(void* a0, u32 a1, u32 a2, u32 a3, u32 a4, u32 a5) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    u32 column = 0;
    u32 row = 0;
    Unk_aaf5f0(a1, a3, &column, &row);
    if (self->field_61c == 0) {
        if (a1 != 0)
            Unk_ab2d40(static_cast<Unk_ab0c80_Self*>(self->field_5f0), 3, a3,
                       Unk_aa8470(self, a1, a2, a3) ? 0 : 2, false);
        else
            Unk_ab2d40(static_cast<Unk_ab0c80_Self*>(self->field_5f0), 0, a3,
                       Unk_aa8470(self, a1, a2, a3) ? 0 : 2, false);
    }
    Unk_ab11a0(static_cast<Unk_ab0c80_Self*>(self->field_5f0), a1, a2, column, row, a4, a5);
    void* const& marks = self->field_5f0;
    if (self->field_618 == 2) {
        if (a1 != 0) {
            for (u32 i = 0; i < 6; ++i)
                Unk_ShowPartySlot(self, marks, a2, i);
        } else {
            for (u32 i = 0; i < 30; ++i)
                Unk_ShowBoxSlot(self, marks, a2, i);
        }
    } else if (a1 == 1) {
        for (u32 i = 0; i < a5; ++i)
            Unk_a97680(self, nullptr, a3 + i, false);
    }
    Unk_ab1780(marks);
    Unk_1502120(Unk_23c8360.Unk_5cfad0());
    self->field_608 = self->field_61c == 2 ? 5 : 4;
}
