// Scope: common
//
// Functions of the Pokemon list's view ("PokeListViewBattle", Unk_242cae8): the page it shows is
// set (Unk_12c0c80), the panel beside the chosen Pokemon follows the choice (Unk_12c0410), and
// a sound's or an animation's event sets what comes next (Unk_12c0a50). Placeholder names: rename
// once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5be980.h"
#include "unsorted/Unk_112dd40.h"
#include "unsorted/Unk_add740_Callable.h"

struct Unk_23f4760;
struct Unk_14aaec0_Parts;
class Unk_14abe00_Parts : public Unk_239a418 {
public:
    u8 _60[0x280];
    Unk_239a418* field_2e0;
    Unk_239a418* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_14abe00_Parts, field_2e8, 0x2e8);
struct Unk_17919c0;
void Unk_1500c40(u64);
struct Unk_14aad40_Part {
    u8 _0[0x58];
    u8 field_58_0 : 1;
};
Unk_14aad40_Part* Unk_14aad40(const Unk_14aaec0_Parts* parts, const u64& key);

class Unk_e7eb10_Object : public Unk_239a418 {
public:
    Unk_239a418* field_60;
};
struct Unk_12c0410_Owner {
    u8 _0[0xb0];
    u64 field_b0;
};
class Unk_12c0c80_Animation : public Unk_239a418 {
public:
    u8 _60[0x80];
    u64 field_e0;
};

// The Pokemon the list goes through.
class Unk_12c0410_Pokemon {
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
    // The Pokemon of the index.
    virtual void* vf10(u32 index);
};

// A trainer's name, and the two bytes that go with it.
struct Unk_12c0410_Name {
    Unk_239a418_Ref<Unk_239a418> field_0;
    u8 field_8;
    u8 field_9;
};
PKMN_SIZE_ASSERT(Unk_12c0410_Name, 0x10);

// What the list is opened with and what's chosen in it.
struct Unk_12c0410_List {
    void* Unk_At(u32 index) const { return field_8->vf10(index); }
    void* Unk_Chosen() const {
        if (field_0 == 2 && field_108 <= field_10)
            return Unk_At(field_108 + field_10 - 3);
        return Unk_At(field_10);
    }
    // Whether the choice isn't one of the Pokemon themselves.
    bool Unk_IsOther() const {
        const u32 index = field_10;
        if (field_0 == 2)
            return index >= field_108;
        if (index == 0)
            return false;
        return field_0 == 3;
    }

    // The name of whom the choice belongs to.
    Unk_12c0410_Name Unk_Name() const {
        switch (field_0) {
            case 2:
                if (field_10 >= field_108)
                    return field_20[1];
                break;
            case 3:
                return field_20[field_10];
        }
        return field_20[0];
    }
    // Whether it holds more than one trainer's Pokemon.
    bool Unk_IsShared() const { return field_0 == 2 || field_0 == 3; }

    // Whether the place shows one of one's own.
    bool Unk_IsOwn(u64 index) const {
        if (field_0 == 2)
            return index < field_108;
        return field_0 != 3 || index == 0;
    }

    u32 field_0;
    Unk_12c0410_Pokemon* field_8;
    u32 field_10;
    u8 _14[0x4];
    u32 field_18;
    u32 field_1c;
    Unk_12c0410_Name field_20[4];
    u32 field_60;
    u8 _64[0x7c];
    s32 field_e0;
    s32 field_e4;
    u8 _e8[0x1c];
    u32 field_104;
    u32 field_108;
    bool field_10c[6];
};
PKMN_OFFSET_ASSERT(Unk_12c0410_List, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_12c0410_List, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12c0410_List, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_12c0410_List, field_104, 0x104);

// The names of an entry's animations.
struct Unk_12c0c80_Entry {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
};
PKMN_SIZE_ASSERT(Unk_12c0c80_Entry, 0x28);
extern const Unk_12c0c80_Entry Unk_1f30d80[6] __attribute__((visibility("hidden")));

struct Unk_12c3280;
struct Unk_12c32b0;
struct Unk_12c32b0_arg1;
struct Unk_12c32c0;
struct Unk_12c32c0_arg1;
// The callable's functions: called, disposed of, copied, moved.
void Unk_12c3280(void* captured, void* arg) __attribute__((visibility("hidden")));
void Unk_12c32a0_update() __attribute__((visibility("hidden")));
void Unk_12c32b0_set(const Unk_12c32b0*, Unk_12c32b0_arg1*) __attribute__((visibility("hidden")));
void Unk_12c32c0_set(const Unk_12c32c0*, Unk_12c32c0_arg1*) __attribute__((visibility("hidden")));

struct Unk_93c570_Find {
    Unk_239a418** field_0;
    u64 field_8;
};
void Unk_93c570(Unk_239a418* root, Unk_93c570_Find* query, bool);
void Unk_14e3670(u64 choices, u32 index, void* object);  // a reference by value

