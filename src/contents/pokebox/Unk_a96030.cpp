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
    u16 item;  // the item it holds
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
struct Unk_ab2a90_Self;
void Unk_ab2a90(Unk_ab2a90_Self*, u32, u32, bool);
void Unk_ab2a10(u64, bool);
void Unk_aa2ca0(void*, u32, u32, bool);
bool Unk_aa2b00(void*);
// The teams: which box (32 and over: none) and slot an entry names, how many
// it has, and setting one, which returns the entry that had it (6: none).
u32 Unk_1353ad0(u64, u32 team, u32 index);
u32 Unk_1353b00(Unk_239a418*, u32 team, u32 index);
bool Unk_1354430(void*, u32 box, u32 slot);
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
void Unk_a978b0(void*, u32 kind, u32 box, u32 index, bool);
void Unk_a99690(void*, const s32* cell);
void Unk_a9bd60(void*, void* cell);
void Unk_a9c4c0(void*, void* cell);
void Unk_a9cb40(void*, void* cell);
void Unk_a9d070(void*, void* cell);
struct Unk_23a0e68;
struct Unk_14abe00_Parts;
void Unk_e837c0(Unk_23f4760* self, const char* name);
void Unk_e83870(Unk_23f4760* self, const char* name, f32 frame);
f32 Unk_e83990(void* self, void* name);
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
u32 Unk_aadd60(void*, u32 kind, u32 box, u32* index, u32* width, u32* height);
void Unk_aa3150(void*);
void Unk_14e6550(u64 list, void* cell, bool, bool);
void Unk_a9ee00(void*);
void Unk_aa3620(void*, u32 count);
void Unk_a95e60(void*, u32 box);
bool Unk_a96210(void*, u64 name);
bool Unk_a96330(void*, u64 name);
u32 Unk_a96450(void*, u64 name);
void Unk_13547b0(void*, u32 box);
u32 Unk_13533f0(void*);
extern Unk_5cfad0_Literal Unk_23c82e8 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_23c8300 __attribute__((visibility("hidden")));
extern Unk_5cfad0_Literal Unk_23c8330 __attribute__((visibility("hidden")));
void Unk_e80580(u64, bool, bool);
struct Unk_24446c0_View;
void Unk_14e2410(Unk_24446c0_View*);

struct Unk_ab16c0;
void Unk_ab16c0_set(Unk_ab16c0*);
bool Unk_ab1a20(void*);
const u8* Unk_ab1140(u64 marks, u32 kind);
void Unk_ab30e0(void*, u32 kind, s32 page, s32 index, f32* x, f32* y);
u64 Unk_14e6510(void* list, void* cell);
class Unk_23c81e8;
void Unk_aa6ac0(Unk_23c81e8*, u32 box);
void Unk_a959b0(void*, bool);
// The held items' icons (field_5f8).
struct Unk_aafb90;
void Unk_aafb90_set(Unk_aafb90*, u32, u32, u8, u32);
void Unk_aafbc0(f32 x, f32 y, void*);
bool Unk_aafc20(void*);
void Unk_aaf920(void*, u16 item, u32, u32);

void Unk_a96bf0(void*);
void Unk_a975c0(void*);
void Unk_a9ef60(void*);
bool Unk_a9f720(void*);
bool Unk_a9f9b0(void*);
bool Unk_aa0140(void*);
bool Unk_a9fc60(void*);
void Unk_aa0630(void*);
void Unk_aa0850(void*);
bool Unk_aa0990(void*);
void Unk_aa0b60(void*);
bool Unk_aa0d50(void*);
struct Unk_2444570;
struct Unk_eb7b00_Query;
struct Unk_2444f50;
u64 Unk_a94d30(void*);
void Unk_eb7b00(Unk_2444570*, Unk_eb7b00_Query*, bool);
void Unk_14ea4f0(Unk_2444f50*, u32, u32, Unk_239a418_Ref<Unk_239a418>);
void Unk_14eaaf0(u64, u32, void*);
struct Unk_aa4440_Self;
void Unk_aa4440(Unk_aa4440_Self*, void*, u32 count, u64 key, bool, bool);
extern Unk_1f1fac0_Entry Unk_1f1f920[] __attribute__((visibility("hidden")));
extern Unk_1f1fac0_Entry Unk_1f1f980[] __attribute__((visibility("hidden")));
extern Unk_1f1fac0_Entry Unk_1f1f990[] __attribute__((visibility("hidden")));
extern Unk_1f1fac0_Entry Unk_1f1f9d0[] __attribute__((visibility("hidden")));
extern Unk_1f1fac0_Entry Unk_1f1fa10[] __attribute__((visibility("hidden")));
extern Unk_1f1fac0_Entry Unk_1f1fa30[] __attribute__((visibility("hidden")));
extern Unk_1f1fac0_Entry Unk_1f1fa60[] __attribute__((visibility("hidden")));
extern Unk_1f1fac0_Entry Unk_1f1fa90[] __attribute__((visibility("hidden")));
// The guide's messages, by what the view asks.
extern u64 Unk_1f1fbc0[] __attribute__((visibility("hidden")));
extern Unk_1f1fac0_Entry Unk_1f1fb60[] __attribute__((visibility("hidden")));
extern Unk_1f1fac0_Entry Unk_1f1fba0[] __attribute__((visibility("hidden")));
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

// The cells chosen in one direction: where it was begun, the first and how many.
struct Unk_Span {
    s32 from : 12;
    s32 first : 12;
    s32 count : 8;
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

    // What a cell's slot is in, and which of its slots it is.
    static u32 KindOf(const Unk_14e6d50_Pair& cell) {
        if (cell.field_4 < 2)
            return 2;
        const s32 row = cell.field_4 - 2;
        if (cell.field_0 == 0) {
            if (row < 6)
                return 1;
        } else if (static_cast<u32>(row) < 5) {
            return 0;
        }
        return 2;
    }
    void ToPlace(const Unk_14e6d50_Pair& cell, u32* kind, u32* box) const {
        const u32 at = KindOf(cell);
        *box = at == 0 ? Unk_CurrentBox() : at == 1 ? field_614 : static_cast<u32>(-1);
        *kind = at;
    }
    static u32 IndexOf(const Unk_14e6d50_Pair& cell) {
        const s32 column = cell.field_0;
        const u32 at = cell.field_4;
        if (at >= 2) {
            const s32 row = at - 2;
            if (column == 0) {
                if (row < 6)
                    return Unk_aaf5d0(1, 0, row);
            } else if (static_cast<u32>(row) < 5) {
                return Unk_aaf5d0(0, column - 1, row);
            }
        }
        return static_cast<u32>(-1);
    }

