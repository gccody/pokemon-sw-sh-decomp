// Scope: common
// NintendoWare_Vfx 7.3.2: draws a view's emitter sets, sorted by priority and depth when asked.
// Placeholder names.
#include <arm_neon.h>
#include <types.h>
#include <algorithm>

struct Unk_17df4a0_Set {
    u8 _0[0xb];
    u8 field_b;
    u8 _c[4];
    u8 field_10;
    u8 _11[0x37];
    u32 field_48;
    u8 _4c[0x44];
    float32x4_t field_90;
    u8 _a0[0x130];
    Unk_17df4a0_Set* field_1d0;
    u8 _1d8[0x58];
    u32 field_230;
};
PKMN_OFFSET_ASSERT(Unk_17df4a0_Set, field_230, 0x230);

struct Unk_17dfea0_Entry {
    u64 field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_17dfea0_Entry, field_8, 0x8);

struct Unk_17dfea0_Less {
    bool operator()(const Unk_17dfea0_Entry& a, const Unk_17dfea0_Entry& b) const {
        return a.field_8 > b.field_8;
    }
};

extern template void std::__sort<Unk_17dfea0_Less&, Unk_17dfea0_Entry*>(Unk_17dfea0_Entry*,
                                                                        Unk_17dfea0_Entry*,
                                                                        Unk_17dfea0_Less&);

struct Unk_P8 {
    u64 a;
};

struct Unk_17df4a0_View {
    u32 field_0;
    u32 field_4;
    u8 _8[0x100];
    u32 field_108;
    u8 _10c[0x56c];
    f32 field_678[4];
    u8 _688[0x110];
    u8 field_798[0x10];
    Unk_P8 field_7a8;
    Unk_P8 field_7b0;
    u8 _7b8[0x210];
    Unk_17dfea0_Entry* field_9c8;
    s32 field_9d0;
    u8 _9d4[0xc];
    u8 field_9e0;
};
PKMN_OFFSET_ASSERT(Unk_17df4a0_View, field_9e0, 0x9e0);
PKMN_SIZE_ASSERT(Unk_17df4a0_View, 0x9e8);

struct Unk_17df4a0_Record {
    u8 _0[0x10];
    u32 field_10;
    u32 field_14;
    Unk_P8 field_18;
    Unk_P8 field_20;
    const void* field_28;
    u8 _30[0x10];
};
PKMN_OFFSET_ASSERT(Unk_17df4a0_Record, field_28, 0x28);

struct Unk_17df4a0_Self {
    Unk_17df4a0_Record* Unk_Get(s32 index) {
        if (index >= field_8)
            return nullptr;
        field_20[index].field_10 = field_10[index].field_0;
        field_20[index].field_14 = field_10[index].field_108;
        field_20[index].field_18 = field_10[index].field_7a8;
        field_20[index].field_20 = field_10[index].field_7b0;
        field_20[index].field_28 = field_10[index].field_9e0 ? nullptr : field_10[index].field_798;
        return &field_20[index];
    }
    Unk_17df4a0_Record* Unk_Fill(s32 index) {
        field_20[index].field_10 = field_10[index].field_0;
        field_20[index].field_14 = field_10[index].field_108;
        field_20[index].field_18 = field_10[index].field_7a8;
        field_20[index].field_20 = field_10[index].field_7b0;
        field_20[index].field_28 = field_10[index].field_9e0 ? nullptr : field_10[index].field_798;
        return &field_20[index];
    }
    u8 _0[8];
    s32 field_8;
    Unk_17df4a0_View* field_10;
    u8 _18[8];
    Unk_17df4a0_Record* field_20;
    u8 _28[0x88];
    Unk_17df4a0_Set* field_b0[0x40];
    u8 _2b0[0xf38];
    u64 field_11e8;
    u8 _11f0[8];
    u64 field_11f8;
};
PKMN_OFFSET_ASSERT(Unk_17df4a0_Self, field_11f8, 0x11f8);
PKMN_OFFSET_ASSERT(Unk_17df4a0_Self, field_11f8, 0x11f8);