// The menu's choices.
struct Unk_12bfa20_Choices : Unk_239a418 {
    u8 _60[0x100];
    Unk_add740_Callable field_160;
};
PKMN_OFFSET_ASSERT(Unk_12bfa20_Choices, field_160, 0x160);
struct Unk_12bfa20_Menu {
    u8 _0[0x58];
    Unk_239a418_Ref<Unk_239a418> field_58;
};
inline Unk_239a418_Ref<Unk_239a418> Unk_RootOf(const Unk_12bfa20_Menu* menu) {
    return menu->field_58;
}
inline Unk_12bfa20_Choices* Unk_FindChoices(const Unk_239a418_Ref<Unk_239a418>& root) {
    Unk_239a418* found = nullptr;
    Unk_93c570_Find query = {&found, 0x18cd1891cbc1757a};
    Unk_93c570(root.m_ptr, &query, false);
    return reinterpret_cast<Unk_12bfa20_Choices*>(found);
}

// An entry's row, as what shows it takes it (0x71012b7e10).
struct Unk_12b7e10_Row {
    Unk_239a418_Ref<Unk_14abe00_Parts> field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_239a418_Ref<Unk_239a418> field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
    Unk_239a418_Ref<Unk_239a418> field_20;
    bool field_28 = false;
    void* field_30 = nullptr;
    void* field_38 = nullptr;
};
PKMN_SIZE_ASSERT(Unk_12b7e10_Row, 0x40);
// The names of an entry's panes.
struct Unk_12b7e10_Names {
    u64 field_0[0x30];
};
PKMN_SIZE_ASSERT(Unk_12b7e10_Names, 0x180);
extern const Unk_12b7e10_Names Unk_1f30e70[6] __attribute__((visibility("hidden")));
void Unk_12b7e10(void* entry, void* row, void* names);
void Unk_12bdd50(void* entry);

// What a move's panel is set up with (0x71014da630).
struct Unk_14da630_Panes {
    Unk_239a418_Ref<Unk_14abe00_Parts> field_0;
    u64 field_8[15] = {};
};
PKMN_SIZE_ASSERT(Unk_14da630_Panes, 0x80);
struct Unk_14da630_Texts {
    Unk_239a418_Ref<Unk_239a418> field_0;
    u64 field_8[10] = {};
};
PKMN_SIZE_ASSERT(Unk_14da630_Texts, 0x58);
struct Unk_14da630_Keys {
    u64 field_0 = 0;
    u64 field_8 = 0;
};
void Unk_14da630(void* panel, void* panes, void* texts, void* keys);
void Unk_14da810(void* panel, void* pokemon, u32 index, bool arg3);
// The names a move's panel is found by.
struct Unk_12c1b20_Panel {
    u64 field_0;
    u64 field_8[2];
    u64 field_18[2];
    u64 field_28[2];
    u64 field_38[2];
    u64 field_48[2];
    u64 field_58[10];
    u64 field_a8;
};
PKMN_SIZE_ASSERT(Unk_12c1b20_Panel, 0xb0);
extern const Unk_12c1b20_Panel Unk_1f318f0[4] __attribute__((visibility("hidden")));

struct Unk_14e62c0_Cell {
    u32 field_0;
    u32 field_4;
};
void Unk_14e6d90(u64 list, const Unk_14e62c0_Cell& cell, bool value);
void Unk_14e1a30(u64 pane, bool value);
struct Unk_762d50;
bool Unk_762d50_call(const Unk_762d50*);
u8 Unk_765de0(void* pokemon);

// What an entry's three parts are set up with.
struct Unk_12b7e10_Frame {
    Unk_239a418_Ref<Unk_14abe00_Parts> field_0;
    Unk_239a418_Ref<Unk_239a418> field_8;
    Unk_239a418_Ref<Unk_239a418> field_10;
    u64 field_18[11];
    void* field_70;
    void* field_78;
};
struct Unk_12b7e10_FrameOwner {
    u8 _0[0x8];
    Unk_12b7e10_Frame field_8;
};
struct Unk_14d74f0_Panes {
    Unk_239a418_Ref<Unk_239a418> field_0;
    Unk_239a418_Ref<Unk_14abe00_Parts> field_8;
    Unk_239a418_Ref<Unk_239a418> field_10;
    u64 field_18[12] = {};
};
PKMN_SIZE_ASSERT(Unk_14d74f0_Panes, 0x78);
struct Unk_12b7e10_Mark {
    Unk_239a418_Ref<Unk_14abe00_Parts> field_0;
    u64 field_8;
    u64 field_10;
};
struct Unk_12b7e10_MarkOwner {
    u8 _0[0x58];
    Unk_12b7e10_Mark field_58;
};
void Unk_14d74f0(void* gauge, void* panes);
void Unk_12b81a0(void* row, void* from);
void Unk_12b82d0(void* entry);