    // The same for the first of the cells chosen.
    static u32 KindOf(const Unk_Span& column, const Unk_Span& at) {
        if (static_cast<u32>(at.first) >= 2) {
            const s32 row = at.first - 2;
            if (column.first == 0) {
                if (row < 6)
                    return 1;
            } else if (static_cast<u32>(row) < 5) {
                return 0;
            }
        }
        return 2;
    }
    u32 BoxOf(const Unk_Span& column, const Unk_Span& at) const {
        if (static_cast<u32>(at.first) >= 2) {
            const s32 row = at.first - 2;
            if (column.first == 0) {
                if (row < 6)
                    return field_614;
            } else if (static_cast<u32>(row) < 5) {
                return Unk_CurrentBox();
            }
        }
        return static_cast<u32>(-1);
    }
    void ToPlace(const Unk_Span& column, const Unk_Span& at, u32* kind, u32* box) const {
        *kind = KindOf(column, at);
        *box = BoxOf(column, at);
    }
    static u32 IndexOf(const Unk_Span& column, const Unk_Span& at) {
        if (static_cast<u32>(at.first) >= 2) {
            const s32 row = at.first - 2;
            if (column.first == 0) {
                if (row < 6)
                    return Unk_aaf5d0(1, 0, row);
            } else if (static_cast<u32>(row) < 5) {
                return Unk_aaf5d0(0, column.first - 1, row);
            }
        }
        return static_cast<u32>(-1);
    }
    // The cell of a slot.
    static Unk_14e6d50_Pair CellOf(u32 kind, u32 index) {
        Unk_14e6d50_Pair cell = {0, 0};
        Unk_aaf5f0(kind, index, &cell.field_0, &cell.field_4);
        if (kind == 0)
            cell.field_0 += 1;
        cell.field_4 += 2;
        return cell;
    }
    // Moves the cursor to a slot.
    void MoveTo(u32 kind, u32 index) {
        Unk_14e6d50_Pair cell = CellOf(kind, index);
        Unk_14e6550(reinterpret_cast<u64>(GetPanel()), &cell, true, false);
    }
    // Shuts the window's two parts for the slots chosen.
    void HideChoice() {
        Unk_239a418_Ref<Unk_View_2b0> window(field_2b0.Get());
        Unk_14ab040(reinterpret_cast<u64>(window.Get()), 0xe74343968b0f16e6, false);
        Unk_14ab040(reinterpret_cast<u64>(window.Get()), 0xe74344968b0f1899, false);
    }

    // The same as IndexOf, reading the column only where it's needed.
    static u32 SlotOf(const Unk_14e6d50_Pair& cell) {
        if (cell.field_4 >= 2) {
            const s32 row = cell.field_4 - 2;
            if (cell.field_0 == 0) {
                if (row < 6)
                    return Unk_aaf5d0(1, 0, row);
            } else if (static_cast<u32>(row) < 5) {
                return Unk_aaf5d0(0, cell.field_0 - 1, row);
            }
        }
        return static_cast<u32>(-1);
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

    // Shows the window's part 0x7d770a88fd7fc017.
    void Unk_ShowPart(bool shown) {
        Unk_14ab040(reinterpret_cast<u64>(Unk_239a418_Ref<Unk_View_2b0>(field_2b0).Get()),
                    0x7d770a88fd7fc017, shown);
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
    void Unk_CallSummary1315270(u32 item) {
        Unk_239a418_Ref<Unk_View_2b0> window = field_2b0;
        Unk_239a418_Ref<Unk_239a418> summary = window.Get()->field_2e0;
        Unk_1315270(summary.Get(), 0, item, 1);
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
    u8 _4c8[0x104];
    u32 field_5cc;  // what it was opened for
    u8 _5d0[0x8];
    struct {
        bool field_0;
    }* field_5d8;
    u8 _5e0[0x8];
    void* field_5e8;
    void* field_5f0;
    Unk_aafbb0* field_5f8;
    struct {
        u8 _0[0x60];
        u64 field_60;
        u8 _68[0x28];
        u64 field_90;
    }* field_600;
    u32 field_608;
    bool field_60c;
    bool field_60d;
    u8 _60e[0x2];
    u32 field_610;
    u32 field_614;
    u32 field_618;
    u32 field_61c;
    bool field_620;
    u8 _621;
    u16 field_622;       // how many of the slots chosen hold a pokemon
    u16 field_624;       // where the slots that are held go to in the party
    Unk_Span field_628;  // the columns and rows chosen
    Unk_Span field_62c;
    bool field_630;
    u8 _631[0x50];
    bool field_681;
    u8 _682[0x2];
    u32 field_684;
    u32 field_688;
    u32 field_68c;
    u8 _690[0x4];
    bool field_694;
    u8 _695[0x3b];
    Unk_Chosen* field_6d0;  // the slots chosen
    u16 field_6d8;
    u16 field_6da;  // how many of them are filled in
    u8 _6dc[0x4];
    bool field_6e0;
};
PKMN_OFFSET_ASSERT(Unk_View, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_View, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_View, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_View, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_View, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_View, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_View, field_630, 0x630);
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
        Unk_1311c60_call(reinterpret_cast<Unk_1311c60*>(summary.Get()), value.Get(),
                         *reinterpret_cast<Unk_239a418*>(message.m_ptr));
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
            const u32 fromIndex =
                Unk_1353b00(reinterpret_cast<Unk_239a418*>(teams), from->box - 1, from->row);
            const u32 team = slot.box - 1;
            const u32 toBox = Unk_1353ad0(teams, team, slot.index);
            const u32 toIndex =
                Unk_1353b00(reinterpret_cast<Unk_239a418*>(teams), team, slot.index);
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
                entries[i].index =
                    Unk_1353b00(reinterpret_cast<Unk_239a418*>(teams), from->box - 1, index);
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

// 0x7100a95550
// Shows what the cell's slot holds in the small window, or shuts it.
void Unk_a95550(void* a0, void* a1, bool a2) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    const Unk_14e6d50_Pair* cell = static_cast<const Unk_14e6d50_Pair*>(a1);
    Unk_Slot slot;
    self->ToPlace(*cell, &slot.kind, &slot.box);
    slot.index = Unk_View::IndexOf(*cell);
    if (slot.kind != 2) {
        Unk_a978b0(self, slot.kind, slot.box, slot.index, a2);
        return;
    }
    Unk_23f4760* layout = self->GetLayout();
    if (a2) {
        Unk_e837c0(layout, "anime_info_in");
        Unk_e833a0(layout, "anime_info_out");
        Unk_e83870(layout, "anime_info_out",
                   Unk_e83990(layout, const_cast<char*>("anime_info_out")));
        self->field_60d = false;
    } else if (self->field_60d) {
        Unk_e837c0(layout, "anime_info_in");
        Unk_e833a0(layout, "anime_info_out");
        self->field_60d = false;
    }
}

// 0x7100a94570
// The cursor has gone from one cell to another.
void Unk_a94570(void* a0, void* a1, void* a2) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    const Unk_14e6d50_Pair* cell = static_cast<const Unk_14e6d50_Pair*>(a1);
    const Unk_14e6d50_Pair* before = static_cast<const Unk_14e6d50_Pair*>(a2);
    if (self->field_60c && !self->field_620)
        Unk_a95550(self, a1, false);
    if (self->field_61c == 2) {
        if (self->field_630)
            Unk_a99690(self, static_cast<const s32*>(a1));
        if (self->field_620) {
            const u32 kind = Unk_View::KindOf(*cell);
            if (Unk_View::KindOf(*before) != 2) {
                if (kind == 2) {
                    Unk_ab2a10(reinterpret_cast<u64>(self->field_5f0), false);
                    self->Unk_ShowPart(true);
                }
            } else if (kind != 2) {
                Unk_ab2a10(reinterpret_cast<u64>(self->field_5f0), true);
                self->Unk_ShowPart(false);
            }
        }
    }
    switch (self->field_5cc) {
        case 0:
            Unk_a9bd60(self, a1);
            break;
        case 1:
            Unk_a9c4c0(self, a1);
            break;
        case 2:
            Unk_a9cb40(self, a1);
            break;
        default:
            Unk_a9d070(self, a1);
            break;
    }
    if (!self->field_620)
        self->field_608 = 16;
}

// 0x7100aa02b0
// Takes hold of the block of slots chosen.
void Unk_aa02b0(void* a0) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    if (!self->field_630) {
        Unk_aa3150(self);
        self->Unk_Refuse();
        Unk_1502120(Unk_23c8330.Unk_5cfad0());
        return;
    }
    u32 kind;
    u32 box;
    self->ToPlace(self->field_628, self->field_62c, &kind, &box);
    u32 index = Unk_View::IndexOf(self->field_628, self->field_62c);
    u32 width = self->field_628.count;
    u32 height = self->field_62c.count;
    if (kind == 2 || box == static_cast<u32>(-1) || index == static_cast<u32>(-1)) {
        self->Unk_Refuse();
        return;
    }
    self->field_622 = Unk_aadd60(self->field_5e8, kind, box, &index, &width, &height);
    if (self->field_622 == 0) {
        Unk_a9ee00(self);
        self->Unk_Refuse();
        Unk_1502120(Unk_23c8330.Unk_5cfad0());
        return;
    }
    self->MoveTo(kind, index);
    self->field_630 = false;
    self->HideChoice();
    Unk_aa1440(self, kind, box, index, width, height);
    Unk_aa3260(self, kind, true);
    Unk_aa3620(self, self->field_622);
}

