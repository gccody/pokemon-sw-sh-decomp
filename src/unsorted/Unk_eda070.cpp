// Scope: common
// Starts a buffer with the callable for its owner, or with the plain one when
// the owner lacks one of its two objects. Placeholder names.
#include <types.h>

void Unk_5f3730(void*);
void Unk_eda380(void*, void*);
void Unk_eda590(void*, void*);

struct Unk_eda070_Self {
    u8 _0[0x60];
    void* field_60;
    u8 _68[0x48];
    void* field_b0;
    void* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_eda070_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_eda070_Self, field_b0, 0xb0);

// What the two callables are made of. The second's isn't read.
struct Unk_eda070_Bound {
    Unk_eda070_Self* field_0;
};
struct Unk_eda070_Plain {
    Unk_eda070_Plain() {}

    u32 field_0;
};

// 0x7100eda070
void Unk_eda070(void* a0) {
    Unk_eda070_Self* self = static_cast<Unk_eda070_Self*>(a0);
    if (self->field_b0 != nullptr && self->field_b8 != nullptr) {
        Unk_5f3730(self->field_60);
        void* buffer = self->field_60;
        Unk_eda070_Bound bound = {self};
        Unk_eda380(buffer, &bound);
    } else {
        Unk_5f3730(self->field_60);
        Unk_eda070_Plain plain;
        Unk_eda590(self->field_60, &plain);
    }
}
