// Scope: common
//
// Sets the lock bits 0x9 and 0x11 of an object by a flag: the first, the
// second or both, by the number that's captured with it.
#include <types.h>

void Unk_619130(void* object, bool value, void* bits);

static inline void Unk_96f530_Set(void* object, bool value, u64 bits) {
    Unk_619130(object, value, &bits);
}

struct Unk_96f530_Captures {
    union {
        bool field_0;
        u8 value;
    }* field_0;
    const u32* field_8;
};

// 0x710096f530
void Unk_96f530(Unk_96f530_Captures* self, void*, void** target) {
    void* object = *target;
    u32 kind = *self->field_8;
    if (kind == 0) {
        Unk_96f530_Set(object, self->field_0->field_0, 0x9);
    } else if (kind == 1) {
        Unk_96f530_Set(object, self->field_0->value != 0, 0x11);
    } else {
        Unk_96f530_Set(object, self->field_0->value != 0, 0x9);
        Unk_96f530_Set(object, self->field_0->field_0, 0x11);
    }
}