namespace {

// How many boxes there are.
inline u32 Unk_BoxCount() {
    Unk_239a418_Ref<Unk_239a418> p = Unk_24ba5a8->field_90;
    return Unk_13533f0(Unk_239a418_Ref<Unk_239a418>(Unk_24ba4e0->field_228).Get());
}

inline void Unk_SetCurrentBox(u32 box) {
    Unk_239a418_Ref<Unk_239a418> p = Unk_24ba5a8->field_90;
    Unk_13547b0(Unk_239a418_Ref<Unk_239a418>(Unk_24ba4e0->field_228).Get(), box);
}

inline u64 Unk_Hash(const char* str) {
    u64 hash = 0xcbf29ce484222645;
    for (; *str != '\0'; ++str)
        hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
    return hash;
}

}  // namespace

// 0x7100a96210
// Whether a button is the one that changes the boxes' mode.
bool Unk_a96210(void*, u64 name) {
    char button[0x40];
    snprintf(button, sizeof(button), "button_box_%02d_tray_mode", Unk_BoxCount());
    return Unk_Hash(button) == name;
}

// 0x7100a96330
// Whether a button is the search's.
bool Unk_a96330(void*, u64 name) {
    char button[0x40];
    snprintf(button, sizeof(button), "button_box_%02d_search", Unk_BoxCount());
    return Unk_Hash(button) == name;
}

// 0x7100a96450
// The box a button stands for, -1 for none.
u32 Unk_a96450(void*, u64 name) {
    const u32 count = Unk_BoxCount();
    for (u32 i = 0; i < count; ++i) {
        char button[0x40];
        snprintf(button, sizeof(button), "button_box_%02d_%02d", count, i);
        if (Unk_Hash(button) == name)
            return i;
    }
    return static_cast<u32>(-1);
}

// 0x7100a95a70
// What a button of the view does, by its name.
void Unk_a95a70(void* a0, void*, u64 name) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    switch (name) {
        case 0xbc773d521c15b30e:
            Unk_a96030(self, 0);
            self->Unk_Refuse();
            break;
        case 0xbc773e521c15b4c1:
            Unk_a96030(self, 1);
            self->Unk_Refuse();
            break;
        case 0xbc773b521c15afa8:
            Unk_a96030(self, 2);
            self->Unk_Refuse();
            break;
        case 0xbc773c521c15b15b:
            Unk_a96030(self, 3);
            self->Unk_Refuse();
            break;
        case 0xbc7741521c15b9da:
            Unk_a96030(self, 4);
            self->Unk_Refuse();
            break;
        case 0xbc7742521c15bb8d:
            Unk_a96030(self, 5);
            self->Unk_Refuse();
            break;
        case 0xd72151ed210376c0:
            Unk_aa4440(reinterpret_cast<Unk_aa4440_Self*>(self), Unk_1f1fb60, 4, 0x26e07746ddae8a69,
                       false, true);
            self->field_608 = 7;
            break;
        case 0xb0991f876f019757:
            Unk_aa4440(reinterpret_cast<Unk_aa4440_Self*>(self), Unk_1f1fba0, 2, 0x597df67caa4cb9f4,
                       false, false);
            self->field_608 = 7;
            break;
        case 0xb51bc500a3e7378b:
            Unk_a95e60(self, Unk_CurrentBox());
            self->field_608 = 9;
            break;
        case 0x1c25f63e48ab9462:
            self->field_608 = 13;
            break;
        default:
            if (Unk_a96210(self, name)) {
                self->field_608 = 10;
            } else if (Unk_a96330(self, name)) {
                Unk_a95e60(self, 0x20);
                self->field_608 = 13;
            } else {
                const u32 box = Unk_a96450(self, name);
                if (box != static_cast<u32>(-1)) {
                    Unk_SetCurrentBox(box);
                    self->field_608 = 10;
                }
            }
            break;
    }
}

