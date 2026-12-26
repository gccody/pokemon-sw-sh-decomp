// Scope: common
// Pia's host migration: what the numbers of two stations are to each other.
#include <types.h>
#include <pia/common/Unk_165e060.h>

using nn::pia::Unk_165e060;
using nn::pia::Unk_165e060Value;

struct Unk_27fb2d8_Data {
    u8 _0[0xa8];
    u16 field_a8;  // how many stations there can be
};
PKMN_OFFSET_ASSERT(Unk_27fb2d8_Data, field_a8, 0xa8);
extern Unk_27fb2d8_Data* Unk_27fb2d8;

struct Unk_16b7920_Self {
    u8 _0[0xc5];
    u8 field_c5[0x23];  // the stations in order
    u32 field_e8;
    u32 field_ec;
};
PKMN_OFFSET_ASSERT(Unk_16b7920_Self, field_e8, 0xe8);

// Whether the first station comes before the second.
// 0x71016b7920
Unk_165e060 Unk_16b7920(Unk_16b7920_Self* self, u8 first, u8 second, bool* before, u32* a4, u32* a5) {
    if (self->field_e8 == 0) return Unk_165e060Value<0x10c08>();
    if (first == 0xfd || second == 0xfd || before == nullptr) return Unk_165e060Value<0x10c07>();
    u16 secondPlace = 0x20;
    u16 firstPlace = 0x20;
    for (u64 i = 0; i < Unk_27fb2d8->field_a8; ++i) {
        if (self->field_c5[i] == first) firstPlace = i;
        if (self->field_c5[i] == second) secondPlace = i;
    }
    if (secondPlace == 0x20 && firstPlace == 0x20) return Unk_165e060Value<0x10c07>();
    *before = firstPlace < secondPlace;
    *a4 = self->field_e8;
    *a5 = self->field_ec;
    return Unk_165e060Value<0>();
}
