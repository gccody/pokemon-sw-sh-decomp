#pragma once
// Pia's strings, as the session settings hold them (the string classes are declared as
// lib/pia/common/Unk_1654a80.h does, with the parameters of the string's vf2).
#include "pia/common/Unk_165e060.h"

// A string over a buffer of its own (placeholder name after its vtable,
// 0x71023a2ca8).
class Unk_23a2c98 {
public:
    Unk_23a2c98() : field_18(0) {}
    virtual ~Unk_23a2c98() {}
    virtual nn::pia::Unk_165e060 vf2(const Unk_23a2c98* other);  // copies another string
    virtual void vf3();
    virtual void vf4();
    virtual nn::pia::Unk_165e060 vf5(const void* text, u32 length, u32 encoding);

    void Unk_Clear() { vf3(); }
    void Unk_Copy(const Unk_23a2c98& other) { vf2(&other); }

    char* field_8;  // the text
    u32 field_10;   // the buffer's size
    u32 field_14;   // the text's length in bytes
    u32 field_18;   // its encoding (1 UTF-8, 2 UTF-16)
};
PKMN_OFFSET_ASSERT(Unk_23a2c98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a2c98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a2c98, field_18, 0x18);

// The string's leaf getters (lib/nx_middleware/leaf/Unk_16598a0.cpp,
// lib/pia/common/Unk_1715d70.cpp): its text, and its length in characters.
struct Unk_165be70;
struct Unk_165c080_arg0;
u64 Unk_165be70_get(const Unk_165be70* self);
u32 Unk_165c080(const Unk_165c080_arg0* self);

namespace nn {
namespace pia {
namespace common {

// A string of up to N characters of up to 4 bytes each, in the object.
template <u32 N>
class FixedString : public Unk_23a2c98 {
public:
    FixedString() {
        field_8 = m_Buffer;
        field_10 = N * 4;
        field_14 = 0;
        for (u32 i = 0; i < sizeof(m_Buffer); ++i) {
            m_Buffer[i] = '\0';
        }
        field_14 = 0;
        field_18 = 0;
    }
    virtual ~FixedString() {}
    virtual void vf3();
    virtual Unk_165e060 vf5(const void* text, u32 length, u32 encoding);

    char m_Buffer[N * 4 + 1];
};
PKMN_SIZE_ASSERT(FixedString<2>, 0x28);
PKMN_SIZE_ASSERT(FixedString<8>, 0x40);
PKMN_SIZE_ASSERT(FixedString<16>, 0x60);
PKMN_SIZE_ASSERT(FixedString<32>, 0xa0);
PKMN_SIZE_ASSERT(FixedString<64>, 0x120);

// 0x71016d3620 (FixedString<16>'s; empties it)
template <u32 N>
void FixedString<N>::vf3() {
    for (u32 i = 0; i < sizeof(m_Buffer); ++i) {
        m_Buffer[i] = '\0';
    }
    field_14 = 0;
    field_18 = 0;
}

}  // namespace common

}  // namespace pia
}  // namespace nn