namespace {

// The name of what the cursor is on.
inline u64 Unk_KeyAt(Unk_View* self) {
    Unk_14e6d50* list = self->GetPanel();
    Unk_14e6d50_Pair cell = self->GetCell();
    return Unk_14e6510(list, &cell);
}

// Shows what the slots that are held hold in the small window.
inline void Unk_ShowHeld(Unk_View* self) {
    if (self->field_618 == 1) {
        const Unk_aafbb0_Result* from = Unk_aafbb0_getField690Ptr(self->field_5f8);
        Unk_a978b0(self, from->kind, from->box, from->index, false);
    } else {
        const Unk_ab1ad0_Result* from = Unk_ab1ad0_get(static_cast<Unk_ab1ad0*>(self->field_5f0));
        const u32 index = Unk_aaf5d0(from->kind, from->column, from->row);
        Unk_a978b0(self, from->kind, from->box, index, false);
    }
}

// Shows what the slot under the cursor holds.
inline void Unk_ShowSlot(Unk_View* self) {
    Unk_14e6d50_Pair cell = self->GetCell();
    Unk_a95550(self, &cell, false);
}

// Shuts the small window.
inline void Unk_HideInfo(Unk_View* self) {
    if (self->field_60d) {
        Unk_e837c0(self->GetLayout(), "anime_info_in");
        Unk_e833a0(self->GetLayout(), "anime_info_out");
        self->field_60d = false;
    }
}

// Shows what the buttons do.
inline void Unk_ShowGuide(Unk_View* self) {
    Unk_14e6d50_Pair cell = self->GetCell();
    switch (self->field_5cc) {
        case 0:
            Unk_a9bd60(self, &cell);
            break;
        case 1:
            Unk_a9c4c0(self, &cell);
            break;
        case 2:
            Unk_a9cb40(self, &cell);
            break;
        default:
            Unk_a9d070(self, &cell);
            break;
    }
}

// Opens the menu of the slot under the cursor.
inline void Unk_OpenMenu(Unk_View* self) {
    Unk_14ab040(self->field_600->field_60, self->field_600->field_90, false);
    if (Unk_a9fc60(self)) {
        Unk_1502120(Unk_23c8330.Unk_5cfad0());
        self->field_608 = 7;
    } else {
        Unk_1502120(Unk_23c8348.Unk_5cfad0());
        self->field_608 = 8;
    }
}

}  // namespace

// 0x7100a9def0
// What the buttons do while pokemon are moved.
void Unk_a9def0(void* a0, u32 a1) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    switch (a1) {
        case 0: {
            const u64 key = Unk_KeyAt(self);
            switch (key) {
                default:
                    if (self->field_618 == 1) {
                        if (self->field_61c == 1) {
                            if (!self->field_620) {
                                if (!Unk_a9f720(self))
                                    self->field_608 = 0x11;
                                return;
                            }
                            if (Unk_a9f9b0(self))
                                return;
                        } else if (self->field_61c == 0) {
                            if (!self->field_620) {
                                Unk_OpenMenu(self);
                                return;
                            }
                            if (Unk_a9f9b0(self))
                                return;
                        }
                    } else if (self->field_61c == 1) {
                        if (!self->field_620) {
                            if (Unk_aa0140(self))
                                return;
                        } else if (self->field_618 == 0) {
                            if (Unk_aa19f0(self))
                                return;
                        } else if (self->field_618 == 2) {
                            if (Unk_aa1f00(self))
                                return;
                        }
                    } else if (self->field_61c == 2) {
                        if (!self->field_620) {
                            Unk_aa02b0(self);
                            return;
                        }
                        if (self->field_618 == 0) {
                            Unk_aa3740(self);
                            return;
                        }
                        if (self->field_618 == 2) {
                            Unk_aa3bb0(self);
                            return;
                        }
                    } else {
                        if (!self->field_620) {
                            Unk_OpenMenu(self);
                            return;
                        }
                        if (self->field_618 == 0) {
                            if (Unk_aa19f0(self))
                                return;
                        } else if (self->field_618 == 2) {
                            if (Unk_aa1f00(self))
                                return;
                        }
                    }
                    self->Unk_Refuse();
                    return;
                case 0xd72151ed210376c0:
                case 0xb0991f876f019757:
                case 0xb51bc500a3e7378b:
                case 0x1c25f63e48ab9462:
                    Unk_14e2410(static_cast<Unk_24446c0_View*>(Unk_e83e60(self->GetLayout(), key)));
                    Unk_1502120(Unk_23c8330.Unk_5cfad0());
                    break;
            }
            break;
        }
        case 1:
            if (self->field_61c == 2 && self->field_630) {
                Unk_a9ee00(self);
                self->Unk_Refuse();
                Unk_1502120(Unk_23c8300.Unk_5cfad0());
            } else if (self->field_620) {
                if (self->field_618 == 1)
                    Unk_a9ef60(self);
                else
                    Unk_a9f540(self);
                Unk_1502120(Unk_23c8318.Unk_5cfad0());
            } else {
                Unk_e80580(reinterpret_cast<u64>(self), false, true);
                self->field_608 = 1;
            }
            break;
        case 2:
            Unk_a96bf0(self);
            self->Unk_Refuse();
            break;
        case 3:
            Unk_a975c0(self);
            self->Unk_Refuse();
            break;
        case 4:
            if (self->field_60c) {
                if (Unk_a9d5a0(self)) {
                    self->field_610 = 2;
                    if (self->field_620)
                        Unk_ShowHeld(self);
                    else
                        Unk_ShowSlot(self);
                } else {
                    Unk_HideInfo(self);
                    self->field_610 = 0;
                    self->field_60c = false;
                }
            } else {
                self->field_610 = 1;
                if (self->field_620)
                    Unk_ShowHeld(self);
                else
                    Unk_ShowSlot(self);
                self->field_60c = true;
            }
            Unk_ShowGuide(self);
            self->Unk_Refuse();
            break;
    }
}

