// Scope: common
// Directly called leaf functions between two static initialisers (one or more
// TUs). Placeholder types: rename and move once the owning classes are known.
#include <types.h>

struct Unk_5c4b70;
struct Unk_59a7b0 {
    u8 _0[0x460];
    Unk_5c4b70* field_460;
};
PKMN_OFFSET_ASSERT(Unk_59a7b0, field_460, 0x460);

void Unk_5c4b70_set(Unk_5c4b70*);

// 0x710059a7b0
void Unk_59a7b0_call(const Unk_59a7b0* self) {
    if (self->field_460 != nullptr) {
        Unk_5c4b70_set(self->field_460);
    }
}

struct Unk_5a9a60;
struct Unk_59d980 {
    u8 _0[0x90];
    Unk_5a9a60* field_90;
};
PKMN_OFFSET_ASSERT(Unk_59d980, field_90, 0x90);

f32 Unk_5a9a60_getField8(const Unk_5a9a60*);

// 0x710059d980
f32 Unk_59d980_call(const Unk_59d980* self) {
    return Unk_5a9a60_getField8(self->field_90);
}

struct Unk_59f320;
struct Unk_59e980 {
    u8 _0[0x1d0];
    Unk_59f320* field_1d0;
};
PKMN_OFFSET_ASSERT(Unk_59e980, field_1d0, 0x1d0);

void Unk_59f320_setField10(Unk_59f320*, u64);

// 0x710059e980
void Unk_59e980_call(const Unk_59e980* self, u64 value) {
    Unk_59f320_setField10(self->field_1d0, value);
}

struct Unk_5c0440;
struct Unk_5beeb0 {
    u8 _0[0x208];
    Unk_5c0440* field_208;
};
PKMN_OFFSET_ASSERT(Unk_5beeb0, field_208, 0x208);

u64 Unk_5c0440_get(const Unk_5c0440*);

// 0x71005beeb0
void Unk_5beeb0_call(const Unk_5beeb0* self) {
    if (self->field_208 != nullptr) {
        Unk_5c0440_get(self->field_208);
    }
}
