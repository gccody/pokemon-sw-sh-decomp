// Scope: common
#include <types.h>
inline u32 Unk_Bits(f32 value) {
    union { f32 value; u32 bits; } u = {value};
    return u.bits;
}
inline u64 Unk_Bits(f64 value) {
    union { f64 value; u64 bits; } u = {value};
    return u.bits;
}
inline f32 Unk_Clamp(f32 v) {
    v = v > 0.0f ? v : 0.0f;
    return v < 100.0f ? v : 100.0f;
}
struct Unk_38dcd0_Point {
    f32 field_0;
    f32 field_4;
    u32 field_8;
};
struct Unk_38dcd0_Self {
    u64 _0[0x3];
    u8 field_18[0x258];
    f32 field_270;
    u8 _274[0x8];
    f32 field_27c;
    f32 field_280;
    u8 _284[0x24];
    void** field_2a8;
    u32 field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_38dcd0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_38dcd0_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_38dcd0_Self, field_27c, 0x27c);
PKMN_OFFSET_ASSERT(Unk_38dcd0_Self, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_38dcd0_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_38dcd0_Self, field_2b0, 0x2b0);
struct Unk_38dcd0_S0 {
    void* field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_38dcd0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_38dcd0_S0, field_8, 0x8);
struct Unk_38dcd0_Local28_0 {
    u64 _0[0x6];
    Unk_38dcd0_S0 field_30[7];
    u8 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_38dcd0_Local28_0, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_38dcd0_Local28_0, field_a0, 0xa0);
struct Unk_38ddf0_Data;
void Unk_34ee20(void*, Unk_38ddf0_Data**);
void Unk_381700(void*, void*, f32);

// 0x710038dcd0
void Unk_38dcd0(void* a0, f32 a1) {
    Unk_38dcd0_Self* self = static_cast<Unk_38dcd0_Self*>(a0);
    Unk_38dcd0_Local28_0* l0;
    Unk_34ee20(self->field_18, reinterpret_cast<Unk_38ddf0_Data**>(&l0));
    Unk_38dcd0_Local28_0* p0 = l0;
    if (p0 == nullptr) {
        return;
    }
    u8 v0 = p0->field_a0;
    if (static_cast<u64>(v0) == 0xff) {
        return;
    }
    Unk_38dcd0_S0* p1 = &p0->field_30[v0];
    void* p2 = p1->field_0;
    if (p2 == nullptr) {
        return;
    }
    f32 v2 = self->field_27c;
    f32 v4 = 0.0f;
    if (self->field_280 != 0.0f) {
        f32 v3 = static_cast<Unk_38dcd0_Point*>(p2)[p1->field_8 - 1].field_0;
        if (v3 > a1 && v3 > 0.0f)
            v4 = a1 / v3 * self->field_280;
        else
            v4 = self->field_280;
    }
    f32 v5 = Unk_Clamp(v4 + v2);
    if (self->field_270 == v5) {
        return;
    }
    if (self->field_2b0 != 0) {
        void** p3 = self->field_2a8;
        void** p4 = p3;
        do {
            void** p5 = p4 + 1;
            Unk_381700(*p4, self, v5);
            p4 = p5;
        } while (p4 != &self->field_2a8[self->field_2b0]);
    }
    if ((~Unk_Bits(v5) & 0x7f800000) == 0) {
        return;
    }
    self->field_270 = v5;
}
