#pragma once
// A state of the battle spot (vtable 0x71023cd708; Unk_b06cf0.cpp has its
// destructor and callables). Placeholder names: rename once the classes are
// known.
#include <new>

#include <types.h>

#include "contents/btl_spot/source/state/Unk_b182f0.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f43c8.h"

// A value that may be there: a flag, then the value. Going clears the flag
// (as in Unk_b15ef0.cpp).
template <class T>
class Unk_23cd6f8_Optional {
public:
    Unk_23cd6f8_Optional() : m_engaged(false) {}
    explicit Unk_23cd6f8_Optional(const T& value) {
        ::new (&m_value) T(value);
        m_engaged = true;
    }
    ~Unk_23cd6f8_Optional() { Reset(); }

    void Reset() {
        if (m_engaged) {
            m_value.~T();
            m_engaged = false;
        }
    }

    bool m_engaged;
    union {
        T m_value;
    };
};

// What 0x7100b077d0 makes (0x850 bytes, src/contents/btl_spot/source/state/
// Unk_b15ef0.cpp): trivially destroyed.
struct Unk_23cd6f8_Result {
    // As the state's constructor (0x7100acca80) makes the one at +0xb8.
    Unk_23cd6f8_Result()
        : field_0(0),
          field_4(0),
          field_8(0),
          field_c(0),
          field_10(),
          field_28(1),
          field_2c(1),
          field_30(0),
          field_38(0),
          field_40(0),
          field_48(),
          field_848(0) {}

    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10[6];
    u32 field_28;
    u32 field_2c;
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u8 field_48[0x800];
    u64 field_848;
};
static_assert(sizeof(Unk_23cd6f8_Result) == 0x850, "Unk_23cd6f8_Result");

// What's in the optionals at +0x2a68 and +0x2af0 (0x70 bytes, the size of the
// one at +0x8f8 of Unk_b15ef0.cpp's state).
struct Unk_23cd6f8_70 {
    u64 field_0;
    u8 field_8[0x68];
};
static_assert(sizeof(Unk_23cd6f8_70) == 0x70, "Unk_23cd6f8_70");

// 16 bytes the callables are given (as a pointer and a size), kept at +0xa8
// and handed to the object of the state's object: two pairs of a flag and a
// value (the constructor sets each by itself). Aligned to 4: the optional
// that holds it has it at +4.
struct Unk_23cd6f8_Value {
    Unk_23cd6f8_Value() : field_0(0), field_4(0), field_8(0), field_c(0) {}

    u8 field_0;
    u32 field_4;
    u8 field_8;
    u32 field_c;
};
static_assert(sizeof(Unk_23cd6f8_Value) == 0x10, "Unk_23cd6f8_Value");

// A flag, and a value the constructor leaves alone.
struct Unk_23cd6f8_Flagged {
    Unk_23cd6f8_Flagged() : m_set(false) {}

    bool m_set;
    u32 m_value;
};
static_assert(sizeof(Unk_23cd6f8_Flagged) == 0x8, "Unk_23cd6f8_Flagged");

// The state, on Unk_23c93a0 (src/contents/btl_spot/source/state/
// Unk_b182f0.h).
// claims Unk_23cd6f8
class Unk_23cd6f8 : public Unk_23c93a0 {
public:
    // 0x7100acca80
    Unk_23cd6f8(Unk_239a418_Ref<Unk_239a418> field_60, Unk_239a418_Ref<Unk_239a418> field_68)
        : Unk_23c93a0(field_60, field_68),
          field_88(),
          field_90(0),
          field_98(0),
          field_9c(false),
          field_a4(0),
          field_2ae0(false),
          field_2b68(false),
          field_2b78(false),
          field_2b79(false),
          field_2b7c(),
          field_2b84() {}
    ~Unk_23cd6f8() override;
    void vf7() override;  // 0x7100b02720
    u32 vf8() override;   // 0x7100b02950
    void vf9() override;

    Unk_239a418_Ref<Unk_239a418> field_88;
    u64 field_90;
    // Set by the callables: a value, and another with the flag that says
    // it's set.
    u32 field_98;
    bool field_9c;
    u32 field_a0;
    u32 field_a4;
    Unk_23cd6f8_Value field_a8;
    Unk_23cd6f8_Result field_b8;
    Unk_23cd6f8_Optional<Unk_23cd6f8_Result> field_908;
    Unk_23cd6f8_Optional<Unk_23cd6f8_Result> field_1160;
    Unk_23cd6f8_Optional<Unk_23cd6f8_Result> field_19b8;
    Unk_23cd6f8_Optional<Unk_23cd6f8_Result> field_2210;
    Unk_23cd6f8_Optional<Unk_23cd6f8_70> field_2a68;
    // Flags, each with a value after it the constructor leaves alone.
    bool field_2ae0;
    u64 field_2ae8;
    Unk_23cd6f8_Optional<Unk_23cd6f8_70> field_2af0;
    bool field_2b68;
    u64 field_2b70;
    bool field_2b78;
    bool field_2b79;
    Unk_23cd6f8_Flagged field_2b7c;
    Unk_23cd6f8_Flagged field_2b84;
};
PKMN_OFFSET_ASSERT(Unk_23cd6f8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23cd6f8, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23cd6f8, field_9c, 0x9c);
PKMN_OFFSET_ASSERT(Unk_23cd6f8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23cd6f8, field_a4, 0xa4);
PKMN_OFFSET_ASSERT(Unk_23cd6f8, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23cd6f8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23cd6f8, field_908, 0x908);
PKMN_OFFSET_ASSERT(Unk_23cd6f8, field_1160, 0x1160);
PKMN_OFFSET_ASSERT(Unk_23cd6f8, field_19b8, 0x19b8);
PKMN_OFFSET_ASSERT(Unk_23cd6f8, field_2210, 0x2210);
PKMN_OFFSET_ASSERT(Unk_23cd6f8, field_2a68, 0x2a68);
PKMN_OFFSET_ASSERT(Unk_23cd6f8, field_2ae0, 0x2ae0);
PKMN_OFFSET_ASSERT(Unk_23cd6f8, field_2af0, 0x2af0);
PKMN_OFFSET_ASSERT(Unk_23cd6f8, field_2b68, 0x2b68);
PKMN_OFFSET_ASSERT(Unk_23cd6f8, field_2b78, 0x2b78);
PKMN_OFFSET_ASSERT(Unk_23cd6f8, field_2b7c, 0x2b7c);
PKMN_OFFSET_ASSERT(Unk_23cd6f8, field_2b84, 0x2b84);
PKMN_SIZE_ASSERT(Unk_23cd6f8, 0x2b90);
