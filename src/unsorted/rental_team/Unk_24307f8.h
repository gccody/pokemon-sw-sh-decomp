#pragma once
// A class of game/rental_team on gflib3's object (vtable 0x7102430808) that keeps five entries of
// 0x880 bytes, picked by index (src/unsorted/rental_team/Unk_132bb70.cpp). Placeholder names:
// rename once the class is known.
#include <new>

#include <types.h>

#include "gflib3/Unk_239a418.h"

struct Unk_24307f8_Info {
    u8 field_0;  // the game
    u8 field_1;  // the language
    u8 field_2;  // the trainer's gender
    u8 field_3;  // the icon
    Unk_24307f8_Info() : field_0(0), field_1(0), field_2(0), field_3(0) {}
};
PKMN_SIZE_ASSERT(Unk_24307f8_Info, 0x4);

// One entry. Its first word is 0 while it is empty. Its last byte is at
// 0x87e: an assignment copies 0x87f bytes (clang copies an object that may be
// a base subobject without its tail padding). Its members' initialisers make
// its default constructor non-trivial: the array of them is value-initialised
// (cleared, then constructed), and Unk_132bce0's assignment of an empty one is
// a memset that isn't a tail call (it comes from a temporary's copy).
struct Unk_24307f8_Entry {
    u64 field_0 = 0;
    u8 _8[0x1e];
    u16 field_26[11];    // the team's name
    u16 field_3c[13];    // the trainer's name
    u8 field_56[0x814];  // the party
    Unk_24307f8_Info field_86a;
    u8 field_86e = 0;  // the number of a ready-made team
    u8 _86f[0xf];
    u8 field_87e;
};
PKMN_SIZE_ASSERT(Unk_24307f8_Entry, 0x880);
PKMN_OFFSET_ASSERT(Unk_24307f8_Entry, field_26, 0x26);
PKMN_OFFSET_ASSERT(Unk_24307f8_Entry, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_24307f8_Entry, field_56, 0x56);
PKMN_OFFSET_ASSERT(Unk_24307f8_Entry, field_86a, 0x86a);
PKMN_OFFSET_ASSERT(Unk_24307f8_Entry, field_86e, 0x86e);

// A value and whether it is set. The flag is tested as a byte (`and #0xff`),
// not as a bool's bit.
struct Unk_24307f8_Value {
    Unk_24307f8_Value() : m_set(false) {}
    Unk_24307f8_Value(u32 value) : m_set(true), m_value(value) {}

    u8 m_set;
    u32 m_value;
};
PKMN_SIZE_ASSERT(Unk_24307f8_Value, 0x8);

// An entry, if one is set: its storage isn't constructed until one is, and
// it is cleared when the slot goes.
struct Unk_24307f8_Slot {
    Unk_24307f8_Slot() : m_set(false) {}
    Unk_24307f8_Slot(const Unk_24307f8_Slot& other) : m_set(false) {
        if (other.m_set) {
            new (&m_entry) Unk_24307f8_Entry(other.m_entry);
            m_set = true;
        }
    }
    ~Unk_24307f8_Slot() {
        if (m_set) {
            m_entry.~Unk_24307f8_Entry();
            m_set = false;
        }
    }
    bool Unk_Has() const { return m_set; }

    bool m_set;
    union {
        Unk_24307f8_Entry m_entry;
    };
};
PKMN_SIZE_ASSERT(Unk_24307f8_Slot, 0x888);

// What Unk_132bd10 returns: the first word of the current entry, if there is one.
struct Unk_24307f8_Word {
    Unk_24307f8_Word() : m_set(false) {}
    Unk_24307f8_Word(u64 value) : m_set(true), m_value(value) {}

    u8 m_set;
    u64 m_value;
};

class Unk_24307f8 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    Unk_24307f8();
    ~Unk_24307f8() override;
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    void Unk_132bc40(u32 value);
    bool Unk_132bc60(u32 index, Unk_24307f8_Entry* out);
    void Unk_132bcb0(u32 index, const Unk_24307f8_Entry* entry);
    void Unk_132bce0(u32 index);
    Unk_24307f8_Word Unk_132bd10();

    // The index of the current entry. Returned by value: Unk_132bd10 loads it
    // as one word and splits it.
    Unk_24307f8_Value Unk_GetIndex() const { return field_78; }
    Unk_24307f8_Value Unk_GetField80() const { return field_80; }
    Unk_24307f8_Slot Unk_GetSlot() const { return field_88; }

    Unk_24307f8_Value field_60;
    Unk_24307f8_Value field_68;  // field_60 before Unk_132bc40 set it
    Unk_24307f8_Value field_70;
    Unk_24307f8_Value field_78;  // the index of the current entry
    Unk_24307f8_Value field_80;
    Unk_24307f8_Slot field_88;
    Unk_24307f8_Entry field_910[5];
};
PKMN_OFFSET_ASSERT(Unk_24307f8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24307f8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_24307f8, field_910, 0x910);
PKMN_SIZE_ASSERT(Unk_24307f8, 0x3390);
