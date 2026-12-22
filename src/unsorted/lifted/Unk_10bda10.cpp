// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_10bda10_Self_8 {
    u8 _0[0x70];
    u64 field_70;
};
PKMN_OFFSET_ASSERT(Unk_10bda10_Self_8, field_70, 0x70);
struct Unk_10bda10_Self_0 {
    u8 _0[0x60];
    u64 field_60;
    u8 _68[0x18];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10bda10_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10bda10_Self_0, field_80, 0x80);
struct Unk_10bda10_Self {
    Unk_10bda10_Self_0* field_0;
    Unk_10bda10_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_10bda10_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10bda10_Self, field_8, 0x8);
struct Unk_10c0a40_Self_8 {
    u8 _0[0x60];
    u32 field_60;
};
PKMN_OFFSET_ASSERT(Unk_10c0a40_Self_8, field_60, 0x60);
struct Unk_10c0a40_Self_0 {
    u8 _0[0x60];
    u64 field_60;
    u8 _68[0x18];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10c0a40_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10c0a40_Self_0, field_80, 0x80);
struct Unk_10c0a40_Self {
    Unk_10c0a40_Self_0* field_0;
    Unk_10c0a40_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_10c0a40_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10c0a40_Self, field_8, 0x8);
struct Unk_10c1cf0_Self_8 {
    u8 _0[0x68];
    u64 field_68;
};
PKMN_OFFSET_ASSERT(Unk_10c1cf0_Self_8, field_68, 0x68);
struct Unk_10c1cf0_Self_0 {
    u8 _0[0x60];
    u64 field_60;
    u8 _68[0x18];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10c1cf0_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10c1cf0_Self_0, field_80, 0x80);
struct Unk_10c1cf0_Self {
    Unk_10c1cf0_Self_0* field_0;
    Unk_10c1cf0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_10c1cf0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10c1cf0_Self, field_8, 0x8);

// 0x71010bda10
void Unk_10bda10(void* a0) {
    Unk_10bda10_Self* self = static_cast<Unk_10bda10_Self*>(a0);
    Unk_10bda10_Self_0* p0 = self->field_0;
    u64 l0;
    l0 = self->field_8->field_70;
    reinterpret_cast<void (*)(void*, void*)>(p0->field_60)(p0->field_80, &l0);
}

// 0x71010c0a40
void Unk_10c0a40(void* a0) {
    Unk_10c0a40_Self* self = static_cast<Unk_10c0a40_Self*>(a0);
    Unk_10c0a40_Self_0* p0 = self->field_0;
    u32 l0;
    l0 = self->field_8->field_60;
    reinterpret_cast<void (*)(void*, void*)>(p0->field_60)(p0->field_80, &l0);
}

// 0x71010c1cf0
void Unk_10c1cf0(void* a0) {
    Unk_10c1cf0_Self* self = static_cast<Unk_10c1cf0_Self*>(a0);
    Unk_10c1cf0_Self_0* p0 = self->field_0;
    u64 l0;
    l0 = self->field_8->field_68;
    reinterpret_cast<void (*)(void*, void*)>(p0->field_60)(p0->field_80, &l0);
}
