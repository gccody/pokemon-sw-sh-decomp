// Scope: common
//
// Whether all that a session's setting needs has been set (placeholders: the class's
// other members are in lib/pia/lifted/Unk_16c4cd0.cpp).
#include <types.h>

struct Unk_165c080_arg0;
u32 Unk_165c080(const Unk_165c080_arg0* self);  // the length

// A text with its length.
struct Unk_16c4f00_Text {
    u32 GetLength() const { return Unk_165c080(reinterpret_cast<const Unk_165c080_arg0*>(this)); }

    u8 _0[0x1];
};
struct Unk_16c4f00_Self {
    u8 _0[0x348];
    Unk_16c4f00_Text field_348;
    u8 _349[0x3f];
    Unk_16c4f00_Text field_388;
    u8 _389[0x3f];
    Unk_16c4f00_Text field_3c8;
    u8 _3c9[0x6f];
    Unk_16c4f00_Text field_438;
    u8 _439[0x1ff];
    u32 field_638;  // what has been set
};
PKMN_OFFSET_ASSERT(Unk_16c4f00_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_16c4f00_Self, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_16c4f00_Self, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_16c4f00_Self, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_16c4f00_Self, field_638, 0x638);

// 0x71016c4f00
// NON_MATCHING: the operands of the last test are the other way round.
bool Unk_16c4f00(void* a0) {
    auto* self = static_cast<Unk_16c4f00_Self*>(a0);
    u32 needed = 0xf8000;
    if (self->field_348.GetLength() != 0) {
        needed |= 0x1000000;
    }
    if (self->field_388.GetLength() != 0) {
        needed |= 0x2000000;
    }
    if (self->field_3c8.GetLength() != 0) {
        needed |= 0x4000000;
    }
    if (self->field_438.GetLength() != 0) {
        needed |= 0x800000;
    }
    return (needed & self->field_638) != 0;
}