void Unk_17c1710(void*,
                 unsigned long,
                 unsigned int,
                 bool,
                 unsigned long,
                 void*,
                 unsigned long,
                 unsigned long);

void Unk_17df4a0(Unk_17df4a0_Self* self, s32 index, u64 a2, bool a3, u64 a4);
inline u32 Unk_ToFloat24(f32 value) {
    union {
        f32 f;
        u32 u;
    } bits = {value};
    u32 sign = (bits.u >> 8) & 0x800000;
    s32 exponent;
    if ((bits.u & 0x7fffffff) == 0) {
        exponent = 0;
    } else {
        exponent = static_cast<s32>((bits.u >> 23) & 0xff) - 0x40;
        if (exponent < 0)
            return sign;
        if (exponent > 0x7f)
            return 0x7f0000;
    }
    return sign | ((bits.u >> 7) & 0xffff) | ((exponent & 0x7f) << 16);
}
inline float32x4_t Unk_Load3(const f32* v) {
    float32x4_t r = vdupq_n_f32(0.0f);
    r = vld1q_lane_f32(&v[0], r, 0);
    r = vld1q_lane_f32(&v[1], r, 1);
    r = vld1q_lane_f32(&v[2], r, 2);
    return r;
}
inline f32 Unk_Dot(float32x4_t a, float32x4_t b) {
    float32x4_t m = vmulq_f32(a, b);
    float32x2_t s = vadd_f32(vget_high_f32(m), vget_low_f32(m));
    return vget_lane_f32(vpadd_f32(s, s), 0);
}

// 0x71017df200
void Unk_17df200(Unk_17df4a0_Self* self,
                 s32 index,
                 u64 a2,
                 s32 slot,
                 u32 mask,
                 bool sort,
                 bool a6,
                 u64 a7) {
    Unk_17df4a0_Set* set = self->field_b0[slot];
    if (set == nullptr)
        return;
    if (sort) {
        Unk_17df4a0_View* view = &self->field_10[index];
        do {
            const u32 groups = set->field_48;
            if ((view->field_0 & groups) != 0 && (set->field_230 & mask) != 0 &&
                set->field_b != 0) {
                float32x4_t position = set->field_90;
                view->field_9c8[view->field_9d0].field_0 = reinterpret_cast<u64>(set);
                u32 priority = set->field_10 << 24;
                view->field_9c8[view->field_9d0].field_8 =
                    Unk_ToFloat24(Unk_Dot(position, Unk_Load3(view->field_678)) +
                                  view->field_678[3]) |
                    priority;
                ++view->field_9d0;
            }
            set = set->field_1d0;
        } while (set != nullptr);
        view->field_4 |= mask;
        Unk_17df4a0(self, index, a2, a6, a7);
        return;
    }
    Unk_17df4a0_Record* record = self->Unk_Get(index);
    for (; set != nullptr; set = set->field_1d0) {
        const u32 groups = set->field_48;
        const Unk_17df4a0_View* view = &self->field_10[index];
        if ((view->field_0 & groups) != 0 && (set->field_230 & mask) != 0 && set->field_b != 0) {
            Unk_17c1710(set, a2, mask, a6, a7, record, self->field_11f8, self->field_11e8);
        }
    }
}

// vdupq_n_f32

// 0x71017df4a0
void Unk_17df4a0(Unk_17df4a0_Self* self, s32 index, u64 a2, bool a3, u64 a4) {
    Unk_17df4a0_View* view = &self->field_10[index];
    if (view->field_9d0 == 0) {
        view->field_4 = 0;
        return;
    }
    {
        std::sort(view->field_9c8, view->field_9c8 + view->field_9d0, Unk_17dfea0_Less());
        Unk_17df4a0_Record* record = self->Unk_Get(index);
        for (int i = 0; i < view->field_9d0; ++i) {
            Unk_17c1710(reinterpret_cast<void*>(view->field_9c8[i].field_0), a2, view->field_4, a3,
                        a4, record, self->field_11f8, self->field_11e8);
        }
        view->field_9d0 = 0;
    }
    view->field_4 = 0;
}
