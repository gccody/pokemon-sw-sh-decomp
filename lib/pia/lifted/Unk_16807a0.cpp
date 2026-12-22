// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1681fc0_Self_460 {
    u64 field_0;
    u32 field_8;
    u8 field_c[0x40];
    u8 field_4c;
};
PKMN_OFFSET_ASSERT(Unk_1681fc0_Self_460, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1681fc0_Self_460, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1681fc0_Self_460, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1681fc0_Self_460, field_4c, 0x4c);
struct Unk_1681fc0_Self {
    u8 _0[0x440];
    void* field_440;
    u8 field_448;
    u8 _449[0x3];
    u32 field_44c;
    u8 _450[0x10];
    Unk_1681fc0_Self_460* field_460;
};
PKMN_OFFSET_ASSERT(Unk_1681fc0_Self, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_1681fc0_Self, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_1681fc0_Self, field_44c, 0x44c);
PKMN_OFFSET_ASSERT(Unk_1681fc0_Self, field_460, 0x460);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x71016807a0
u32 Unk_16807a0(u64, u16 a1) {
    return a1 != 0 ? (a1 < 8) << 1 : 1;
}

// 0x7101681fc0
Unk_1681fc0_Self_460* Unk_1681fc0(void* a0, u64 a1) {
    Unk_1681fc0_Self* self = static_cast<Unk_1681fc0_Self*>(a0);
    Unk_1681fc0_Self_460* p0 = self->field_460;
    p0->field_0 = a1;
    memcpy(p0->field_c, static_cast<const void*>(self->field_440), static_cast<u64>(self->field_448));
    p0->field_4c = self->field_448;
    p0->field_8 = self->field_44c;
    return p0;
}
