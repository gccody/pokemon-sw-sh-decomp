// Scope: common
#include <types.h>

#include "unsorted/frames/Unk_106f400_View.h"

struct Unk_106f400_Self {
    u8 _0[0x1c];
    u8 field_1c;
    u8 field_1d;
    u8 field_1e;
    u8 field_1f;
    u8 field_20;
    u8 field_21;
    u32 field_24;
    u16 field_28;
    u8 field_2a;
    u8 field_2b;
};
PKMN_OFFSET_ASSERT(Unk_106f400_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_106f400_Self, field_1d, 0x1d);
PKMN_OFFSET_ASSERT(Unk_106f400_Self, field_1e, 0x1e);
PKMN_OFFSET_ASSERT(Unk_106f400_Self, field_1f, 0x1f);
PKMN_OFFSET_ASSERT(Unk_106f400_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_106f400_Self, field_21, 0x21);
PKMN_OFFSET_ASSERT(Unk_106f400_Self, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_106f400_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_106f400_Self, field_2a, 0x2a);
PKMN_OFFSET_ASSERT(Unk_106f400_Self, field_2b, 0x2b);
void Unk_1075080(void*, void*);

// 0x710106f400
void Unk_106f400(void* a0, void* a1) {
    const Unk_106f400_Self* self = static_cast<const Unk_106f400_Self*>(a0);
    Unk_106f400_View<3>* row = static_cast<Unk_106f400_View<3>*>(a1);
    if (row != nullptr) {
        row->Unk_SetBits<0x40, 4, 8>(self->field_1c);
        row->Unk_SetBits<0x44, 4, 9>(self->field_1d);
        row->Unk_SetFlag(0x48, 0xa, self->field_1e);
        row->Unk_SetFlag(0x49, 0xb, self->field_1f);
        row->Unk_SetFlag(0x4a, 0xc, self->field_20);
        row->Unk_SetBitsMax<0x4b, 2, 0xd, 2>(self->field_21);
        row->Unk_Set<0xa, 14>(self->field_24);
        row->Unk_Set<0xe, 15>(self->field_28);
        row->Unk_Set<0x10, 16>(self->field_2a);
        row->Unk_Set<0x11, 17>(self->field_2b);
        {
            auto part = row->Unk_Sub<0, 0, 8, 1>();
            Unk_1075080(a0, part.field_0 ? &part.field_8 : nullptr);
        }
    }
}
