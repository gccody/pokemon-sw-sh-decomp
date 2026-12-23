// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_670810;
struct Unk_1505fd0_Local60 {
    u64 _0[0x3];
    f32 field_18;
    f32 field_1c;
};
PKMN_OFFSET_ASSERT(Unk_1505fd0_Local60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1505fd0_Local60, field_1c, 0x1c);
struct Unk_1505fd0_Self_1e8;
struct Unk_1505fd0_Self {
    u64 _0[0x29];
    u32 field_148;
    u8 _14c[0x10];
    u32 field_15c;
    u8 _160[0x50];
    float32x4_t field_1b0;
    u8 _1c0[0x20];
    void* field_1e0;
    Unk_1505fd0_Self_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_1505fd0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_1505fd0_Self, field_15c, 0x15c);
PKMN_OFFSET_ASSERT(Unk_1505fd0_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_1505fd0_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_1505fd0_Self, field_1e8, 0x1e8);
struct Unk_1505fd0_Self_1e8 {
    u64 _0[0x20];
    f32 field_100;
    f32 field_104;
};
PKMN_OFFSET_ASSERT(Unk_1505fd0_Self_1e8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_1505fd0_Self_1e8, field_104, 0x104);
Unk_1505fd0_Local60 Unk_670830(void*);
u32 Unk_670810_getField1f4(const Unk_670810*);
void Unk_671ad0(void*, void*);

template <class T0, class T1, class T2, class T3>
inline void Unk_Part0(T0& p0, T1& v4, T2& v5, T3& self) {
    Unk_1505fd0_Local60 l1 = Unk_670830(p0);
    l1.field_18 = v4;
    l1.field_1c = v5;
    Unk_671ad0(self->field_1e0, &l1);
}

// 0x7101505fd0
void Unk_1505fd0(void* a0) {
    Unk_1505fd0_Self* self = static_cast<Unk_1505fd0_Self*>(a0);
    Unk_1505fd0_Local60 l0 = Unk_670830(self->field_1e0);
    f32 v0 = l0.field_18;
    f32 v1 = l0.field_1c;
    void* p0 = self->field_1e0;
    float32x4_t v2 = vsetq_lane_f32(v1, vsetq_lane_f32(v0, vdupq_n_f32(0.0f), 0), 1);
    self->field_1b0 = v2;
    if (p0 == nullptr) {
        return;
    }
    f32 v3 = v0 < -1.8e+02f ? v0 + 3.6e+02f : v0;
    f32 v4 = v3 > 1.8e+02f ? v3 + -3.6e+02f : v3;
    if (self->field_15c != 0) {
        self->field_1b0 = vsetq_lane_f32(v4, v2, 0);
        if (self->field_148 == 0x37a) {
            return;
        }
        if (self->field_1e8 == nullptr) {
            return;
        }
        u32 r0 = Unk_670810_getField1f4(static_cast<const Unk_670810*>(p0));
        Unk_1505fd0_Self_1e8* p1 = self->field_1e8;
        if (r0 != 0) {
            p1->field_104 = v4;
            return;
        }
        p1->field_100 = v4;
        return;
    }
    f32 v5 = 9e+01f < (0.0f > v1 ? 0.0f : v1) ? 9e+01f : (0.0f > v1 ? 0.0f : v1);
    self->field_1b0 = vsetq_lane_f32(v5, vsetq_lane_f32(v4, v2, 0), 1);
    Unk_Part0(p0, v4, v5, self);
}
