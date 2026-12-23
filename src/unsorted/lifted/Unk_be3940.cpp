// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
struct Unk_23d9690;
struct Unk_bc7280;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
namespace std {
inline namespace __1 {
template <typename>
struct equal_to;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename>
struct hash;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename>
struct pair;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename, typename, typename, typename>
struct unordered_map;
}
}  // namespace std
struct Unk_be3940_Local48_0;
template <>
struct Unk_239a418_Ref<Unk_23d9690> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_be3940_Local48_0* m_ptr;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23d9690>, m_ptr, 0x0);
struct Unk_bc2530_Result_0;
template <>
struct std::__1::unordered_map<
    s32,
    Unk_239a418_Ref<Unk_bc7280>,
    std::__1::hash<s32>,
    std::__1::equal_to<s32>,
    Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc7280>>>> {
    Unk_bc2530_Result_0** operator[](const s32&);
};
struct Unk_be3940_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_bc2530_Result_0 {
    u64 _0[0x24];
    float32x4_t field_120;
};
PKMN_OFFSET_ASSERT(Unk_bc2530_Result_0, field_120, 0x120);
struct Unk_be3940_Self_0 {
    u64 _0[0xc];
    u8 field_60[0x18];
    s32 field_78;
    u8 _7c[0x14];
    void* field_90;
    u8 _98[0x14];
    s32 field_ac;
    u8 _b0[0x2a0];
    f32 field_350;
    f32 field_354;
    f32 field_358;
    u8 _35c[0x4];
    f32 field_360;
    f32 field_364;
    f32 field_368;
};
PKMN_OFFSET_ASSERT(Unk_be3940_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_be3940_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_be3940_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_be3940_Self_0, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_be3940_Self_0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_be3940_Self_0, field_354, 0x354);
PKMN_OFFSET_ASSERT(Unk_be3940_Self_0, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_be3940_Self_0, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_be3940_Self_0, field_364, 0x364);
PKMN_OFFSET_ASSERT(Unk_be3940_Self_0, field_368, 0x368);
struct Unk_be3940_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0xa8];
    u8 field_f8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_be3940_Local48_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_be3940_Local48_0, field_f8, 0xf8);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
extern u64 Unk_23c1e98;

// 0x7100be3940
u64 Unk_be3940(void* a0) {
    Unk_be3940_Self_0** self = static_cast<Unk_be3940_Self_0**>(a0);
    Unk_be3940_Self_0* p0 = *self;
    f32 v0 = p0->field_350;
    f32 v1 = p0->field_360;
    s32 v2 = p0->field_ac;
    f32 v4;
    if (v2 >= 0) {
        s32 v3 = p0->field_78;
        if (v3 >= 1) {
            v4 = static_cast<f32>(v2) / static_cast<f32>(v3);
        } else {
            v4 = 1.0f;
        }
    } else {
        v4 = 0.0f;
    }
    u64 v5 = Unk_23c1e98;
    f32 r0 = reinterpret_cast<f32 (*)(f32)>(v5)(v4);
    f32 v6 = v1 - v0;
    f32 v7 = p0->field_354;
    f32 v8 = v6 * r0;
    f32 v9 = p0->field_364;
    s32 v10 = p0->field_ac;
    f32 v12;
    if (v10 >= 0) {
        s32 v11 = p0->field_78;
        if (v11 >= 1) {
            v12 = static_cast<f32>(v10) / static_cast<f32>(v11);
        } else {
            v12 = 1.0f;
        }
    } else {
        v12 = 0.0f;
    }
    f32 v13 = v0 + v8;
    u64 v14 = Unk_23c1e98;
    f32 r1 = reinterpret_cast<f32 (*)(f32)>(v14)(v12);
    f32 v15 = v7 + (v9 - v7) * r1;
    f32 v16 = p0->field_358;
    f32 v17 = p0->field_368;
    s32 v18 = p0->field_ac;
    f32 v20;
    if (v18 >= 0) {
        s32 v19 = p0->field_78;
        if (v19 >= 1) {
            v20 = static_cast<f32>(v18) / static_cast<f32>(v19);
        } else {
            v20 = 1.0f;
        }
    } else {
        v20 = 0.0f;
    }
    u64 v21 = Unk_23c1e98;
    f32 r2 = reinterpret_cast<f32 (*)(f32)>(v21)(v20);
    f32 v22 = v16 + (v17 - v16) * r2;
    void* p1 = p0->field_90;
    float32x4_t v23 = vsetq_lane_f32(v15, vsetq_lane_f32(v13, vdupq_n_f32(0.0f), 0), 1);
    Unk_239a418_Ref<Unk_23d9690> l0;
    Unk_be3940_Local48_0* p3;
    if (p1 != nullptr) {
        new (&l0) Unk_239a418_Ref<Unk_23d9690>(
            Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p1)));
        Unk_be3940_Local48_0* p2 = l0.m_ptr;
        p3 = p2;
    } else {
        l0.m_ptr = nullptr;
        p3 = nullptr;
    }
    float32x4_t v24 = vsetq_lane_f32(v22, v23, 2);
    Unk_bc2530_Result_0** r3 = reinterpret_cast<std::__1::unordered_map<
        s32, Unk_239a418_Ref<Unk_bc7280>, std::__1::hash<s32>, std::__1::equal_to<s32>,
        Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc7280>>>>*>(
                                   p3->field_f8)
                                   ->operator[](*reinterpret_cast<s32*>(p0->field_60));
    Unk_bc2530_Result_0* p4 = *r3;
    Unk_be3940_Local48_0* p5 = l0.m_ptr;
    u64 v25;
    if (p5 != nullptr) {
        u64 r4 = reinterpret_cast<Unk_be3940_Local48_0_48*>(&p5->field_48)->vf3();
        l0.m_ptr = nullptr;
        v25 = r4;
    } else {
        v25 = 0;
    }
    p4->field_120 = v24;
    return v25;
}