// 0x7100a9e480
// What the buttons do while several pokemon are chosen.
// NON_MATCHING: the store of 7 to field_608 has its own copy here; the original jumps to the one
// that stores 8 (the only difference).
void Unk_a9e480(void* a0, u32 a1) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    switch (a1) {
        case 0: {
            const u64 key = Unk_KeyAt(self);
            switch (key) {
                default:
                    if (self->field_61c == 1) {
                        const Unk_14e6d50_Pair cell = self->GetCell();
                        Unk_Slot slot;
                        self->ToSlot(cell, &slot);
                        if (self->IsChosen(slot)) {
                            Unk_aa0b60(self);
                        } else if (Unk_aa0990(self)) {
                            if (self->field_6da == self->field_6d8) {
                                Unk_e80580(reinterpret_cast<u64>(self), false, true);
                                self->field_608 = 1;
                                break;
                            }
                        } else {
                            self->field_608 = 8;
                            break;
                        }
                        self->Unk_Refuse();
                        Unk_1502120(Unk_23c8330.Unk_5cfad0());
                    } else {
                        Unk_14ab040(self->field_600->field_60, self->field_600->field_90, false);
                        if (Unk_aa0d50(self)) {
                            Unk_1502120(Unk_23c8330.Unk_5cfad0());
                            self->field_608 = 7;
                        } else {
                            self->Unk_Refuse();
                        }
                    }
                    break;
                case 0xd72151ed210376c0:
                case 0xb0991f876f019757:
                    self->Unk_Refuse();
                    Unk_1502120(Unk_23c8330.Unk_5cfad0());
                    break;
                case 0xb51bc500a3e7378b:
                case 0x1c25f63e48ab9462:
                    Unk_14e2410(static_cast<Unk_24446c0_View*>(Unk_e83e60(self->GetLayout(), key)));
                    Unk_1502120(Unk_23c8330.Unk_5cfad0());
                    break;
            }
            break;
        }
        case 1:
            Unk_e80580(reinterpret_cast<u64>(self), false, true);
            self->field_608 = 1;
            break;
        case 2:
            if (self->field_6da == self->field_6d8)
                Unk_aa0850(self);
            else
                Unk_aa0630(self);
            self->Unk_Refuse();
            break;
        case 3:
            Unk_a975c0(self);
            self->Unk_Refuse();
            break;
        case 4:
            if (self->field_60c) {
                if (Unk_a9d5a0(self)) {
                    self->field_610 = 2;
                    Unk_ShowSlot(self);
                } else {
                    Unk_HideInfo(self);
                    self->field_610 = 0;
                    self->field_60c = false;
                }
            } else {
                self->field_610 = 1;
                Unk_ShowSlot(self);
                self->field_60c = true;
            }
            Unk_ShowGuide(self);
            self->Unk_Refuse();
            break;
    }
}

namespace {

struct Unk_PartQuery {
    void** field_0;
    u64 field_8;
};

struct Unk_Parts {
    u8 _0[0x58];
    Unk_239a418_Ref<Unk_239a418> field_58;
};

// The guide's list in the panel's layout, or null.
inline void* Unk_FindGuide(void* const& panel) {
    if (panel == nullptr)
        return nullptr;
    if (Unk_239a418_Ref<Unk_239a418>(static_cast<Unk_Parts*>(panel)->field_58).Get() == nullptr)
        return nullptr;
    Unk_239a418_Ref<Unk_239a418> root(static_cast<Unk_Parts*>(panel)->field_58);
    void* found = nullptr;
    Unk_PartQuery query{&found, 0xe2c06acab97c29c2};
    Unk_eb7b00(reinterpret_cast<Unk_2444570*>(root.Get()),
               reinterpret_cast<Unk_eb7b00_Query*>(&query), false);
    return found;
}

}  // namespace

// 0x7100a998c0
// Fills in the guide of the buttons for the cell the cursor is on.
void Unk_a998c0(void* a0, void* a1) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    Unk_2444f50* guide = static_cast<Unk_2444f50*>(Unk_FindGuide(self->field_4c0));
    Unk_239a418_Ref<Unk_239a418> message =
        Unk_239a418_Ref<Unk_View_2b0>(self->field_2b0).Get()->field_2e8;
    Unk_239a418_Ref<Unk_239a418> target = Unk_e7eb10(self->field_60->field_b0, 0).m_ptr->field_60;
    Unk_a9bc60(self);
    {
        u64 key = 0xafc00106ba6ee7d0;
        Unk_67d450(target.Get(), &key, message.Get());
    }
    Unk_14ea4f0(guide, 0, 1, message);
    u32 line = 1;
    if (self->field_5cc == 0 && !self->field_620) {
        if (Unk_a96450(self, Unk_14e6510(reinterpret_cast<void*>(Unk_a94d30(self)), a1)) !=
            static_cast<u32>(-1)) {
            {
                u64 key = 0x4177c07893c416f0;
                Unk_67d450(target.Get(), &key, message.Get());
            }
            Unk_14ea4f0(guide, 1, 3, message);
            Unk_5cfaf0_Name name = Unk_23c82e8.Unk_5cfad0();
            Unk_14eaaf0(reinterpret_cast<u64>(guide), 1, &name);
            line = 2;
        }
    }
    if (self->field_694)
        return;
    {
        const u64 button = Unk_14e6510(reinterpret_cast<void*>(Unk_a94d30(self)), a1);
        switch (button) {
            case 0xe27c150d9964b921:
            case 0xee647be89bc9dfab:
            case 0xe3a8da0abceefdc1:
            case 0x994d3beae4ee3ab4:
            case 0xa349a2e1408b69fa:
                if (!static_cast<u8*>(Unk_e83e60(self->GetLayout(), button))[0x82])
                    return;
        }
    }
    {
        u64 key = 0xafc00306ba6eeb36;
        Unk_67d450(target.Get(), &key, message.Get());
    }
    Unk_14ea4f0(guide, line, 0, message);
}

namespace {

// Sets a line's text of the guide.
inline void Unk_SetText(Unk_239a418* target, u64 key, Unk_239a418* message) {
    Unk_67d450(target, &key, message);
}

}  // namespace

// 0x7100a9cb40
// Fills in the guide of the buttons for a cell when field_5cc is 2.
void Unk_a9cb40(void* a0, void* a1) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    const Unk_14e6d50_Pair* cell = static_cast<const Unk_14e6d50_Pair*>(a1);
    Unk_2444f50* guide = static_cast<Unk_2444f50*>(Unk_FindGuide(self->field_4c0));
    Unk_239a418_Ref<Unk_239a418> message =
        Unk_239a418_Ref<Unk_View_2b0>(self->field_2b0).Get()->field_2e8;
    Unk_239a418_Ref<Unk_239a418> target = Unk_e7eb10(self->field_60->field_b0, 0).m_ptr->field_60;
    Unk_a9bc60(self);
    Unk_SetText(target.Get(), 0xafc00106ba6ee7d0, message.Get());
    Unk_14ea4f0(guide, 0, 1, message);
    Unk_23f4760* layout = self->GetLayout();
    {
        Unk_5cfaf0_Name name = Unk_23c82e8.Unk_5cfad0();
        Unk_14eaaf0(reinterpret_cast<u64>(guide), 0, &name);
    }
    u32 line = 1;
    bool any = false;
    const u32 kind = Unk_View::KindOf(*cell);
    if (kind != 2 &&
        Unk_aac6b0_call(self->field_5e8, kind, kind == 0 ? Unk_CurrentBox() : self->field_614,
                        Unk_View::SlotOf(*cell)) != nullptr) {
        if (self->field_60c && Unk_a9d5a0(self))
            Unk_SetText(target.Get(), 0xafc30906ba712b3f, message.Get());
        else
            Unk_SetText(target.Get(), 0xafc00806ba6ef3b5, message.Get());
        Unk_14ea4f0(guide, 1, 4, message);
        any = true;
        line = 2;
    }
    const u64 button = Unk_14e6510(Unk_e840a0(layout, "poke_panel"), a1);
    switch (button) {
        case 0xb0991f876f019757:
        case 0xd72151ed210376c0:
        case 0x1c25f63e48ab9462:
            return;
    }
    const bool on = button == 0xb51bc500a3e7378b || any;
    if (!on)
        return;
    Unk_SetText(target.Get(), 0xafc00306ba6eeb36, message.Get());
    Unk_14ea4f0(guide, line, 0, message);
}

