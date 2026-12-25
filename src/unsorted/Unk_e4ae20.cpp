// Scope: common
#include <arm_neon.h>
#include <types.h>
#include <vector>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"

// A value that may be there: its flag first, set once the value is made.
template <class T>
class Unk_e4ae20_Optional {
public:
    Unk_e4ae20_Optional(const Unk_e4ae20_Optional& other) : m_engaged(false) {
        if (other.m_engaged) {
            ::new (static_cast<void*>(&m_value)) T(other.m_value);
            m_engaged = true;
        }
    }
    ~Unk_e4ae20_Optional() {
        if (m_engaged) {
            m_value.~T();
            m_engaged = false;
        }
    }

private:
    bool m_engaged;
    union {
        T m_value;
    };
};
struct Unk_e4ae20_Empty {};
struct Unk_e4ae20_Items {
    u16 field_0[16];
};
struct Unk_e4ae20_Part4c {
    u32 field_0[4];
};
struct Unk_e4ae20_Part60 {
    u32 field_0[11];
};
struct Unk_e4ae20_Part98 {
    u32 field_0[7];
};
struct Unk_e4ae20_Part90 {
    bool field_0;
    Unk_e4ae20_Optional<Unk_e4ae20_Part98> field_4;
    u32 field_24[9];
    bool field_48;
};
struct Unk_e4ae20_Parte0 {
    float32x4_t field_0[10];
};
struct Unk_e4ae20_Part190 {
    u32 field_0[19];
};
struct Unk_e4ae20_Part1e0 {
    u64 field_0[5];
};
struct Unk_e4ae20_Part218 {
    u32 field_0[7];
};
struct Unk_e4ae20_Vector {
    float32x4_t value;
};

// What the vector holds: optional values, two vectors and two references.
struct Unk_e4ae20_Entry {
    // Written out: the implicit one copies +0x210 to +0x260 in one go.
    Unk_e4ae20_Entry(const Unk_e4ae20_Entry& other)
        : field_0(other.field_0),
          field_10(other.field_10),
          field_18(other.field_18),
          field_28(other.field_28),
          field_4c(other.field_4c),
          field_60(other.field_60),
          field_90(other.field_90),
          field_e0(other.field_e0),
          field_190(other.field_190),
          field_1e0(other.field_1e0),
          field_210(other.field_210),
          field_218(other.field_218),
          field_240(other.field_240),
          field_250(other.field_250),
          field_260(other.field_260),
          field_268(other.field_268) {}
    u32 field_0;
    alignas(16) Unk_e4ae20_Optional<Unk_e4ae20_Empty> field_10;
    Unk_e4ae20_Optional<u64> field_18;
    Unk_e4ae20_Optional<Unk_e4ae20_Items> field_28;
    Unk_e4ae20_Optional<Unk_e4ae20_Part4c> field_4c;
    Unk_e4ae20_Optional<Unk_e4ae20_Part60> field_60;
    Unk_e4ae20_Optional<Unk_e4ae20_Part90> field_90;
    Unk_e4ae20_Optional<Unk_e4ae20_Parte0> field_e0;
    Unk_e4ae20_Optional<Unk_e4ae20_Part190> field_190;
    Unk_e4ae20_Optional<Unk_e4ae20_Part1e0> field_1e0;
    u64 field_210;
    Unk_e4ae20_Part218 field_218;
    Unk_e4ae20_Vector field_240;
    Unk_e4ae20_Vector field_250;
    Unk_239a418_Ref2<Unk_239a418> field_260;
    Unk_239a418_Ref2<Unk_239a418> field_268;
};
PKMN_OFFSET_ASSERT(Unk_e4ae20_Entry, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_e4ae20_Entry, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_e4ae20_Entry, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_e4ae20_Entry, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e4ae20_Entry, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_e4ae20_Entry, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_e4ae20_Entry, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_e4ae20_Entry, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_e4ae20_Entry, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_e4ae20_Entry, field_240, 0x240);
PKMN_SIZE_ASSERT(Unk_e4ae20_Entry, 0x270);

// 0x7100e4ae20
// NON_MATCHING: 0x7100e52e60 (the entry's copy constructor) copies the two vectors at
// +0x240 half by half in turn; everything else is the same.
// 0x7100e52e60 ~ Unk_e4ae20_Entry::Unk_e4ae20_Entry(
// 0x7100e52d10 ~ __split_buffer<Unk_e4ae20_Entry, ::~__split_buffer
template void std::vector<Unk_e4ae20_Entry, Unk_2771620_Allocator<Unk_e4ae20_Entry>>::reserve(
    size_t);
// 0x7100e53500
template void std::vector<Unk_e4ae20_Entry, Unk_2771620_Allocator<Unk_e4ae20_Entry>>::
    __push_back_slow_path<const Unk_e4ae20_Entry&>(const Unk_e4ae20_Entry&);
