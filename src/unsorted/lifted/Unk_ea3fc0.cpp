// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ea3fc0_Local18 {
    f32 field_0;
    f32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_ea3fc0_Local18, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ea3fc0_Local18, field_4, 0x4);
struct Unk_ea3fc0_Self {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u8 _18[0x14];
    f32 field_2c;
    f32 field_30;
    u8 _34[0x1];
    bool field_35;
};
PKMN_OFFSET_ASSERT(Unk_ea3fc0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ea3fc0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ea3fc0_Self, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_ea3fc0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_ea3fc0_Self, field_35, 0x35);
u32 Unk_ea4060(void*, void*, u64, u64, bool, bool, bool, f32, f32, f32);

// 0x7100ea3fc0
void Unk_ea3fc0(void* a0, u32 a1, u32 a2, f32 a3, f32 a4, f32 a5) {
    Unk_ea3fc0_Self* self = static_cast<Unk_ea3fc0_Self*>(a0);
    Unk_ea3fc0_Local18 l0;
    l0.field_0 = a3;
    l0.field_4 = a4;
    f32 v0 = self->field_2c;
    f32 v1 = self->field_30;
    u64 v2 = self->field_8;
    u64 v3 = self->field_10;
    bool v4 = self->field_35;
    u32 r0 = Unk_ea4060(self, &l0, v2, v3, (a1 & 1) != 0, (a2 & 1) != 0, v4, v0, v1, a5);
    if (r0 & 0x2000) {
        u64 v5 = self->field_8;
        self->field_8 = v5 | 0x10000000;
    }
    if (r0 & 0x8000) {
        u64 v6 = self->field_8;
        self->field_8 = v6 | 0x40000000;
    }
    if (r0 & 0x1000) {
        u64 v7 = self->field_8;
        self->field_8 = v7 | 0x80000000;
    }
    if (!(r0 & 0x4000)) {
        return;
    }
    u64 v8 = self->field_8;
    self->field_8 = v8 | 0x20000000;
}