// 0x7100a9d070
// Fills in the guide of the buttons for a cell when field_5cc is over 2.
void Unk_a9d070(void* a0, void* a1) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    const Unk_14e6d50_Pair* cell = static_cast<const Unk_14e6d50_Pair*>(a1);
    Unk_2444f50* guide = static_cast<Unk_2444f50*>(Unk_FindGuide(self->field_4c0));
    Unk_239a418_Ref<Unk_239a418> message =
        Unk_239a418_Ref<Unk_View_2b0>(self->field_2b0).Get()->field_2e8;
    Unk_239a418_Ref<Unk_239a418> target = Unk_e7eb10(self->field_60->field_b0, 0).m_ptr->field_60;
    Unk_a9bc60(self);
    Unk_SetText(target.Get(), 0xafc00106ba6ee7d0, message.Get());
    Unk_14ea4f0(guide, 0, 1, message);
    Unk_23f4760* layout = self->GetLayout();
    {
        Unk_5cfaf0_Name name = Unk_23c82e8.Unk_5cfad0();
        Unk_14eaaf0(reinterpret_cast<u64>(guide), 0, &name);
    }
    u32 line = 1;
    bool any = false;
    const u32 kind = Unk_View::KindOf(*cell);
    if (kind != 2 &&
        Unk_aac6b0_call(self->field_5e8, kind, kind == 0 ? Unk_CurrentBox() : self->field_614,
                        Unk_View::SlotOf(*cell)) != nullptr) {
        if (self->field_60c && Unk_a9d5a0(self))
            Unk_SetText(target.Get(), 0xafc30906ba712b3f, message.Get());
        else
            Unk_SetText(target.Get(), 0xafc00806ba6ef3b5, message.Get());
        Unk_14ea4f0(guide, 1, 4, message);
        any = true;
        line = 2;
    }
    const u64 button = Unk_14e6510(Unk_e840a0(layout, "poke_panel"), a1);
    if (button == 0xb0991f876f019757 || button == 0xd72151ed210376c0)
        return;
    if (!(any || button == 0x1c25f63e48ab9462 || button == 0xb51bc500a3e7378b))
        return;
    Unk_SetText(target.Get(), 0xafc00306ba6eeb36, message.Get());
    Unk_14ea4f0(guide, line, 0, message);
}

// 0x7100a9c4c0
// Fills in the guide of the buttons for a cell when field_5cc is 1.
// NON_MATCHING: which button takes the last line is decided by the same comparisons, but the
// original folds the one that never does and the pokemon flag into one test and keeps the flag's
// `and`.
void Unk_a9c4c0(void* a0, void* a1) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    const Unk_14e6d50_Pair* cell = static_cast<const Unk_14e6d50_Pair*>(a1);
    Unk_2444f50* guide = static_cast<Unk_2444f50*>(Unk_FindGuide(self->field_4c0));
    Unk_239a418_Ref<Unk_239a418> message =
        Unk_239a418_Ref<Unk_View_2b0>(self->field_2b0).Get()->field_2e8;
    Unk_239a418_Ref<Unk_239a418> target = Unk_e7eb10(self->field_60->field_b0, 0).m_ptr->field_60;
    Unk_a9bc60(self);
    Unk_SetText(target.Get(), 0xafc00106ba6ee7d0, message.Get());
    Unk_14ea4f0(guide, 0, 1, message);
    {
        Unk_5cfaf0_Name name = Unk_23c82e8.Unk_5cfad0();
        Unk_14eaaf0(reinterpret_cast<u64>(guide), 0, &name);
    }
    u32 line = 1;
    bool any = false;
    const u32 kind = Unk_View::KindOf(*cell);
    if (kind != 2 &&
        Unk_aac6b0_call(self->field_5e8, kind, kind == 0 ? Unk_CurrentBox() : self->field_614,
                        Unk_View::SlotOf(*cell)) != nullptr) {
        if (self->field_60c && Unk_a9d5a0(self))
            Unk_SetText(target.Get(), 0xafc30906ba712b3f, message.Get());
        else
            Unk_SetText(target.Get(), 0xafc00806ba6ef3b5, message.Get());
        Unk_14ea4f0(guide, 1, 4, message);
        any = true;
        line = 2;
    }
    Unk_23f4760* layout = self->GetLayout();
    Unk_SetText(target.Get(), 0xafc00206ba6ee983, message.Get());
    Unk_14ea4f0(guide, line, 3, message);
    ++line;
    if (self->field_6e0) {
        Unk_SetText(target.Get(), 0xafc00c06ba6efa81, message.Get());
        Unk_14ea4f0(guide, line, 2, message);
        ++line;
    }
    const u64 button = Unk_14e6510(Unk_e840a0(layout, "poke_panel"), a1);
    if (button == 0xb0991f876f019757)
        return;
    bool on;
    if (button == 0xd72151ed210376c0 || any || button == 0xb51bc500a3e7378b)
        on = button != 0xd72151ed210376c0;
    else
        on = button == 0x1c25f63e48ab9462;
    if (button == 0x1c25f63e48ab9462)
        on &= !self->field_5d8->field_0;
    if (!on)
        return;
    Unk_SetText(target.Get(), 0xafc00306ba6eeb36, message.Get());
    Unk_14ea4f0(guide, line, 0, message);
    Unk_5cfaf0_Name name = Unk_23c82e8.Unk_5cfad0();
    Unk_14eaaf0(reinterpret_cast<u64>(guide), line, &name);
}

