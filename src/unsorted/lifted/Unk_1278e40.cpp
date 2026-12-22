// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14eebd0;
struct Unk_14eebe0;
struct Unk_1278e40_S0 {
    u64 field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1278e40_S0, field_0, 0x0);
struct Unk_1278e40_Self_658;
struct Unk_1278e40_Self {
    u64 _0[0xca];
    void* field_650;
    Unk_1278e40_Self_658* field_658;
};
PKMN_OFFSET_ASSERT(Unk_1278e40_Self, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_1278e40_Self, field_658, 0x658);
struct Unk_1278e40_Self_658 {
    u64 _0[0x1c];
    void* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_1278e40_Self_658, field_e0, 0xe0);
u32 Unk_14eebe0_get(const Unk_14eebe0*);
u32 Unk_14eebd0_get(const Unk_14eebd0*);

// 0x7101278e40
u64 Unk_1278e40(void* a0) {
    Unk_1278e40_Self* self = static_cast<Unk_1278e40_Self*>(a0);
    Unk_1278e40_Self_658* p0 = self->field_658;
    u32 r0 = Unk_14eebe0_get(static_cast<const Unk_14eebe0*>(self->field_650));
    u32 r1 = Unk_14eebd0_get(static_cast<const Unk_14eebd0*>(self->field_650));
    u32 v0 = r1 + r0;
    return static_cast<Unk_1278e40_S0*>(p0->field_e0)[v0].field_0;
}
