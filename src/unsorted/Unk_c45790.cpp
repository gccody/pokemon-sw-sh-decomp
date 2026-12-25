// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_685250;
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_c45790_Self {
    u64 _0[0xb9];
    void* field_5c8;
    u32 field_5d0;
    u32 field_5d4;
    u8 _5d8[0x8];
    u64 field_5e0;
    u8 _5e8[0x8];
    u64 field_5f0;
    u8 _5f8[0x10];
    s32 field_608;
    s32 field_60c;
    Unk_Vector field_610;
    Unk_Vector field_620;
    Unk_Vector field_630;
};
PKMN_OFFSET_ASSERT(Unk_c45790_Self, field_5c8, 0x5c8);
PKMN_OFFSET_ASSERT(Unk_c45790_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_c45790_Self, field_5d4, 0x5d4);
PKMN_OFFSET_ASSERT(Unk_c45790_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_c45790_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_c45790_Self, field_608, 0x608);
PKMN_OFFSET_ASSERT(Unk_c45790_Self, field_60c, 0x60c);
PKMN_OFFSET_ASSERT(Unk_c45790_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_c45790_Self, field_620, 0x620);
PKMN_OFFSET_ASSERT(Unk_c45790_Self, field_630, 0x630);
struct Unk_c45790_Local28 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_c45790_Local28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c45790_Local28, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_c45790_Local28, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_c45790_Local28, field_3, 0x3);
struct Unk_685250_Result {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(u32, void*);
};
void Unk_c46c20(void*, u32);
Unk_685250_Result* Unk_685250_call(const Unk_685250*, u64);

inline Unk_Vector operator+(const Unk_Vector& a, const Unk_Vector& b) {
    return {a.value + b.value};
}

// 0x7100c45790
bool Unk_c45790(Unk_c45790_Self* a0) {
    Unk_c45790_Self* self = static_cast<Unk_c45790_Self*>(a0);
    s32 v0 = self->field_608;
    s32 v1 = self->field_60c;
    bool v4;
    u32 v5;
    if (v0 < v1) {
        self->field_610.value = self->field_610.value + self->field_620.value;
        s32 v2 = v0 + 1;
        self->field_608 = v2;
        if (self->field_5d4 == 2 && v2 >= v1) {
            self->field_610 = self->field_630;
            Unk_c46c20(self, self->field_5d0);
        }
        u32 v3 = self->field_5d4;
        v4 = true;
        v5 = v3;
    } else {
        self->field_610 = self->field_630;
        u32 v6 = self->field_5d4;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x608) = 0;
        v4 = v6 != 3;
        v5 = v6;
    }

    float32x4_t v7 = self->field_610.value;
    Unk_c45790_Local28 l0;
    l0.field_0 = static_cast<s32>(vgetq_lane_f32(v7, 0));
    l0.field_1 = static_cast<s32>(vgetq_lane_f32(v7, 1));
    l0.field_2 = static_cast<s32>(vgetq_lane_f32(v7, 2));
    l0.field_3 = static_cast<s32>(vgetq_lane_f32(v7, 3));
    if (v5 == 2) {
        u64 v8 = self->field_5e0;
        if (v8 == 0) {
            return v4;
        }
        Unk_685250_Result* r0 =
            Unk_685250_call(static_cast<const Unk_685250*>(self->field_5c8), v8);
        if (r0 == nullptr) {
            return v4;
        }
        r0->vf5(0, &l0);
        r0->vf5(1, &l0);
        r0->vf5(2, &l0);
        r0->vf5(3, &l0);
        return v4;
    } else {
        if (v5 != 3) {
            return v4;
        }
        u64 v10 = self->field_5f0;
        if (v10 == 0) {
            return v4;
        }
        Unk_685250_Result* r0 =
            Unk_685250_call(static_cast<const Unk_685250*>(self->field_5c8), v10);
        if (r0 == nullptr) {
            return v4;
        }
        r0->vf5(0, &l0);
        r0->vf5(1, &l0);
        r0->vf5(2, &l0);
        r0->vf5(3, &l0);
        return v4;
    }
}
