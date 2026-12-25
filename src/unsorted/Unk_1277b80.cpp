// Scope: common
// A view's owner: clears the function its view keeps (+0x5d0) and closes the
// view (0x7101278d40, src/unsorted/Unk_1266a80.cpp). Placeholder names: rename
// once the classes are known.
#include <types.h>

#include "unsorted/Unk_1266a80.h"

struct Unk_1277b80_View {
    u8 _0[0x5d0];
    Unk_1266a80_Callable field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_1277b80_View, field_5d0, 0x5d0);
struct Unk_1277b80_Self {
    u8 _0[0x80];
    Unk_1277b80_View* field_80;
};
PKMN_OFFSET_ASSERT(Unk_1277b80_Self, field_80, 0x80);

void Unk_1278d40(void* view);

// 0x7101277b80
void Unk_1277b80(Unk_1277b80_Self* self) {
    self->field_80->field_5d0 = {};
    Unk_1278d40(self->field_80);
}
