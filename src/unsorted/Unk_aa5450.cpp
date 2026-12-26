// Scope: common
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
    u8 _0[0x228];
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
void Unk_1311c60_call(Unk_1311c60* self, void* value, Unk_239a418& arg2);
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
    u8 _2b8[0x330];
    void* field_5e8;
    void* field_5f0;
    Unk_aafbb0* field_5f8;
    u8 _600[0xc];
    bool field_60c;
    u8 _60d[0x7];
    u32 field_614;
    u32 field_618;
    u32 field_61c;
    bool field_620;
    u8 _621[0x60];
    bool field_681;
    u8 _682[0x2];
    u32 field_684;
    u32 field_688;
    u32 field_68c;
    u8 _690[0x40];
    Unk_Chosen* field_6d0;  // the slots chosen
    u16 field_6d8;
};
PKMN_OFFSET_ASSERT(Unk_View, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_View, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_View, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_View, field_60c, 0x60c);
PKMN_OFFSET_ASSERT(Unk_View, field_614, 0x614);
PKMN_OFFSET_ASSERT(Unk_View, field_61c, 0x61c);
PKMN_OFFSET_ASSERT(Unk_View, field_684, 0x684);
PKMN_OFFSET_ASSERT(Unk_View, field_68c, 0x68c);
PKMN_OFFSET_ASSERT(Unk_View, field_6d0, 0x6d0);

}  // namespace

void Unk_aadee0(void* lists, u32 kind, u32 box, u32 index);

// 0x7100aa5450
void Unk_aa5450(void* a0) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    const Unk_14e6d50_Pair cell = self->GetCell();
    void* lists = self->field_5e8;
    Unk_Slot slot;
    self->ToSlot(cell, &slot);
    Unk_aadee0(lists, slot.kind, slot.box, slot.index);
}
