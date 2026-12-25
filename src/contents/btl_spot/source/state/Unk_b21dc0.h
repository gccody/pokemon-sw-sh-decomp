#pragma once
// A state of the battle spot (vtable 0x71023ce230, its constructor
// 0x7100acd260, its vf7 and vf8 0x7100b1e9f0 and 0x7100b1f0d0): a class on
// Unk_23c93a0 with optional values (a flag, then the value), memory it owns
// from an allocator, and the callables its vf8 makes, which each hold the
// state weakly (the object and the handle that counts its references) and act
// only while the handle still has references (src/contents/btl_spot/source/
// state/Unk_b22560.cpp; their copies and destructors are in
// src/unsorted/leaf/Unk_b227a0.cpp). Placeholder names: rename once the
// classes are known.
#include <memory>
#include <new>

#include <types.h>

#include "contents/btl_spot/source/state/Unk_b1ca10.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23f43c8.h"

// A value that may be there: a flag, then the value. Going clears the flag
// (as in Unk_b1ca10.h).
template <class T>
class Unk_23ce230_Optional {
public:
    Unk_23ce230_Optional() : m_engaged(false) {}
    explicit Unk_23ce230_Optional(const T& value) : m_engaged(false) {
        ::new (&m_value) T(value);
        m_engaged = true;
    }
    ~Unk_23ce230_Optional() { Reset(); }

    Unk_23ce230_Optional& operator=(const T& value) {
        if (m_engaged) {
            m_value = value;
        } else {
            ::new (&m_value) T(value);
            m_engaged = true;
        }
        return *this;
    }

    void Reset() {
        if (m_engaged) {
            m_value.T::~T();
            m_engaged = false;
        }
    }

    bool m_engaged;
    union {
        T m_value;
    };
};

// A flag, then a value the callables set (nothing clears it).
struct Unk_23ce230_Value {
    Unk_23ce230_Value() : m_set(false) {}

    bool m_set;
    u64 m_value;
};
static_assert(sizeof(Unk_23ce230_Value) == 0x10, "Unk_23ce230_Value");

// What's in the optional at +0x998 (16 bytes): two pairs of a flag and a
// value.
struct Unk_23ce230_998 {
    u8 field_0;
    u32 field_4;
    u8 field_8;
    u32 field_c;
};
static_assert(sizeof(Unk_23ce230_998) == 0x10, "Unk_23ce230_998");

// What frees the owned memory: gives it back to the allocator, with the size
// and alignment it was allocated with (as in Unk_b15ef0.cpp).
struct Unk_23ce230_Deleter {
    template <class T>
    void operator()(T* p) const {
        field_0->vf3(reinterpret_cast<u64>(p), field_8, field_10);
    }

    Unk_239a418_Allocator* field_0;
    u64 field_8;
    u64 field_10;
};

// claims Unk_23ce230
class Unk_23ce230 : public Unk_23c93a0 {
public:
    // 0x7100acd260 (src/contents/btl_spot/source/state/Unk_acced0.cpp)
    Unk_23ce230(Unk_239a418_Ref<Unk_239a418> field_60, Unk_239a418_Ref<Unk_239a418> field_68);
    ~Unk_23ce230() override;
    void vf7() override;  // 0x7100b1e9f0
    u32 vf8() override;   // 0x7100b1f0d0
    void vf9() override;

    u32 field_88;
    // A value and the flag that says it's set: the callables set them.
    bool field_8c;
    u32 field_90;
    Unk_239a418_Ref<Unk_239a418> field_98;
    bool field_a0;
    Unk_23ce230_Optional<Unk_b077d0_Result> field_a8;
    Unk_23ce230_Optional<Unk_23ce160_70> field_900;
    Unk_23ce230_Value field_978;
    Unk_23ce230_Optional<Unk_239a418_Ref<Unk_239a418>> field_988;
    Unk_23ce230_Optional<Unk_23ce230_998> field_998;
    std::unique_ptr<u8, Unk_23ce230_Deleter> field_9b0;
    u64 field_9d0;
    bool field_9d8;
    Unk_239a418_Ref<Unk_239a418> field_9e0;
};
PKMN_OFFSET_ASSERT(Unk_23ce230, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23ce230, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_23ce230, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23ce230, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_23ce230, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23ce230, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23ce230, field_900, 0x900);
PKMN_OFFSET_ASSERT(Unk_23ce230, field_978, 0x978);
PKMN_OFFSET_ASSERT(Unk_23ce230, field_988, 0x988);
PKMN_OFFSET_ASSERT(Unk_23ce230, field_998, 0x998);
PKMN_OFFSET_ASSERT(Unk_23ce230, field_9b0, 0x9b0);
PKMN_OFFSET_ASSERT(Unk_23ce230, field_9d0, 0x9d0);
PKMN_OFFSET_ASSERT(Unk_23ce230, field_9d8, 0x9d8);
PKMN_OFFSET_ASSERT(Unk_23ce230, field_9e0, 0x9e0);
PKMN_SIZE_ASSERT(Unk_23ce230, 0x9e8);