// An entry of the list.
struct Unk_12b7e10_Entry {
    u8 _0[0x8];
    Unk_12b7e10_Row field_8;
    Unk_12b7e10_Names field_48;
    Unk_12b7e10_FrameOwner* field_1c8;
    u8 _1d0[0x18];
    void* field_1e8;
    Unk_12b7e10_MarkOwner* field_1f0;
    u8 _1f8[0x18];
    u32 field_210;
};
PKMN_OFFSET_ASSERT(Unk_12b7e10_Entry, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_12b7e10_Entry, field_210, 0x210);
PKMN_SIZE_ASSERT(Unk_12b7e10_Entry, 0x218);
struct Unk_12c1b20_Icons {
    u8 _0[0x3e0];
};
struct Unk_12c1b20_Bars {
    u8 _0[0x3d0];
};

struct Unk_12c32d0_Button {
    void Unk_Set(bool value) { field_141 = value; }

    u8 _0[0x141];
    bool field_141;
};

struct Unk_12c0410_View {
    Unk_12b7e10_Entry* Unk_EntryOf(u32 index) { return &field_5d8[index]; }
    Unk_12b7e10_Entry* Unk_EntryAt(s64 index) { return &field_5d8[index]; }
    // What the class's base does with an event.
    void Unk_Forward() {
        if (field_4c0 != 0)
            Unk_1500c40(field_4c0);
    }
    Unk_14aad40_Part* Unk_Part(u64 key) {
        const Unk_14aaec0_Parts* parts = reinterpret_cast<const Unk_14aaec0_Parts*>(field_2b0);
        return Unk_14aad40(parts, key);
    }
    const Unk_12c0c80_Entry& Unk_Entry() const { return Unk_1f30d80[field_5d0->field_10]; }

    u8 _0[0x60];
    Unk_12c0410_Owner* field_60;
    u8 _68[0x98];
    u8 field_100[0x1b0];
    Unk_14abe00_Parts* field_2b0;
    u8 _2b8[0x208];
    u64 field_4c0;
    Unk_12c1b20_Icons* field_4c8;
    u8 _4d0[0x18];
    Unk_12c1b20_Bars* field_4e8;
    u8 _4f0[0x40];
    Unk_239a418* field_530;
    u8 _538[0x98];
    Unk_12c0410_List* field_5d0;
    Unk_12b7e10_Entry* field_5d8;
    u8 _5e0[0x18];
    u64 field_5f8;
    u8 _600[0xa4];
    u32 field_6a4;
    u8 _6a8[0x8];
    Unk_12c32d0_Button* field_6b0;
    Unk_12c32d0_Button* field_6b8;
    u8 _6c0[0x38];
    void* field_6f8[4];
    s32 field_718;
};
PKMN_OFFSET_ASSERT(Unk_12c0410_View, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12c0410_View, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_12c0410_View, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_12c0410_View, field_6a4, 0x6a4);
PKMN_OFFSET_ASSERT(Unk_12c0410_View, field_718, 0x718);

Unk_239a418_Ref<Unk_e7eb10_Object> Unk_e7eb10(u64 owner, u32 id);
Unk_14aad40_Part* Unk_14aad40(const Unk_14aaec0_Parts* parts, const u64& key);
Unk_12c0c80_Animation* Unk_e83e60(Unk_23f4760* body, const u64& key);
f32 Unk_e83a20(void* body, void* key);
void Unk_e83930(Unk_23f4760* body, const u64& key, f32 time);
Unk_17919c0* Unk_8efdd0(void* parts, void* key);
void Unk_17919c0_set(Unk_17919c0*);
void Unk_67d450(Unk_239a418* object, u64* key, Unk_239a418* target);
void Unk_14ac370(Unk_14abe00_Parts* parts, u64 key, u32 arg);
void Unk_1500c40(u64);
bool Unk_767950(void* pokemon, u32 kind);
u32 Unk_765520(void* pokemon);
void Unk_12bf910(void* view, u64 text, u64 pane, void* object);
void Unk_12c2740(void* view, u32 page);
void Unk_12c27e0(void* view);
void Unk_12c0c80(void* view, u32 page);

template <class T>
inline void* Unk_ByValue(T value) {
    return &value;
}

// 0x71012bf910
void Unk_12bf910(void* a0, u64 text, u64 pane, void* a3) {
    Unk_12c0410_View* self = static_cast<Unk_12c0410_View*>(a0);
    Unk_239a418* object = *static_cast<Unk_239a418**>(a3);
    {
        Unk_239a418_Ref2<Unk_14abe00_Parts> parts(self->field_2b0);
        Unk_67d450(object, &text, Unk_239a418_Ref2<Unk_239a418>(parts.m_ptr->field_2e8).m_ptr);
    }
    Unk_14ac370(Unk_239a418_Ref2<Unk_14abe00_Parts>(self->field_2b0).m_ptr,
                reinterpret_cast<u64>(&pane), 0xa);
}