// 0x7100a9bd60
// Fills in the guide of the buttons for a cell when field_5cc is 0.
// NON_MATCHING: the conditions of the last line are tested with branches where the original works
// two of them out first.
void Unk_a9bd60(void* a0, void* a1) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    const Unk_14e6d50_Pair* cell = static_cast<const Unk_14e6d50_Pair*>(a1);
    Unk_2444f50* guide = static_cast<Unk_2444f50*>(Unk_FindGuide(self->field_4c0));
    Unk_239a418_Ref<Unk_View_2b0> window = self->field_2b0;
    Unk_239a418_Ref<Unk_239a418> message = window.Get()->field_2e8;
    Unk_239a418_Ref<Unk_239a418> target = Unk_e7eb10(self->field_60->field_b0, 0).m_ptr->field_60;
    Unk_a9bc60(self);
    Unk_SetText(target.Get(), 0xafc00106ba6ee7d0, message.Get());
    Unk_14ea4f0(guide, 0, 1, message);
    {
        Unk_5cfaf0_Name name = Unk_23c82e8.Unk_5cfad0();
        Unk_14eaaf0(reinterpret_cast<u64>(guide), 0, &name);
    }
    Unk_23f4760* layout = self->GetLayout();
    Unk_762d70* pokemon = nullptr;
    bool slot = false;
    const u32 kind = Unk_View::KindOf(*cell);
    if (kind != 2) {
        const u32 box = kind == 0 ? Unk_CurrentBox() : self->field_614;
        pokemon = Unk_aac6b0_call(self->field_5e8, kind, box, Unk_View::SlotOf(*cell));
        slot = true;
    }
    bool any;
    const bool held = self->field_620;
    if (self->field_61c == 2 && held) {
        const Unk_ab1ad0_Result* from = Unk_ab1ad0_get(static_cast<Unk_ab1ad0*>(self->field_5f0));
        const u32 index = Unk_aaf5d0(from->kind, from->column, from->row);
        any = Unk_aac6b0_call(self->field_5e8, from->kind, from->box, index) != nullptr;
    } else {
        any = pokemon != nullptr || held;
    }
    u32 line = 1;
    if (any) {
        if (self->field_60c && Unk_a9d5a0(self))
            Unk_SetText(target.Get(), 0xafc30906ba712b3f, message.Get());
        else
            Unk_SetText(target.Get(), 0xafc00806ba6ef3b5, message.Get());
        Unk_14ea4f0(guide, 1, 4, message);
        line = 2;
    }
    const u64 button = Unk_14e6510(Unk_e840a0(layout, "poke_panel"), a1);
    if (self->field_620) {
        if (button == 0xb0991f876f019757 || button == 0xd72151ed210376c0 ||
            button == 0x1c25f63e48ab9462)
            return;
        bool can = true;
        if (self->field_618 == 1)
            can = pokemon != nullptr || button == 0xb51bc500a3e7378b;
        if (!can)
            return;
    } else {
        if (self->field_61c != 2 || !self->field_630) {
            Unk_SetText(target.Get(), 0xafc00206ba6ee983, message.Get());
            Unk_14ea4f0(guide, line, 3, message);
            ++line;
            Unk_SetText(target.Get(), 0xafc00706ba6ef202, message.Get());
            Unk_14ea4f0(guide, line, 2, message);
            ++line;
        }
        const bool can = self->field_618 != 1 || self->field_61c != 1 || pokemon != nullptr;
        if (button == 0xb0991f876f019757) {
            if (self->field_618 != 2)
                return;
            if (!can || self->field_614 == 0)
                return;
        } else {
            if (!can)
                return;
            if (slot && self->field_61c != 2 && pokemon == nullptr)
                return;
        }
    }
    Unk_SetText(target.Get(), 0xafc00306ba6eeb36, message.Get());
    Unk_14ea4f0(guide, line, 0, message);
    Unk_5cfaf0_Name name = Unk_23c82e8.Unk_5cfad0();
    Unk_14eaaf0(reinterpret_cast<u64>(guide), line, &name);
}

static inline void Unk_OpenKeys(Unk_View* self, Unk_1f1fac0_Entry* keys, u32 count, u64 key) {
    Unk_aa4440(reinterpret_cast<Unk_aa4440_Self*>(self), keys, count, key, true, true);
}

// 0x7100a9fc60
// Shows what can be done with the slot under the cursor. Whether anything can.
bool Unk_a9fc60(void* a0) {
    Unk_View* self = static_cast<Unk_View*>(a0);
    const Unk_14e6d50_Pair cell = self->GetCell();
    Unk_Slot slot;
    self->ToSlot(cell, &slot);
    Unk_762d70* pokemon = Unk_aac6b0_call(self->field_5e8, slot.kind, slot.box, slot.index);
    switch (self->field_618) {
        case 0:
            self->ShowSummary(pokemon);
            Unk_OpenKeys(self, Unk_1f1f920, 6, 0xd670b269319411f8);
            break;
        case 2:
            self->ShowSummary(pokemon);
            if (slot.kind != 0)
                Unk_OpenKeys(self, Unk_1f1f9d0, 4, 0xd670b269319411f8);
            else if (Unk_767950(pokemon, 2))
                Unk_OpenKeys(self, Unk_1f1f990, 4, 0xd670b269319411f8);
            else
                Unk_OpenKeys(self, Unk_1f1f980, 5, 0xd670b269319411f8);
            break;
        default: {
            if (slot.kind == 0) {
                Unk_239a418_Ref<Unk_239a418> boxes = Unk_Boxes();
                if (Unk_1354430(boxes.Get(), slot.box, slot.index)) {
                    reinterpret_cast<Unk_23c81e8*>(self)->Unk_aa4680(6, 0);
                    return false;
                }
                if (Unk_aa4b20(self)) {
                    reinterpret_cast<Unk_23c81e8*>(self)->Unk_aa4680(0xb, 0);
                    return false;
                }
            }
            if (Unk_767950(pokemon, 2)) {
                reinterpret_cast<Unk_23c81e8*>(self)->Unk_aa4680(0x14, 0);
                return false;
            }
            const u32 item = Unk_762d70_call(pokemon);
            if (item == 0) {
                Unk_OpenKeys(self, Unk_1f1fa10, 2, 0xba83151f4d00be70);
            } else {
                self->Unk_CallSummary1315270(item);
                Unk_OpenKeys(self, Unk_1f1fa30, 3, 0x4dbefe37820a8c2f);
            }
            break;
        }
    }
    return true;
}

// Shows a box's slot.
static inline void Unk_ShowSlot(Unk_View* self, u32 box, u32 i) {
    Unk_762d70* pokemon = Unk_aac6b0_call(self->field_5e8, 0, box, i);
    Unk_ab0d70(static_cast<Unk_ab0c80_Self*>(self->field_5f0), reinterpret_cast<u64>(pokemon), 0, i,
               true);
    if (pokemon == nullptr)
        return;
    Unk_ab2d40(static_cast<Unk_ab0c80_Self*>(self->field_5f0), 0, i,
               Unk_aa8470(self, 0, box, i) ? 0 : 2, false);
    Unk_ab2e90(static_cast<Unk_ab0c80_Self*>(self->field_5f0), 0, i, Unk_a98a80(self, 0, box, i));
}

// Shows a slot of the party.
static inline void Unk_ShowPartySlot(Unk_View* self, u32 i) {
    Unk_762d70* pokemon = Unk_aac6b0_call(self->field_5e8, 1, 0, i);
    Unk_ab0d70(static_cast<Unk_ab0c80_Self*>(self->field_5f0), reinterpret_cast<u64>(pokemon), 3, i,
               false);
    if (pokemon == nullptr) {
        Unk_a97680(self, nullptr, i, false);
        return;
    }
    Unk_ab2d40(static_cast<Unk_ab0c80_Self*>(self->field_5f0), 3, i,
               Unk_aa8470(self, 1, 0, i) ? 0 : 2, false);
    Unk_ab2e90(static_cast<Unk_ab0c80_Self*>(self->field_5f0), 3, i, 0);
    Unk_a97680(self, pokemon, i, false);
}

