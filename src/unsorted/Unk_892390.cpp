// Scope: common
// Filling and copying a packet (Unk_23b7ea8): its header and as much of its
// body as is used. Placeholder names: rename once the classes are known.
#include <string.h>

#include <types.h>

#include "unsorted/Unk_23b7ea8.h"

// 0x7100892430
void Unk_892430(Unk_23b7ea8* self, u16 arg1, u8 arg2, u8 arg3, const void* body, u32 size) {
    self->field_8 = arg1;
    self->field_e = arg2;
    self->field_a = arg3;
    self->field_c = size;
    memcpy(self->field_10, body, size);
}

// 0x7100892390
Unk_23b7ea8::Unk_23b7ea8(const Unk_23b7ea8& other) {
    Unk_892430(this, other.field_8, other.field_e, other.field_a, other.field_10, other.field_c);
}

// 0x7100892400
void Unk_892400(Unk_23b7ea8* self, const Unk_23b7ea8* other) {
    Unk_892430(self, other->field_8, other->field_e, other->field_a, other->field_10,
               other->field_c);
}