// NON_MATCHING: the original tests the parts twice at the end, once for each of their two
// references (the held one's and the copied one's); here the second test is folded into the first.
// 0x71012b7e10
void Unk_12b7e10(void* a0, void* a1, void* a2) {
    Unk_12b7e10_Entry* entry = static_cast<Unk_12b7e10_Entry*>(a0);
    Unk_12b7e10_Row* row = static_cast<Unk_12b7e10_Row*>(a1);
    const Unk_12b7e10_Names* names = static_cast<const Unk_12b7e10_Names*>(a2);
    Unk_12b81a0(&entry->field_8, row);
    entry->field_48 = *names;
    {
        Unk_12b7e10_Frame frame;
        frame.field_0 = row->field_0;
        frame.field_10 = row->field_18;
        frame.field_18[0] = names->field_0[3];
        frame.field_18[1] = names->field_0[4];
        frame.field_18[2] = names->field_0[5];
        frame.field_18[3] = names->field_0[6];
        frame.field_18[4] = names->field_0[7];
        frame.field_18[5] = names->field_0[8];
        frame.field_18[8] = names->field_0[0x26];
        frame.field_18[9] = names->field_0[0x27];
        frame.field_18[10] = names->field_0[0x1e];
        frame.field_8 = row->field_20;
        frame.field_18[7] = names->field_0[0x23];
        frame.field_18[6] = names->field_0[0x24];
        frame.field_70 = entry->field_8.field_30;
        frame.field_78 = entry->field_8.field_38;
        entry->field_1c8->field_8 = frame;
    }
    {
        Unk_14d74f0_Panes panes;
        panes.field_0 = row->field_10;
        panes.field_8 = row->field_0;
        panes.field_10 = row->field_18;
        panes.field_18[0] = names->field_0[0x13];
        panes.field_18[1] = names->field_0[0x14];
        panes.field_18[2] = names->field_0[0x15];
        panes.field_18[3] = names->field_0[0x16];
        panes.field_18[4] = names->field_0[0x17];
        panes.field_18[5] = names->field_0[0x18];
        panes.field_18[6] = names->field_0[0x19];
        panes.field_18[7] = names->field_0[0x1a];
        panes.field_18[9] = names->field_0[0x28];
        panes.field_18[10] = names->field_0[0x29];
        panes.field_18[11] = names->field_0[0x2a];
        Unk_14d74f0(entry->field_1e8, &panes);
    }
    {
        Unk_12b7e10_Mark mark;
        mark.field_0 = row->field_0;
        mark.field_8 = names->field_0[0x1c];
        mark.field_10 = names->field_0[0x1d];
        entry->field_1f0->field_58 = mark;
    }
    Unk_12b82d0(entry);
    entry->field_210 = Unk_765520(row->field_10.m_ptr);
}

// Whether a text has a name.
inline bool Unk_IsNamed(const u64& name) {
    return name != Unk_112dd40_Hash("") && name != 0;
}

// 0x71012bfa20
void Unk_12bfa20(void* a0, u64* names) {
    Unk_12c0410_View* self = static_cast<Unk_12c0410_View*>(a0);
    if (!Unk_IsNamed(names[0]))
        return;
    const Unk_12bfa20_Menu* menu = reinterpret_cast<const Unk_12bfa20_Menu*>(self->field_4c0);
    if (menu == nullptr || Unk_RootOf(menu).m_ptr == nullptr)
        return;
    Unk_12bfa20_Choices* choices =
        Unk_FindChoices(Unk_RootOf(reinterpret_cast<const Unk_12bfa20_Menu*>(self->field_4c0)));
    if (choices == nullptr)
        return;
    Unk_239a418_Ref<Unk_239a418> object(Unk_e7eb10(self->field_60->field_b0, 0).m_ptr->field_60);
    Unk_239a418_Ref2<Unk_239a418> texts(
        Unk_239a418_Ref<Unk_14abe00_Parts>(self->field_2b0).m_ptr->field_2e8);
    for (u32 i = 0; i < 7; ++i) {
        if (!Unk_IsNamed(names[i]))
            continue;
        Unk_67d450(object.m_ptr, &names[i], texts.m_ptr);
        Unk_14e3670(reinterpret_cast<u64>(choices), i, Unk_ByValue(texts));
    }
    choices->field_160.Assign(choices->field_160.field_0.field_8,
                              Unk_add740_Callable(self, &Unk_12c3280, &Unk_12c32a0_update,
                                                  &Unk_12c32b0_set, &Unk_12c32c0_set));
}

