// Scope: common
// ui2d: releases what an object holds: two lists, an object and a block.
#include <types.h>
#include "nx_middleware/gfx/Unk_179cc10.h"

struct Unk_17aaf80_Object {
    virtual void vf0();
};

struct Unk_17aaf80_T {
    u64 field_0;
    u64 field_8;
    Unk_179cc10_Items field_10;
    u8 _20[0x58];
    void* field_78;
    u8 _80[0x28];
    Unk_179cc10_Items field_a8;
    u64 field_b8;
    u8 _c0[8];
    Unk_17aaf80_Object* field_c8;
    u64 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_17aaf80_T, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_17aaf80_T, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_17aaf80_T, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_17aaf80_T, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_17aaf80_T, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_17aaf80_T, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_17aaf80_T, field_d0, 0xd0);

void Unk_17ad080(Unk_179cc10_ListNode*);
// 0x71017aaf80
void Unk_17aaf80(Unk_17aaf80_T* self) {
    for (Unk_179cc10_Items::Iterator it = self->field_10.begin(), end = self->field_10.end(); it != end;) {
        Unk_179cc10_Items::Iterator next = self->field_10.erase(it);
        Unk_17ad080(it.field_0);
        Unk_179cd30(reinterpret_cast<u64>(it.field_0));
        it = next;
    }
    self->field_b8 = 0;
    self->field_0 = 0;
    self->field_8 = 0;
    Unk_17aaf80_Object* object = self->field_c8;
    if (object != nullptr) {
        object->vf0();
        Unk_179cd30(reinterpret_cast<u64>(object));
    }
    self->field_c8 = nullptr;
    self->field_d0 = 0;
    if (self->field_78 != nullptr)
        Unk_179cd30(reinterpret_cast<u64>(self->field_78));
    self->field_78 = nullptr;
    for (Unk_179cc10_Items::Iterator it = self->field_a8.begin(), end = self->field_a8.end(); it != end;) {
        Unk_179cc10_Items::Iterator next = self->field_a8.erase(it);
        Unk_179cd30(reinterpret_cast<u64>(it.field_0));
        it = next;
    }
}

