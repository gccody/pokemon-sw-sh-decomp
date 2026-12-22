// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1310850;
struct Unk_177cff0;
struct Unk_1310060_Local50 {
    u64 field_0;
    u32 field_8;
    u16 field_c;
    u8 _e[0x1];
    u8 field_f;
    u32 field_10;
    u8 _14[0xc];
};
PKMN_OFFSET_ASSERT(Unk_1310060_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1310060_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1310060_Local50, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1310060_Local50, field_f, 0xf);
PKMN_OFFSET_ASSERT(Unk_1310060_Local50, field_10, 0x10);
struct Unk_1310060_Self {
    u8 _0[0x58];
    void* field_58;
    u8 field_60[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1310060_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1310060_Self, field_60, 0x60);
void Unk_177cff0_set(Unk_177cff0*);
u64 Unk_1310850_get(const Unk_1310850*);
void Unk_177d0c0(void*, void*);

// 0x7101310060
void Unk_1310060(void* a0, u16 a1, u32 a2, u32 a3) {
    Unk_1310060_Self* self = static_cast<Unk_1310060_Self*>(a0);
    Unk_1310060_Local50 l0;
    Unk_177cff0_set(reinterpret_cast<Unk_177cff0*>(&l0));
    l0.field_8 = a2;
    l0.field_0 = Unk_1310850_get(static_cast<const Unk_1310850*>(self->field_58));
    l0.field_c = a1;
    l0.field_f = 1;
    l0.field_10 = a3;
    Unk_177d0c0(self->field_60, &l0);
}
