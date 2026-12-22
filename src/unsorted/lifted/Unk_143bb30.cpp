// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_143bb30_Self_78;
struct Unk_143bb30_Self {
    u8 _0[0x78];
    Unk_143bb30_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_143bb30_Self, field_78, 0x78);
struct Unk_143bb30_Self_78 {
    u8 _0[0x600];
    u64 field_600;
    u64 field_608;
    u64 field_610;
    u64 field_618;
    u8 field_620[0x64];
    u32 field_684;
};
PKMN_OFFSET_ASSERT(Unk_143bb30_Self_78, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_143bb30_Self_78, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_143bb30_Self_78, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_143bb30_Self_78, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_143bb30_Self_78, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_143bb30_Self_78, field_684, 0x684);
struct Unk_1442e20_Self_5d0;
struct Unk_1442e20_Self_5d0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1442e20_Self_5d0, field_48, 0x48);
void Unk_143b170(u64, u32);

// 0x710143bb30
void Unk_143bb30(void* a0) {
    Unk_143bb30_Self* self = static_cast<Unk_143bb30_Self*>(a0);
    Unk_143bb30_Self_78* p0 = self->field_78;
    u64 v0 = p0->field_608;
    Unk_143bb30_Self_78* p2;
    if (v0 != 0) {
        p0->field_618 = 0;
        p0->field_610 = 0;
        p0->field_608 = 0;
        p0->field_600 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0->field_620);
        Unk_143bb30_Self_78* p1 = self->field_78;
        p2 = p1;
    } else {
        p2 = p0;
    }
    Unk_143b170(reinterpret_cast<u64>(self), p2->field_684);
}
