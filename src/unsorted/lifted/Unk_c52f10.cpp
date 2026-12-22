// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_59b100;
struct Unk_59b130;
struct Unk_c52f10_Self {
    u64 _0[0x6];
    void* field_30;
    u8 _38[0x4];
    f32 field_3c;
    f32 field_40;
    f32 field_44;
};
PKMN_OFFSET_ASSERT(Unk_c52f10_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_c52f10_Self, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_c52f10_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_c52f10_Self, field_44, 0x44);
struct Unk_c52f10_Local28 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_c52f10_Local28, field_0, 0x0);
u64 Unk_59b100_call(const Unk_59b100*, u64);
void Unk_59b130_call(const Unk_59b130*, u64, f32);
extern u8 Unk_27d9740;

// 0x7100c52f10
void Unk_c52f10(f32, void* a1) {
    Unk_c52f10_Self* self = static_cast<Unk_c52f10_Self*>(a1);
    f32 v0 = self->field_40;
    f32 v1 = self->field_44;
    if (v0 == v1) {
        return;
    }
    f32 v2 = self->field_3c;
    f32 v3 = v0 + v2;
    self->field_40 = v3;
    f32 v4;
    if ((v2 > 0.0f && v3 > v1) || (v2 < 0.0f && v3 < v1)) {
        self->field_40 = v1;
        v4 = v1;
    } else {
        v4 = v3;
    }
    Unk_c52f10_Local28 l0;
    *reinterpret_cast<u64*>(&l0) = Unk_59b100_call(static_cast<const Unk_59b100*>(self->field_30),
                                                   reinterpret_cast<u64>(&Unk_27d9740));
    if (l0.field_0 == 0) {
        return;
    }
    f32 v5 = v4 >= 6.0f ? v4 + -6.0f : v4;
    Unk_59b130_call(static_cast<const Unk_59b130*>(self->field_30), reinterpret_cast<u64>(&l0), v5);
}
