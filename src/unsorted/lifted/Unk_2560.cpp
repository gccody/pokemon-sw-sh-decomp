// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_65f1b0;
struct Unk_2560_Self {
    u8 _0[0x88];
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_2560_Self, field_88, 0x88);
struct Unk_3270_Self {
    u8 _0[0x10];
    u64 field_10;
    u8 _18[0x18];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3270_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_3270_Self, field_30, 0x30);
struct Unk_3290_Self {
    u8 _0[0x90];
    u64 field_90;
    u8 _98[0x18];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3290_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_3290_Self, field_b0, 0xb0);
struct Unk_32b0_Self {
    u8 _0[0x10];
    u64 field_10;
    u8 _18[0x18];
    u8 field_30[0x8];
};
PKMN_OFFSET_ASSERT(Unk_32b0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_32b0_Self, field_30, 0x30);
struct Unk_32d0_Self {
    u8 _0[0x90];
    u64 field_90;
    u8 _98[0x18];
    u8 field_b0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_32d0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_32d0_Self, field_b0, 0xb0);
void Unk_65f1b0_setField10(Unk_65f1b0*, u64);

// 0x7100002560
void Unk_2560(void* a0, u64 a1) {
    Unk_2560_Self* self = static_cast<Unk_2560_Self*>(a0);
    Unk_65f1b0_setField10(reinterpret_cast<Unk_65f1b0*>(self), a1);
    self->field_88 = a1;
}

// 0x7100003270
void Unk_3270(void* a0) {
    Unk_3270_Self* self = static_cast<Unk_3270_Self*>(a0);
    u64 v0 = self->field_10;
    if (v0 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v0)(self->field_30);
}

// 0x7100003290
void Unk_3290(void* a0) {
    Unk_3290_Self* self = static_cast<Unk_3290_Self*>(a0);
    u64 v0 = self->field_90;
    if (v0 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v0)(self->field_b0);
}

// 0x71000032b0
void Unk_32b0(void* a0) {
    Unk_32b0_Self* self = static_cast<Unk_32b0_Self*>(a0);
    u64 v0 = self->field_10;
    if (v0 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v0)(self->field_30);
}

// 0x71000032d0
void Unk_32d0(void* a0) {
    Unk_32d0_Self* self = static_cast<Unk_32d0_Self*>(a0);
    u64 v0 = self->field_90;
    if (v0 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*)>(v0)(self->field_b0);
}
