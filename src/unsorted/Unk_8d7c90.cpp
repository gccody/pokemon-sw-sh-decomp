// Scope: common
// A page of the battle's Pokemon list: the entry order of the selected
// Pokemon. Placeholder names: rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_91ed00.h"

class Unk_14e6d50;
struct Unk_14e6d50_Pair {
    u32 field_0;
    u32 field_4;
};
Unk_14e6d50_Pair Unk_14e6d50_split(const Unk_14e6d50* self);
struct Unk_14e3680_Value {
    u32 field_0;
    u32 field_4;
};
bool Unk_767950(void* self, u32 state);
void Unk_14e38b0(void* choices);
void Unk_14e3670(u64 choices, u32 index, void* object);  // a reference by value
void Unk_14e3680(void* choices, u32 index, const Unk_14e3680_Value& value, bool arg);
void Unk_14e39e0(void* choices, u64 pane, u32 count);
void Unk_8d7ac0(void* self, u64 label);

class Unk_e7eb10_Object : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_e7eb10_Object, field_60, 0x60);
Unk_239a418_Ref<Unk_e7eb10_Object> Unk_e7eb10(u64 owner, u32 id);
void Unk_14ab040(u64 layout, const u64& pane, bool shown);

// The order: the entry of each place, 0xff for none.
struct Unk_8d7c90_Order {
    u8 field_0[16];
};

class Unk_8d7c90_Party {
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
    virtual void* vf10(u32 index);
};

struct Unk_8d7c90_Data {
    u8 _0[8];
    Unk_8d7c90_Party* field_8;
    u8 _10[0x74];
    Unk_8d7c90_Order field_84;
};
PKMN_OFFSET_ASSERT(Unk_8d7c90_Data, field_84, 0x84);

struct Unk_8d7c90_Files {
    u8 _0[0xb0];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_8d7c90_Files, field_b0, 0xb0);

class Unk_8d7c90_Layout : public Unk_239a418 {
public:
    u8 _60[0x290];
    Unk_239a418_Ref<Unk_239a418> field_2f0;
};
PKMN_OFFSET_ASSERT(Unk_8d7c90_Layout, field_2f0, 0x2f0);

struct Unk_8d7c90_Self {
    u8 _0[0x60];
    Unk_8d7c90_Files* field_60;
    u8 _68[0x98];
    u8 field_100[0x1b0];
    Unk_239a418_Ref<Unk_8d7c90_Layout> field_2b0;
    u8 _2b8[0x318];
    Unk_8d7c90_Data* field_5d0;
    Unk_14e6d50* field_5d8;
    u8 _5e0[8];
    void* field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_8d7c90_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_8d7c90_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_8d7c90_Self, field_5d0, 0x5d0);

inline Unk_12b1550_Name Unk_8d7c90_Literal(const char* str) {
    Unk_12b1550_Name name{};
    snprintf(name.field_0, sizeof(name.field_0), str);
    return name;
}

// A pane of an entry's part.
inline u64 Unk_EntryPane(u32 entry, const char* name) {
    return Unk_12b1550_Parts{Unk_12b1550_Name("L_pselect_entry_%02d", entry)}.Pane(name);
}

inline void Unk_Show(Unk_239a418_Ref<Unk_8d7c90_Layout> layout, u32 entry, bool shown) {
    Unk_14ab040(reinterpret_cast<u64>(layout.m_ptr), Unk_EntryPane(entry, "P_pselect_entry_no"),
                shown);
}

inline void Unk_SetText(void* choices, u32 index, Unk_239a418_Ref<Unk_239a418> object) {
    Unk_14e3670(reinterpret_cast<u64>(choices), index, &object);
}

// What sets the line of text below the list: the page.
struct Unk_8d7c90_Text {
    Unk_8d7c90_Self* field_0;
};

// 0x71008d7440
void Unk_8d7440(Unk_8d7c90_Self* self) {
    Unk_14e38b0(self->field_5e8);
    Unk_8d7c90_Text text = {self};
    Unk_8d7c90_Order order = self->field_5d0->field_84;
    u8 index = Unk_14e6d50_split(self->field_5d8).field_4;
    Unk_239a418_Ref<Unk_239a418> object(
        Unk_239a418_Ref<Unk_8d7c90_Layout>(self->field_2b0).m_ptr->field_2f0);
    Unk_8d7ac0(&text, 0x361d3c66029e2152);
    for (int i = 0; i < 6; i++) {
        if (index == static_cast<s8>(order.field_0[i]))
            Unk_8d7ac0(&text, 0x361d3b66029e1f9f);
    }
    Unk_12b1550_Parts parts{};
    Unk_12b1550_Name number("pokelist_%02d", index);
    parts = Unk_12b1550_Parts{Unk_8d7c90_Literal("L_pselect_temochi_00_L")}.Sub2(number);
    u64 cursor = parts.Pane("N_cursor");
    void* pokemon =
        self->field_5d0->field_8->vf10(static_cast<u8>(Unk_14e6d50_split(self->field_5d8).field_4));
    static const Unk_14e3680_Value value = {0, 0x20000};
    if (Unk_767950(pokemon, 2)) {
        Unk_8d7ac0(&text, 0x361d3a66029e1dec);
        Unk_SetText(self->field_5e8, 0, object);
        Unk_8d7ac0(&text, 0x361d3966029e1c39);
        Unk_SetText(self->field_5e8, 1, object);
        Unk_14e3680(self->field_5e8, 1, value, true);
        Unk_14e39e0(self->field_5e8, cursor, 2);
    } else {
        Unk_SetText(self->field_5e8, 0, object);
        Unk_8d7ac0(&text, 0x361d3a66029e1dec);
        Unk_SetText(self->field_5e8, 1, object);
        Unk_8d7ac0(&text, 0x361d3966029e1c39);
        Unk_SetText(self->field_5e8, 2, object);
        Unk_14e3680(self->field_5e8, 2, value, true);
        Unk_14e39e0(self->field_5e8, cursor, 3);
    }
}

// 0x71008d7c90
void Unk_8d7c90(Unk_8d7c90_Self* self) {
    Unk_8d7c90_Order order = self->field_5d0->field_84;
    for (int i = 0; i < 6; i++)
        Unk_Show(self->field_2b0, i, false);
    Unk_239a418_Ref<Unk_239a418> object(Unk_e7eb10(self->field_60->field_b0, 0).m_ptr->field_60);
    const u64 labels[6] = {0xf2ed93c140bc8dcb, 0xf2ed92c140bc8c18, 0xf2ed95c140bc9131,
                           0xf2ed94c140bc8f7e, 0xf2ed97c140bc9497, 0xf2ed96c140bc92e4};
    for (int i = 0; i < 6; i++) {
        u8 entry = order.field_0[i];
        if (entry == 0xff)
            continue;
        Unk_Show(self->field_2b0, entry, true);
        Unk_8f19b0(self->field_100, Unk_EntryPane(entry, "T_pselect_entry_00"), object, labels[i],
                   10);
    }
}
