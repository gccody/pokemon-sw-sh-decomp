#pragma once
// Pia's strings: a string over a buffer of its own (RTTI name unknown: a
// placeholder after its vtable, 0x71023a2ca8) and common::FixedString<N>
// (RTTI N2nn3pia6common11FixedStringILj48EEE) with the buffer in the object.
#include "pia/common/Unk_1653bb0_flags.h"
#include "pia/common/Unk_165e060.h"

class Unk_23a2c98 {
public:
    Unk_23a2c98() : field_18(0) {}
    virtual ~Unk_23a2c98() {}
    virtual nn::pia::Unk_165e060 vf2(const Unk_23a2c98* other);  // copies another string
    virtual void vf3();
    virtual void vf4(const nn::pia::Unk_1653bb0_flags&) const;
    virtual nn::pia::Unk_165e060 vf5(const void* text, u32 length, u32 encoding);

    char* field_8;  // the text
    u32 field_10;   // the buffer's size
    u32 field_14;   // the text's length in bytes
    u32 field_18;   // its encoding (1 UTF-8, 2 UTF-16)
};
PKMN_OFFSET_ASSERT(Unk_23a2c98, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23a2c98, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23a2c98, field_18, 0x18);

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
    virtual void vf3();  // empties it
    virtual Unk_165e060 vf5(const void* text, u32 length, u32 encoding);
    void Unk_Clear() {  // what vf3 does, inline
        for (u32 i = 0; i < sizeof(m_Buffer); ++i) {
            m_Buffer[i] = '\0';
        }
        field_14 = 0;
        field_18 = 0;
    }

    char m_Buffer[N * 4 + 1];
};
PKMN_SIZE_ASSERT(FixedString<20>, 0x70);

}  // namespace common
}  // namespace pia
}  // namespace nn