// NON_MATCHING: the original hashes the five texts' names in a loop that's unrolled late, so the
// last choice stays a branch; the names aren't known, and with their hashes it's a csel.
// 0x71012c0410
void Unk_12c0410(void* a0, u32) {
    Unk_12c0410_View* self = static_cast<Unk_12c0410_View*>(a0);
    void* pokemon = self->field_5d0->Unk_Chosen();
    Unk_239a418_Ref<Unk_239a418> object(Unk_e7eb10(self->field_60->field_b0, 0).m_ptr->field_60);
    u64 text;
    if (self->field_5d0->Unk_IsOther()) {
        text = 0x1a38ed75296b3446;
    } else if (Unk_767950(pokemon, 2) || Unk_765520(pokemon) == 0) {
        text = 0x1a38ee75296b35f9;
    } else {
        const Unk_12c0410_List* list = self->field_5d0;
        const u32 index = list->field_10;
        if (list->field_18 == index || list->field_1c == index)
            text = 0x1a38ec75296b3293;
        else if (list->field_104 == index || list->field_e0 == index || list->field_e4 == index)
            text = 0x1a38f075296b395f;
        else
            text = 0x1a38eb75296b30e0;
    }
    Unk_12bf910(self, text, 0xf711f234e7fad910, Unk_ByValue(object));
}

// 0x71012c0a50
void Unk_12c0a50(void* a0, void*, s64 event) {
    Unk_12c0410_View* self = static_cast<Unk_12c0410_View*>(a0);
    switch (event) {
        case static_cast<s64>(Unk_112dd40_Hash("left_button")):
        case static_cast<s64>(Unk_112dd40_Hash("right_button")):
            if (!Unk_767950(self->field_5d0->Unk_Chosen(), 2))
                Unk_12c0c80(self, (self->field_718 + 1) % 2);
            break;
        case static_cast<s64>(Unk_112dd40_Hash("button_00")):
        case static_cast<s64>(Unk_112dd40_Hash("button_01")):
        case static_cast<s64>(Unk_112dd40_Hash("button_02")):
        case static_cast<s64>(Unk_112dd40_Hash("button_03")):
        case static_cast<s64>(Unk_112dd40_Hash("button_04")):
        case static_cast<s64>(Unk_112dd40_Hash("button_05")):
            self->field_6a4 = 1;
            break;
        case static_cast<s64>(Unk_112dd40_Hash("cancel_button")): {
            const Unk_12c0410_List* list = self->field_5d0;
            switch (list->field_60) {
                case 0:
                case 3:
                    self->field_6a4 = 2;
                    self->Unk_Forward();
                    return;
                case 2:
                    if (list->field_e0 != -1 || list->field_e4 != -1)
                        self->field_6a4 = 3;
                    self->Unk_Forward();
                    return;
            }
            break;
        }
    }
    self->Unk_Forward();
}

// 0x71012c0c80
void Unk_12c0c80(void* a0, u32 page) {
    Unk_12c0410_View* self = static_cast<Unk_12c0410_View*>(a0);
    self->field_718 = page;
    Unk_239a418_Ref<Unk_239a418> object(Unk_e7eb10(self->field_60->field_b0, 0).m_ptr->field_60);
    Unk_23f4760* body = reinterpret_cast<Unk_23f4760*>(self->field_100);
    Unk_12c0c80_Animation* animation = Unk_e83e60(body, self->Unk_Entry().field_0);
    bool shown;
    if (page == 0) {
        animation->field_e0 = self->Unk_Entry().field_10;
        Unk_12bf910(self, 0x48db2390989868df, 0xc8d53af1bf4076d3, Unk_ByValue(object));
        shown = false;
    } else {
        animation->field_e0 = 0xcbf29ce484222645;
        Unk_12bf910(self, 0x80d62774140a6c69, 0x031bd594fa8f17ec, Unk_ByValue(object));
        Unk_12bf910(self, 0x80d62674140a6ab6, 0x86a22e2278794cc3, Unk_ByValue(object));
        Unk_12bf910(self, 0x80d62574140a6903, 0xc8d53af1bf4076d3, Unk_ByValue(object));
        shown = true;
    }
    self->Unk_Part(Unk_112dd40_Hash("pane_P_01"))->field_58_0 = shown;
    self->Unk_Part(Unk_112dd40_Hash("pane_P_02"))->field_58_0 = shown;
    self->Unk_Part(Unk_112dd40_Hash("pane_P_04"))->field_58_0 = shown;
    Unk_14aad40_Part* page1 = self->Unk_Part(Unk_112dd40_Hash("pane_P_07"));
    page1->field_58_0 = !shown;
    Unk_12c2740(self, page);
    if (page == 0) {
        const f32 length = Unk_e83a20(body, const_cast<u64*>(&self->Unk_Entry().field_18));
        Unk_e83930(body, self->Unk_Entry().field_18, length);
    }
    Unk_14abe00_Parts* parts = self->field_2b0;
    u64 key = Unk_112dd40_Hash("pane_A_alignment_00");
    Unk_17919c0_set(Unk_8efdd0(parts, &key));
    Unk_12c27e0(self);
}

