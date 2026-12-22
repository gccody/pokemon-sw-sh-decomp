// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_adc400_Self {
    u64 _0[0xbf];
    u64 field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_adc400_Self, field_5f8, 0x5f8);
struct Unk_af4e70_Self {
    u64 _0[0xbf];
    u64 field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_af4e70_Self, field_5f8, 0x5f8);
void Unk_14ab0c0(u64, u64);
void Unk_14ab440(u64, u64, f32);

// 0x7100adc400
void Unk_adc400(void* a0, bool a1) {
    Unk_adc400_Self* self = static_cast<Unk_adc400_Self*>(a0);
    u64 l0;
    l0 = 0xc71af3786d7d3064;
    Unk_14ab0c0(self->field_5f8, reinterpret_cast<u64>(&l0));
    u64 v0 = self->field_5f8;
    if (a1 & 1) {
        Unk_14ab440(v0, reinterpret_cast<u64>(&l0), 1.0f);
        return;
    }
    Unk_14ab440(v0, reinterpret_cast<u64>(&l0), 0.0f);
}

// 0x7100af4e70
void Unk_af4e70(void* a0, bool a1) {
    Unk_af4e70_Self* self = static_cast<Unk_af4e70_Self*>(a0);
    if (a1 & 1) {
        u64 l0;
        l0 = 0xd1192e0b62f5e24d;
        Unk_14ab0c0(self->field_5f8, reinterpret_cast<u64>(&l0));
        l0 = 0x7fa86e517ffb2c86;
        Unk_14ab0c0(self->field_5f8, reinterpret_cast<u64>(&l0));
        l0 = 0x1cb9df3d0382e26f;
        Unk_14ab0c0(self->field_5f8, reinterpret_cast<u64>(&l0));
        l0 = 0x44295c5f50afb608;
        Unk_14ab0c0(self->field_5f8, reinterpret_cast<u64>(&l0));
        l0 = 0x5d5c00aba52938a1;
        Unk_14ab0c0(self->field_5f8, reinterpret_cast<u64>(&l0));
        l0 = 0xc86d03ac3468634a;
        Unk_14ab0c0(self->field_5f8, reinterpret_cast<u64>(&l0));
        return;
    }
    u64 l1;
    l1 = 0x773a8c815e43212c;
    Unk_14ab0c0(self->field_5f8, reinterpret_cast<u64>(&l1));
    l1 = 0xb9bd553ba4a530af;
    Unk_14ab0c0(self->field_5f8, reinterpret_cast<u64>(&l1));
    l1 = 0xd00918179331f03a;
    Unk_14ab0c0(self->field_5f8, reinterpret_cast<u64>(&l1));
    l1 = 0x2ef086c81ac136f5;
    Unk_14ab0c0(self->field_5f8, reinterpret_cast<u64>(&l1));
    l1 = 0x5550e466a2137f30;
    Unk_14ab0c0(self->field_5f8, reinterpret_cast<u64>(&l1));
    l1 = 0xf1a315bb92030653;
    Unk_14ab0c0(self->field_5f8, reinterpret_cast<u64>(&l1));
}
