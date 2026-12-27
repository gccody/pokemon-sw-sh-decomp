// What the mystery gift app's lists fill a cell with: the entry's card, and the files its texts
// come from. Placeholder names: rename once the classes are known.
#pragma once

#include <vector>

#include "contents/common/framework.h"
#include "unsorted/Unk_f71c60.h"

struct Unk_1311c60;
struct Unk_136b580;
struct Unk_e7ea90_Self;
u8 Unk_136b580_getField105(const Unk_136b580* self);

class Unk_f6e090_Entry : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
PKMN_OFFSET_ASSERT(Unk_f6e090_Entry, field_60, 0x60);
Unk_239a418_Ref<Unk_f6e090_Entry> Unk_e7ea90(Unk_e7ea90_Self* self,
                                             const Unk_5cfaf0_Name& name,
                                             u32 kind);

// What Unk_f72560 (src/unsorted/Unk_f72560.cpp) shows a date from.
struct Unk_f72560_Args {
    void* field_0 = nullptr;
    u64 field_8 = 0;
    Unk_239a418* field_10 = nullptr;
    Unk_1311c60* field_18 = nullptr;
    Unk_239a418* field_20 = nullptr;
    bool field_28 = false;
};
PKMN_OFFSET_ASSERT(Unk_f72560_Args, field_28, 0x28);
void Unk_f72560(const Unk_f72560_Args* self);
void Unk_f71f60(void* params);

// An entry of a list.
struct Unk_f6eea0 {
    u64 field_0;
    struct Card {
        u8 _0[0x6];
        u8 field_6;
        u8 _7;
        u64 _8[11];
    } field_8;
};
PKMN_OFFSET_ASSERT(Unk_f6eea0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_f6eea0::Card, field_6, 0x6);
PKMN_SIZE_ASSERT(Unk_f6eea0, 0x68);

// The panes a cell shows an entry in; each may be missing.
struct Unk_f6e090_Cell {
    void* field_0;
    void* field_8;
    void* field_10;
};
PKMN_SIZE_ASSERT(Unk_f6e090_Cell, 0x18);

class Unk_f6e090_Parts : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> Unk_Get2e0() const { return field_2e0; }
    Unk_239a418_Ref<Unk_239a418> Unk_Get2e8() const { return field_2e8; }

    u8 _60[0x280];
    Unk_239a418_Ref<Unk_239a418> field_2e0;
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_f6e090_Parts, field_2e0, 0x2e0);

struct Unk_f6e090_View {
    Unk_239a418* Unk_Get2e8() const {
        return Unk_239a418_Ref<Unk_239a418>(
                   Unk_239a418_Ref<Unk_f6e090_Parts>(field_2b0).m_ptr->field_2e8)
            .m_ptr;
    }
    Unk_239a418* Unk_Get2e0() const {
        return Unk_239a418_Ref<Unk_239a418>(
                   Unk_239a418_Ref<Unk_f6e090_Parts>(field_2b0).m_ptr->field_2e0)
            .m_ptr;
    }

    u8 _0[0x2b0];
    Unk_239a418_Ref<Unk_f6e090_Parts> field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f6e090_View, field_2b0, 0x2b0);

struct Unk_24ba4e0_Self {
    u8 _0[0x1e8];
    Unk_239a418_Ref<Unk_239a418> field_1e8;
    u8 _1f0[0x20];
    Unk_239a418_Ref<Unk_239a418> field_210;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Self, field_1e8, 0x1e8);
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Self, field_210, 0x210);
extern Unk_24ba4e0_Self* Unk_24ba4e0;
inline void Unk_f6e090_SetField48(Unk_f71c60_Params* params) {
    params->field_48 = Unk_136b580_getField105(reinterpret_cast<const Unk_136b580*>(
        Unk_239a418_Ref<Unk_239a418>(Unk_24ba4e0->field_1e8.Get()).m_ptr));
}

// What a state's frame looks its files up in.
inline Unk_e7ea90_Self* Unk_f6e090_GetFiles(Unk_23f43c8* state) {
    return reinterpret_cast<Unk_e7ea90_Self*>(
        Unk_DynamicCast<Unk_23f41d0>(Unk_HandleObject(state->field_60))->field_b8);
}

// What the file of this name holds. By value: each call has a name of its own.
inline Unk_239a418* Unk_f6e090_Find(Unk_e7ea90_Self* files, Unk_5cfaf0_Name name) {
    return Unk_239a418_Ref<Unk_239a418>(Unk_e7ea90(files, name, 10).m_ptr->field_60).m_ptr;
}

// The files. In a header: each unit has its own (0x71023ffb00, 0x7102400b60).
static const Unk_5cfad0_Literal Unk_23ffb00("common/mystery.dat");
static const Unk_5cfad0_Literal Unk_23ffb18("common/mystery_card.dat");
static const Unk_5cfad0_Literal Unk_23ffb30("common/zkn_form.dat");
static const Unk_5cfad0_Literal Unk_23ffb48("common/zkn_type.dat");
static const Unk_5cfad0_Literal Unk_23ffb60("common/dressup_item_name.dat");
