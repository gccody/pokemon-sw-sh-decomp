// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_b23320;
struct Unk_b23320_Self_10 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b23320_Self_10, field_54, 0x54);
struct Unk_b23320_Self_0 {
    u32 _0[0x23];
    u8 field_8c;
    u8 _8d[0x3];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_b23320_Self_0, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_b23320_Self_0, field_90, 0x90);
struct Unk_b23320_Self {
    Unk_b23320_Self_0* field_0;
    u32 field_8;
    u8 _c[0x4];
    Unk_b23320_Self_10* field_10;
};
PKMN_OFFSET_ASSERT(Unk_b23320_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b23320_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_b23320_Self, field_10, 0x10);

// 0x7100b23320
void Unk_b23320_call(const Unk_b23320* a0) {
    Unk_b23320_Self* self = reinterpret_cast<Unk_b23320_Self*>(const_cast<Unk_b23320*>(a0));
    Unk_b23320_Self_10* p0 = self->field_10;
    if (p0 == nullptr) {
        return;
    }
    Unk_b23320_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_90 = self->field_8;
    p1->field_8c = 1;
}
