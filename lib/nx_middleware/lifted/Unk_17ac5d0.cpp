// Scope: common
// ui2d: calculates a pane and the ones under it.
// Written from the executable. Placeholder names.
#include <types.h>

struct Unk_17ac5d0_Node {
    Unk_17ac5d0_Node* field_0;
    Unk_17ac5d0_Node* field_8;
};
PKMN_OFFSET_ASSERT(Unk_17ac5d0_Node, field_8, 0x8);

struct Unk_17ac5d0_T {
    void* field_0;
    Unk_17ac5d0_Node field_8;
    u8 _18[8];
    Unk_17ac5d0_Node field_20;
    u8 _30[0x28];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_17ac5d0_T, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17ac5d0_T, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_17ac5d0_T, field_58, 0x58);

void Unk_17ab810(Unk_17ac5d0_T*, void*);
// 0x71017ac5d0
void Unk_17ac5d0(void* a0, void* a1, bool a2) {
    Unk_17ac5d0_T* self = static_cast<Unk_17ac5d0_T*>(a0);
    if (self->field_58 & 0x10)
        a2 = true;
    if (!(self->field_58 & 0x40) && a2) {
        self->field_58 &= ~0x10;
        Unk_17ab810(self, a1);
    }
    for (Unk_17ac5d0_Node* it = self->field_20.field_8; it != &self->field_20; it = it->field_8)
        Unk_17ac5d0(reinterpret_cast<u8*>(it) - 8, a1, a2);
}

