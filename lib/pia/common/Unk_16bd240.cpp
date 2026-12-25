// Scope: common
// Takes a station's row of the table every station sends its own of
// (placeholder names, lib/pia/README.md).
#include <string.h>

#include "pia/common/Unk_165c960.h"

struct Unk_16bd240_Self {
    u8 _0[0x58];
    u16 field_58;  // the stations
    u8 _5a[2];
    u32 field_5c;  // the round
    u32 field_60;
    u8 _64[4];
    u8* field_68;   // a row for every station
    u32* field_70;  // the number of each row's last message
};
PKMN_OFFSET_ASSERT(Unk_16bd240_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16bd240_Self, field_68, 0x68);

// The message (big-endian).
struct Unk_16bd240_Data {
    u32 field_0;
    u32 field_4;  // the round
    u32 field_8;  // its number
    u32 field_c;
    u8 field_10[1];
};
PKMN_OFFSET_ASSERT(Unk_16bd240_Data, field_10, 0x10);

// 0x71016bd240
void Unk_16bd240(void* a0, u8 index, void* data, u32 size) {
    auto* self = static_cast<Unk_16bd240_Self*>(a0);
    auto* in = static_cast<const Unk_16bd240_Data*>(data);
    if (size < 0x11 || index >= static_cast<u8>(self->field_58))
        return;
    u32 round = Unk_165c9d0_get(reinterpret_cast<const Unk_165c9d0*>(&in->field_4));
    u32 number = Unk_165c9d0_get(reinterpret_cast<const Unk_165c9d0*>(&in->field_8));
    if (round == 0)
        return;
    if (self->field_5c == round) {
        if (self->field_70[index] >= number)
            return;
    } else {
        if (self->field_5c >= round)
            return;
        self->field_5c = round;
        memset(self->field_68, 0, self->field_58 * self->field_58);
        memset(self->field_70, 0, self->field_58 * sizeof(u32));
        self->field_60 = 1;
    }
    memcpy(self->field_58 * index + self->field_68, in->field_10, size - 0x10);
    self->field_70[index] = number;
}