// The box the cursor is on in the list of boxes.
static inline u32 Unk_ListedBox(Unk_View* self) {
    void* list = reinterpret_cast<void*>(Unk_a94d30(self));
    Unk_14e6d50_Pair cell = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(list));
    return Unk_a96450(self, Unk_14e6510(list, &cell));
}

// 0x7100aa8a00
bool Unk_23c81e8::Unk_aa8a00() {
    Unk_View* self = reinterpret_cast<Unk_View*>(this);
    if (!Unk_ab1a20(self->field_5f0))
        return false;
    Unk_ab2a10(reinterpret_cast<u64>(self->field_5f0), true);
    self->Unk_ShowPart(false);
    Unk_ab2a10(reinterpret_cast<u64>(self->field_5f0), false);
    const u32 box = Unk_ListedBox(self);
    Unk_239a418_Ref<Unk_239a418> boxes = Unk_Boxes();
    for (u32 i = 0; i < 30; ++i)
        Unk_ShowSlot(self, box, i);
    Unk_aa6ac0(this, box);
    const Unk_ab1ad0_Result* from = Unk_ab1ad0_get(static_cast<Unk_ab1ad0*>(self->field_5f0));
    if (from->kind == 1) {
        for (u32 i = 0; i < 6; ++i)
            Unk_ShowPartySlot(self, i);
    } else {
        Unk_aa6ac0(this, from->box);
    }
    self->field_620 = false;
    if (self->field_5cc == 0)
        Unk_a959b0(self, true);
    Unk_ab16c0_set(static_cast<Unk_ab16c0*>(self->field_5f0));
    Unk_14e1a30(Unk_e84310(self->GetLayout(), 0x24b1606b667538d3), false);
    Unk_a94fd0(true);
    return true;
}

// Which of the marks' lists has the slot the item was taken from: 4 if none is shown.
static inline u32 Unk_ListOf(const Unk_View* self, const Unk_aafbb0_Result* from) {
    Unk_239a418_Ref<Unk_239a418> boxes = Unk_Boxes();
    if (from->kind == 0 &&
        from->box == Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(boxes.Get())))
        return 0;
    if (from->kind == 1)
        return from->box == self->field_614 ? 3 : 4;
    return 4;
}

// Whether the window's animation is over.
static inline bool Unk_IsOver(const Unk_View* self, u64 key) {
    const Unk_View_2b0* window = self->field_2b0.Get();
    return window == nullptr ||
           Unk_14ab2b0(reinterpret_cast<u64>(window), reinterpret_cast<u64>(&key));
}

// 0x7100aa9ba0
// Puts the held item back where it came from, or gives it to the cell's pokemon.
bool Unk_23c81e8::Unk_aa9ba0(u32* state) {
    Unk_View* self = reinterpret_cast<Unk_View*>(this);
    const Unk_aafbb0_Result* from = Unk_aafbb0_getField690Ptr(self->field_5f8);
    Unk_14e6d50_Pair cell = self->GetCell();
    Unk_Slot slot;
    self->ToSlot(cell, &slot);
    switch (*state) {
        case 0: {
            if (!Unk_IsOver(self, 0xcb4c8ebbb4b8e8b8))
                return false;
            Unk_762d70* pokemon = Unk_aac6b0_call(self->field_5e8, slot.kind, slot.box, slot.index);
            const u8* icons =
                Unk_ab1140(reinterpret_cast<u64>(self->field_5f0), slot.kind == 0 ? 0 : 3);
            Unk_aaf920(self->field_5f8, Unk_762d70_call(pokemon), 0, icons[slot.index]);
            Unk_SetMark(self->field_5f0, slot,
                        Unk_aa8470(self, slot.kind, slot.box, slot.index) ? 0 : 2, false);
            if (from->item != 0 &&
                (from->kind != slot.kind || from->box != slot.box || from->index != slot.index)) {
                Unk_239a418_Ref<Unk_239a418> boxes = Unk_Boxes();
                f32 x = 0.0f;
                f32 y = 0.0f;
                if (from->kind != 0) {
                    Unk_ab30e0(self->field_5f0, from->kind, 0, from->index, &x, &y);
                } else {
                    const s32 shown =
                        Unk_1354890_getField56e(reinterpret_cast<const Unk_1354890*>(boxes.Get()));
                    if (shown != from->box)
                        Unk_ab30e0(self->field_5f0, from->kind, -1,
                                   Unk_WayTo(boxes.Get(), from->box, shown), &x, &y);
                    else
                        Unk_ab30e0(self->field_5f0, from->kind, 0, from->index, &x, &y);
                }
                Unk_aafbc0(x, y, self->field_5f8);
                Unk_aaf920(self->field_5f8, from->item, 1, 0);
                *state = 2;
                return false;
            }
            *state = 1;
        }
        // fallthrough
        case 1: {
            if (from->kind != slot.kind || from->box != slot.box || from->index != slot.index) {
                const u32 list = Unk_ListOf(self, from);
                if (list != 4) {
                    const u16 item = Unk_762d70_call(
                        Unk_aac6b0_call(self->field_5e8, from->kind, from->box, from->index));
                    const bool empty = item == 0;
                    Unk_ab2d40(static_cast<Unk_ab0c80_Self*>(self->field_5f0), list, from->index,
                               Unk_aa8470(self, from->kind, from->box, from->index) ? 0 : 2, empty);
                    const u8* icons = Unk_ab1140(reinterpret_cast<u64>(self->field_5f0), list);
                    Unk_aaf920(self->field_5f8, item, 0, icons[from->index]);
                }
            }
            Unk_aaf920(self->field_5f8, 0, 1, 0);
            if (self->field_60c)
                Unk_a95550(self, &cell, false);
            Unk_aafb90_set(reinterpret_cast<Unk_aafb90*>(self->field_5f8), 2, 0, 0, 0);
            self->field_620 = false;
            if (self->field_5cc == 0)
                Unk_a959b0(self, true);
            Unk_14e6d50_Pair now = self->GetCell();
            switch (self->field_5cc) {
                case 0:
                    Unk_a9bd60(self, &now);
                    break;
                case 2:
                    Unk_a9cb40(self, &now);
                    break;
                case 1:
                    Unk_a9c4c0(self, &now);
                    break;
                default:
                    Unk_a9d070(self, &now);
                    break;
            }
            return true;
        }
        case 2:
            if (Unk_aafc20(self->field_5f8))
                return false;
            Unk_aaf920(self->field_5f8, 0, 1, 0);
            *state = 1;
            return false;
        default:
            return false;
    }
}
