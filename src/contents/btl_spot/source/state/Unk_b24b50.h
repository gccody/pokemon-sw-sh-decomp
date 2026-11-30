#pragma once
// A battle spot state, Unk_23ce300 (vtable 0x71023ce310), on Unk_23c93a0
// (src/contents/btl_spot/source/state/Unk_b182f0.h): 0x170 bytes, its
// constructor 0x7100acc480 (src/contents/btl_spot/source/state/
// Unk_acc0e0.cpp, which declares it as that constructor sees it). Its
// destructor (src/contents/btl_spot/source/state/Unk_b24b50.cpp) shows what
// the constructor doesn't: two references (+0x88, +0x90) and three optional
// values (a flag, then the value; going clears the flag, as Unk_b21dc0.h's).
// The callables its vf8 makes (src/contents/btl_spot/source/state/
// Unk_b24e50.cpp) set its values. Placeholder names: rename once the classes
// are known.
#include <types.h>

#include "contents/btl_spot/source/state/Unk_b182f0.h"
#include "contents/btl_spot/source/state/Unk_b21dc0.h"
#include "gflib3/Unk_239a418.h"

// What the optional at +0xc8 holds: 0x70 bytes behind the vtable
// 0x71023a2b20, on a base (vtable 0x71023c8d60) that has the fields and
// copies them field by field (as in src/contents/btl_spot/source/state/
// Unk_b22560.cpp).
class Unk_23c8d60 {
public:
    Unk_23c8d60(const Unk_23c8d60& other)
        : field_8(other.field_8),
          field_10(other.field_10),
          field_18(other.field_18),
          field_20(other.field_20),
          field_28(other.field_28),
          field_2c(other.field_2c),
          field_30(other.field_30),
          field_34(other.field_34),
          field_38(other.field_38),
          field_3c(other.field_3c),
          field_40(other.field_40),
          field_44(other.field_44),
          field_48(other.field_48),
          field_4c(other.field_4c),
          field_50(other.field_50),
          field_54(other.field_54),
          field_58(other.field_58),
          field_5c(other.field_5c),
          field_60(other.field_60),
          field_64(other.field_64),
          field_68(other.field_68),
          field_6a(other.field_6a) {}

    virtual void vf0();
    virtual void vf1();

    u8 field_8;
    u64 field_10;
    u32 field_18;
    u64 field_20;
    u32 field_28;
    u32 field_2c;
    u32 field_30;
    u32 field_34;
    u32 field_38;
    u32 field_3c;
    u32 field_40;
    u32 field_44;
    u32 field_48;
    u32 field_4c;
    u32 field_50;
    u32 field_54;
    u32 field_58;
    u32 field_5c;
    u32 field_60;
    u32 field_64;
    u16 field_68;
    u16 field_6a;
};
static_assert(sizeof(Unk_23c8d60) == 0x70, "Unk_23c8d60");
PKMN_OFFSET_ASSERT(Unk_23c8d60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23c8d60, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23c8d60, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23c8d60, field_6a, 0x6a);

class Unk_23a2b20 : public Unk_23c8d60 {
public:
    void vf1() override;
};
static_assert(sizeof(Unk_23a2b20) == 0x70, "Unk_23a2b20");

// The optional at +0xc8: a flag, then the value's bytes; going clears the
// flag. Its value is bytes, not a member: the destructor's thunks address the
// members from their own `this`, which clang does when sizeof(Unk_23ce300) -
// 0x48 (and - 0x50) lands inside a byte array (docs/game_code.md), and both
// land in this value.
template <class T>
class Unk_23ce300_Optional {
public:
    Unk_23ce300_Optional() : m_engaged(false) {}
    ~Unk_23ce300_Optional() { Reset(); }

    void Reset() {
        if (m_engaged) {
            reinterpret_cast<T*>(m_storage)->~T();
            m_engaged = false;
        }
    }

    bool m_engaged;
    alignas(T) u8 m_storage[sizeof(T)];
};

// What the optionals at +0x140 and +0x154 hold: 16 bytes, 4-aligned.
struct Unk_23ce300_Value {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
};
static_assert(sizeof(Unk_23ce300_Value) == 0x10, "Unk_23ce300_Value");

class Unk_23ce300 : public Unk_23c93a0 {
public:
    Unk_23ce300(Unk_239a418_Ref<Unk_239a418> field_60, Unk_239a418_Ref<Unk_239a418> field_68);
    ~Unk_23ce300() override;
    void vf7() override;  // 0x7100b23490
    u32 vf8() override;   // 0x7100b236a0
    void vf9() override;  // 0x7100b23690

    Unk_239a418_Ref<Unk_239a418> field_88;
    Unk_239a418_Ref<Unk_239a418> field_90;
    u32 field_98;
    bool field_9c;
    u64 field_a0;
    u64 field_a8;
    // A value and the flag that says it's set: the callables set them.
    bool field_b0;
    u32 field_b4;
    // A flag, then a value one callable sets (nothing clears it).
    bool field_b8;
    u64 field_c0;
    Unk_23ce300_Optional<Unk_23a2b20> field_c8;
    Unk_23ce230_Optional<Unk_23ce300_Value> field_140;
    Unk_23ce230_Optional<Unk_23ce300_Value> field_154;
    bool field_168;
};
PKMN_OFFSET_ASSERT(Unk_23ce300, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23ce300, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23ce300, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23ce300, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23ce300, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23ce300, field_b4, 0xb4);
PKMN_OFFSET_ASSERT(Unk_23ce300, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23ce300, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23ce300, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_23ce300, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_23ce300, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_23ce300, field_168, 0x168);
PKMN_SIZE_ASSERT(Unk_23ce300, 0x170);
