// Scope: common
// The names of seven slots of a live communication view.
#include <types.h>

class Unk_239a418;

void Unk_67d450(Unk_239a418* object, u64* name, Unk_239a418* target);

struct Unk_f34300_Self {
    u8 _0[0x98];
    Unk_239a418* field_98[7];
    bool field_d0;
    Unk_239a418* field_d8[7];
    Unk_239a418* field_110;
};
PKMN_OFFSET_ASSERT(Unk_f34300_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f34300_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_f34300_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_f34300_Self, field_110, 0x110);

// Sets the first `count` slots from `names`; the others are empty.
// 0x7100f34300
void Unk_f34300(Unk_f34300_Self* self, u64* names, s32 count) {
    self->field_d0 = true;
    for (s32 i = 0; i < 7; ++i) {
        if (i < count) {
            Unk_67d450(self->field_110, &names[i], self->field_d8[i]);
            self->field_98[i] = self->field_d8[i];
        } else {
            self->field_98[i] = nullptr;
        }
    }
}
