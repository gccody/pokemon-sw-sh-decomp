// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_10fe130_Self_0 {
    u64 _0[0xb];
    u64 field_58;
    u8 _60[0x99];
    u8 field_f9;
    u8 _fa[0x2];
    u32 field_fc;
};
PKMN_OFFSET_ASSERT(Unk_10fe130_Self_0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_10fe130_Self_0, field_f9, 0xf9);
PKMN_OFFSET_ASSERT(Unk_10fe130_Self_0, field_fc, 0xfc);
struct Unk_10fe130_Self {
    Unk_10fe130_Self_0* field_0;
    u8* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_10fe130_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_10fe130_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_10fe130_Self, field_10, 0x10);
void Unk_164cc10(u64, u64, u32, u64);
void Unk_164cbe0(u64, u64, u32, u64);
void Unk_164c780(u64, u64, u32, u64);

// 0x71010fe130
void Unk_10fe130(void* a0, void* a1) {
    Unk_10fe130_Self* self = static_cast<Unk_10fe130_Self*>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    Unk_10fe130_Self_0* p0 = self->field_0;
    u8* p1 = self->field_8;
    u64 v0 = *p1_;
    if (*p1 != 0) {
        u32 v1 = p0->field_fc;
        Unk_164cc10(p0->field_58, v0, v1, self->field_10);
        return;
    }
    u64 v2 = p0->field_58;
    u8 v3 = p0->field_f9;
    u32 v4 = p0->field_fc;
    u64 v5 = self->field_10;
    if (v3 != 0) {
        Unk_164cbe0(v2, v0, v4, v5);
        return;
    }
    Unk_164c780(v2, v0, v4, v5);
}
