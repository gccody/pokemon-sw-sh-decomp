// Scope: common
// The camp's cooking pot: its effects by the state it's in (the strings of the
// functions next to this one name the pot). Placeholder names: rename once the
// class is known.
#include <types.h>

void Unk_68d950(void* effect, bool visible);
void Unk_68d9b0(u64 effect);
void Unk_68d9f0(void* effect);

struct Unk_11e6940_Self {
    void Unk_Start(s32 index) {
        if (field_80[index] != nullptr) {
            Unk_68d9f0(field_80[index]);
            Unk_68d950(field_80[index], true);
        }
    }

    u8 _0[0x80];
    void* field_80[4];
    u8 _a0[0x10];
    void* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11e6940_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11e6940_Self, field_b0, 0xb0);

// 0x71011e6940
void Unk_11e6940(void* a0, u32 a1) {
    Unk_11e6940_Self* self = static_cast<Unk_11e6940_Self*>(a0);
    s32 state = a1;
    for (void* effect : self->field_80)
        if (effect != nullptr)
            Unk_68d9b0(reinterpret_cast<u64>(effect));
    self->Unk_Start(state);
    switch (state) {
        case 0:
        case 3:
            if (self->field_b0 != nullptr)
                Unk_68d9f0(self->field_b0);
            break;
        case 1:
        case 2:
            if (self->field_b0 != nullptr) {
                Unk_68d9f0(self->field_b0);
                Unk_68d950(self->field_b0, true);
            }
            break;
    }
}