inline bool Unk_IsEmpty(void* pokemon) {
    return Unk_762d50_call(static_cast<const Unk_762d50*>(pokemon));
}
// Holds an object that's given as a pointer.
template <class T>
inline void Unk_Hold(Unk_239a418_Ref<T>& ref, T* const& object) {
    ref = reinterpret_cast<const Unk_239a418_Ref<T>&>(object);
}

// NON_MATCHING: in the last loop the pointer to the entries is stepped before the one to the names;
// all else is the same.
// 0x71012c1b20
void Unk_12c1b20(void* a0) {
    Unk_12c0410_View* self = static_cast<Unk_12c0410_View*>(a0);
    Unk_239a418_Ref<Unk_239a418> held(reinterpret_cast<Unk_239a418*>(self->field_5d0->field_8));
    const Unk_12c0410_Pokemon* const& list =
        reinterpret_cast<const Unk_12c0410_Pokemon* const&>(held.m_ptr);
    Unk_12c0410_Pokemon* pokemon = const_cast<Unk_12c0410_Pokemon*>(list);
    Unk_239a418_Ref<Unk_239a418> object(Unk_e7eb10(self->field_60->field_b0, 0).m_ptr->field_60);
    Unk_23f4760* body = reinterpret_cast<Unk_23f4760*>(self->field_100);
    Unk_12b7e10_Row row;
    row.field_0 = Unk_239a418_Ref<Unk_14abe00_Parts>(self->field_2b0);
    row.field_18 = object;
    row.field_20 = Unk_239a418_Ref<Unk_239a418>(self->field_530);
    Unk_12c1b20_Icons* icons = self->field_4c8;
    Unk_12c1b20_Bars* bars = self->field_4e8;
    auto show = [&](u32 place, u32 index) {
        Unk_Hold(row.field_10, static_cast<Unk_239a418*>(pokemon->vf10(index)));
        row.field_30 = &icons[place];
        row.field_38 = &bars[place];
        row.field_28 = self->field_5d0->field_10c[place];
        Unk_12b7e10(self->Unk_EntryOf(place), &row,
                    const_cast<Unk_12b7e10_Names*>(&Unk_1f30e70[place]));
    };
    auto disable = [&](u32 place) {
        Unk_14e1a30(reinterpret_cast<u64>(row.field_8.m_ptr), false);
        Unk_14e6d90(self->field_5f8, Unk_14e62c0_Cell{0, place}, false);
    };
    if (self->field_5d0->field_0 == 2) {
        for (u32 i = 0; i < 3; ++i) {
            Unk_Hold(row.field_8,
                     static_cast<Unk_239a418*>(Unk_e83e60(body, Unk_1f30d80[i].field_0)));
            if (self->field_5d0->field_108 <= i)
                disable(i);
            show(i, i);
            Unk_e83930(body, Unk_1f30d80[i].field_20, 0.0f);
        }
        for (u32 i = 0; i < 3; ++i) {
            const u32 index = self->field_5d0->field_108 + i;
            Unk_Hold(row.field_8,
                     static_cast<Unk_239a418*>(Unk_e83e60(body, Unk_1f30d80[i + 3].field_0)));
            if (Unk_IsEmpty(pokemon->vf10(index)))
                disable(i + 3);
            show(i + 3, index);
            Unk_e83930(body, Unk_1f30d80[i + 3].field_20, 1.0f);
        }
    } else {
        for (u64 i = 0; i < 6; ++i) {
            Unk_Hold(row.field_8,
                     static_cast<Unk_239a418*>(Unk_e83e60(body, Unk_1f30d80[i].field_0)));
            if (Unk_IsEmpty(pokemon->vf10(i)))
                disable(i);
            show(i, i);
            Unk_e83930(body, Unk_1f30d80[i].field_20,
                       static_cast<f32>(!self->field_5d0->Unk_IsOwn(i)));
        }
    }
    Unk_12bdd50(self->Unk_EntryOf(self->field_5d0->field_10));
    Unk_14da630_Panes panes;
    Unk_14da630_Keys keys;
    Unk_14da630_Texts texts;
    panes.field_0 = Unk_239a418_Ref<Unk_14abe00_Parts>(self->field_2b0);
    texts.field_0 = object;
    void* chosen = self->field_5d0->Unk_Chosen();
    for (u32 i = 0; i < 4; ++i) {
        const Unk_12c1b20_Panel& names = Unk_1f318f0[i];
        panes.field_8[0] = names.field_8[0];
        panes.field_8[3] = names.field_8[1];
        panes.field_8[1] = names.field_18[0];
        panes.field_8[7] = names.field_18[1];
        panes.field_8[8] = names.field_28[0];
        panes.field_8[9] = names.field_28[1];
        panes.field_8[10] = names.field_38[0];
        panes.field_8[11] = names.field_38[1];
        panes.field_8[12] = names.field_48[0];
        panes.field_8[13] = names.field_48[1];
        panes.field_8[14] = names.field_a8;
        texts.field_8[0] = names.field_58[0];
        texts.field_8[1] = names.field_58[1];
        texts.field_8[3] = names.field_58[2];
        texts.field_8[4] = names.field_58[3];
        texts.field_8[5] = names.field_58[4];
        texts.field_8[6] = names.field_58[5];
        texts.field_8[7] = names.field_58[6];
        texts.field_8[8] = names.field_58[7];
        texts.field_8[9] = names.field_58[8];
        keys.field_8 = names.field_58[9];
        Unk_14da630(self->field_6f8[i], &panes, &texts, &keys);
        if (i < Unk_765de0(chosen))
            Unk_14da810(self->field_6f8[i],
                        Unk_ByValue(Unk_239a418_Ref<Unk_239a418>(
                            static_cast<Unk_239a418*>(self->field_5d0->Unk_Chosen()))),
                        i, false);
    }
}

