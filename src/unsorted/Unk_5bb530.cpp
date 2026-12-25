// Scope: common
// Empties a holder: assigns it a new one, as its implicit move assignment does.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_c6e010.h"

class Unk_23c2620 : public Unk_236d3d8 {};
struct Unk_5bb530_Self {
    u8 _0[0x50];
    Unk_236d3d8 field_50;
};
// 0x71005bb530
void Unk_5bb530(void* a0) {
    Unk_5bb530_Self* self = static_cast<Unk_5bb530_Self*>(a0);
    self->field_50 = Unk_23c2620();
}
