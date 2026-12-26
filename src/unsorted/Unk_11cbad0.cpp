// Scope: common
// The camp's cooking: two of the scene's parts are given the plate, and appear. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

class Unk_24217e8 : public Unk_239a418 {};
class Unk_24202e0 {
public:
    u8 _0[0x80];
    Unk_239a418_Ref<Unk_24217e8> field_80;
    u8 _88[0x4];
    f32 field_8c;
    u8 _90[0x4];
    f32 field_94;
};
PKMN_OFFSET_ASSERT(Unk_24202e0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_24202e0, field_94, 0x94);
class Unk_2421a40 {
public:
    u8 _0[0x100];
    Unk_239a418_Ref<Unk_24217e8> field_100;
};
PKMN_OFFSET_ASSERT(Unk_2421a40, field_100, 0x100);
void Unk_112e3e0(void* self, bool on);

// 0x71011cbad0
void Unk_11cbad0(Unk_24202e0* self, Unk_239a418_Ref<Unk_24217e8> plate) {
    self->field_80 = plate;
    Unk_112e3e0(self, true);
    self->field_94 = self->field_8c;
}

// 0x71011e4bd0
void Unk_11e4bd0(Unk_2421a40* self, Unk_239a418_Ref<Unk_24217e8> plate) {
    self->field_100 = plate;
    Unk_112e3e0(self, true);
}