// The view named "PokeListView".
struct Unk_12bcba0_View {
    void Unk_Forward() {
        if (field_4c0 != 0)
            Unk_1500c40(field_4c0);
    }

    u8 _0[0x60];
    Unk_12c0410_Owner* field_60;
    u8 _68[0x98];
    u8 field_100[0x1b0];
    Unk_14abe00_Parts* field_2b0;
    u8 _2b8[0x208];
    u64 field_4c0;
    Unk_12c1b20_Icons* field_4c8;
    u8 _4d0[0x18];
    Unk_12c1b20_Bars* field_4e8;
    u8 _4f0[0x40];
    Unk_239a418* field_530;
    u8 _538[0x98];
    Unk_12c0410_List* field_5d0;
    Unk_12c0410_Pokemon* field_5d8;
    Unk_12b7e10_Entry* field_5e0;
    u8 _5e8[0x18];
    void* field_600;
    u8 _608[0x128];
    u32 field_730;
};
PKMN_OFFSET_ASSERT(Unk_12bcba0_View, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_12bcba0_View, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_12bcba0_View, field_730, 0x730);

struct Unk_7847d0;
struct Unk_14e6d50;
struct Unk_762d70;
u32 Unk_7847d0_getField88(const Unk_7847d0*);
u16 Unk_762d70_call(const Unk_762d70*);
u32 Unk_14e6d50_split(const Unk_14e6d50*);
bool Unk_14e68e0(void*);
void Unk_14e6ac0(void*, bool);
bool Unk_1502120(const Unk_5cfaf0_Name&);
extern const Unk_5cfad0_Literal Unk_242c958 __attribute__((visibility("hidden")));
extern const Unk_5cfad0_Literal Unk_242c970 __attribute__((visibility("hidden")));

inline u32 Unk_CountOf(const Unk_12c0410_List* list) {
    return Unk_7847d0_getField88(reinterpret_cast<const Unk_7847d0*>(list->field_8));
}
inline bool Unk_HasItem(const Unk_12c0410_List* list) {
    for (u32 i = 0; i < Unk_CountOf(list); ++i) {
        if (Unk_762d70_call(static_cast<const Unk_762d70*>(list->Unk_At(i))) != 0)
            return true;
    }
    return false;
}

// 0x71012bcba0
void Unk_12bcba0(void* a0, void*, s64 event) {
    Unk_12bcba0_View* self = static_cast<Unk_12bcba0_View*>(a0);
    switch (event) {
        case static_cast<s64>(Unk_112dd40_Hash("button_00")):
        case static_cast<s64>(Unk_112dd40_Hash("button_01")):
        case static_cast<s64>(Unk_112dd40_Hash("button_02")):
        case static_cast<s64>(Unk_112dd40_Hash("button_03")):
        case static_cast<s64>(Unk_112dd40_Hash("button_04")):
        case static_cast<s64>(Unk_112dd40_Hash("button_05")):
            if (Unk_14e68e0(self->field_600))
                self->field_730 = 2;
            break;
        case static_cast<s64>(Unk_112dd40_Hash("box_button_00")):
            self->field_730 = 6;
            break;
        case static_cast<s64>(Unk_112dd40_Hash("button_b")):
            if (Unk_14e68e0(self->field_600)) {
                Unk_14e6ac0(self->field_600, true);
                Unk_1502120(Unk_242c958.Unk_5cfad0());
            } else {
                Unk_1502120(Unk_242c970.Unk_5cfad0());
            }
            self->field_730 = 1;
            break;
        case static_cast<s64>(Unk_112dd40_Hash("button_x")):
            if (Unk_HasItem(self->field_5d0))
                self->field_730 = 4;
            break;
        case static_cast<s64>(Unk_112dd40_Hash("button_y")):
            if (Unk_CountOf(self->field_5d0) >= 2 &&
                Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(self->field_600)) == 0) {
                if (Unk_14e68e0(self->field_600))
                    self->field_730 = 2;
                else
                    self->field_730 = 3;
            }
            break;
        case static_cast<s64>(Unk_112dd40_Hash("button_motion")):
            self->field_730 = 5;
            break;
    }
    if (self->field_730 != 6)
        self->Unk_Forward();
}

