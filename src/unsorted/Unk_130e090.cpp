// Scope: common
#include <types.h>

void Unk_1310140(void* self);
void Unk_13107e0(void* self);

struct Unk_130e090_Self {
    u8 _0[0x1c0];
    void* field_1c0[20];
    void* field_260;
    void* field_268;
};
PKMN_OFFSET_ASSERT(Unk_130e090_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_130e090_Self, field_268, 0x268);

// 0x710130e090 (Shield 0x710130e0c0)
void Unk_130e090(void* a0) {
    Unk_130e090_Self* self = static_cast<Unk_130e090_Self*>(a0);
    for (void* v0 : self->field_1c0) {
        if (v0 != nullptr)
            Unk_1310140(v0);
    }
    Unk_13107e0(self->field_260);
    Unk_13107e0(self->field_268);
}