struct Unk_12bd4c0_Entry {
    u64 field_0;
    u64 field_8[7];
};
extern const Unk_12bd4c0_Entry Unk_1f30178[6] __attribute__((visibility("hidden")));
extern const Unk_12b7e10_Names Unk_1f302f8[7] __attribute__((visibility("hidden")));

// 0x71012bd4c0
void Unk_12bd4c0(void* a0) {
    Unk_12bcba0_View* self = static_cast<Unk_12bcba0_View*>(a0);
    Unk_12b7e10_Row row;
    row.field_0 = Unk_239a418_Ref<Unk_14abe00_Parts>(self->field_2b0);
    row.field_18 =
        Unk_239a418_Ref<Unk_239a418>(Unk_e7eb10(self->field_60->field_b0, 1).m_ptr->field_60);
    Unk_23f4760* body = reinterpret_cast<Unk_23f4760*>(self->field_100);
    row.field_20 = Unk_239a418_Ref<Unk_239a418>(self->field_530);
    Unk_12c1b20_Icons* icons = self->field_4c8;
    Unk_12c1b20_Bars* bars = self->field_4e8;
    for (u32 i = 0; i < 6; ++i, ++icons, ++bars) {
        Unk_Hold(row.field_8, static_cast<Unk_239a418*>(Unk_e83e60(body, Unk_1f30178[i].field_0)));
        if (Unk_IsEmpty(self->field_5d8->vf10(i))) {
            Unk_14e1a30(reinterpret_cast<u64>(row.field_8.m_ptr), false);
            Unk_14e6d90(reinterpret_cast<u64>(self->field_600), Unk_14e62c0_Cell{0, i}, false);
        }
        Unk_Hold(row.field_10, static_cast<Unk_239a418*>(self->field_5d8->vf10(i)));
        row.field_30 = icons;
        row.field_38 = bars;
        Unk_12b7e10(&self->field_5e0[i], &row, const_cast<Unk_12b7e10_Names*>(&Unk_1f302f8[i]));
    }
    row.field_30 = icons;
    row.field_38 = bars;
    Unk_12b7e10(&self->field_5e0[6], &row, const_cast<Unk_12b7e10_Names*>(&Unk_1f302f8[6]));
}

struct Unk_12c32d0_Cell {
    s32 field_0;
    s32 field_4;
};
void Unk_12b8ac0(void* entry);
void Unk_12c10b0(void* view);
void Unk_1314a80(void* layout, u32, Unk_239a418& texts, u8, u8);

// 0x71012c32d0
void Unk_12c32d0(void* captured, void* a1, void* a2) {
    Unk_12c0410_View* self = *static_cast<Unk_12c0410_View**>(captured);
    auto moved = [self](Unk_12c32d0_Cell to, Unk_12c32d0_Cell from) {
        self->field_5d0->field_10 = to.field_4;
        self->field_6b8->Unk_Set(Unk_767950(self->field_5d0->Unk_Chosen(), 2));
        self->field_6b0->Unk_Set(Unk_767950(self->field_5d0->Unk_Chosen(), 2));
        Unk_14aad40_Part* pane = self->Unk_Part(Unk_112dd40_Hash("pane_A_alignment_00"));
        pane->field_58_0 = !Unk_767950(self->field_5d0->Unk_Chosen(), 2);
        Unk_12b8ac0(self->Unk_EntryAt(from.field_4));
        Unk_12bdd50(self->Unk_EntryAt(to.field_4));
        Unk_12c10b0(self);
        Unk_14aad40_Part* name = self->Unk_Part(0x3cc08dd753ae9575);
        Unk_14aad40_Part* frame = self->Unk_Part(0xf0840263add7a68f);
        Unk_239a418_Ref<Unk_239a418> object(
            Unk_e7eb10(self->field_60->field_b0, 0).m_ptr->field_60);
        const Unk_12c0410_Name trainer = self->field_5d0->Unk_Name();
        Unk_1314a80(Unk_239a418_Ref2<Unk_239a418>(
                        Unk_239a418_Ref2<Unk_14abe00_Parts>(self->field_2b0).m_ptr->field_2e0)
                        .m_ptr,
                    0, *trainer.field_0.m_ptr, trainer.field_9, trainer.field_8);
        Unk_12bf910(self, 0x1bdf4426e7bd3a33, 0x3cc08dd753ae9575, Unk_ByValue(object));
        name->field_58_0 = self->field_5d0->Unk_IsShared();
        frame->field_58_0 = self->field_5d0->Unk_IsShared();
    };
    moved(*static_cast<Unk_12c32d0_Cell*>(a1), *static_cast<Unk_12c32d0_Cell*>(a2));
}
