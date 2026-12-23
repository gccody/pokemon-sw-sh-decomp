// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_239a418_Handle;
struct Unk_23d9690;
struct Unk_27771c8;
struct Unk_68d910;
struct Unk_68d910_arg1;
struct Unk_bc6eb0;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_2771620_Allocator;
template <typename>
struct Unk_59bee0_Tag;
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
struct Unk_bd1c00_Local50_0;
struct Unk_bd1c00_Local50 {
    Unk_bd1c00_Local50_0* field_0;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bd1c00_Local50, field_0, 0x0);
struct Unk_bd1c00_Local50__0;
template <>
struct Unk_239a418_Ref<Unk_23d9690> {
    Unk_239a418_Ref() {}
    Unk_239a418_Ref(const Unk_239a418_Ref&);
    Unk_bd1c00_Local50__0* m_ptr;
    u8 _8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_239a418_Ref<Unk_23d9690>, m_ptr, 0x0);
struct Unk_bc2290_Result_0;
template <>
struct std::__1::unordered_map<
    s32,
    Unk_239a418_Ref<Unk_bc6eb0>,
    std::__1::hash<s32>,
    std::__1::equal_to<s32>,
    Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc6eb0>>>> {
    Unk_bc2290_Result_0** operator[](const s32&);
};
struct Unk_bc2290_Result_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_bd1c00_Local50_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23a19c8;
struct Unk_bd1c00_Self_0 {
    u64 _0[0xc];
    u8 field_60[0x18];
    s32 field_78;
    u8 _7c[0x14];
    void* field_90;
    u8 _98[0x14];
    s32 field_ac;
    u8 _b0[0x2a0];
    float32x4_t field_350;
};
PKMN_OFFSET_ASSERT(Unk_bd1c00_Self_0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_bd1c00_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_bd1c00_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_bd1c00_Self_0, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_bd1c00_Self_0, field_350, 0x350);
struct Unk_bc2290_Result_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bc2290_Result_0, field_48, 0x48);
struct Unk_bd1c00_Local50_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_bd1c00_Local50_0, field_48, 0x48);
struct Unk_bd1c00_Local50__0 {
    u64 _0[0x14];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_bd1c00_Local50__0, field_a0, 0xa0);
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
void Unk_68d910_set(Unk_68d910*, const Unk_68d910_arg1*);
extern u64 Unk_23c1e98;

// 0x7100bd1c00
void Unk_bd1c00(void* a0, u32) {
    Unk_bd1c00_Self_0** self = static_cast<Unk_bd1c00_Self_0**>(a0);
    Unk_bd1c00_Self_0* p0 = *self;
    void* p1 = p0->field_90;
    Unk_bd1c00_Local50 l1;
    Unk_bd1c00_Local50__0* p3;
    if (p1 != nullptr) {
        Unk_bd1c00_Local50__0* p2;
        {
            Unk_239a418_Ref<Unk_23d9690> l0 =
                Unk_Lock<Unk_23d9690>(static_cast<Unk_239a418_Handle*>(p1));
            p2 = l0.m_ptr;
        }
        p3 = p2;
    } else {
        l1.field_0 = nullptr;
        p3 = nullptr;
    }
    Unk_bc2290_Result_0** r0 = reinterpret_cast<std::__1::unordered_map<
        s32, Unk_239a418_Ref<Unk_bc6eb0>, std::__1::hash<s32>, std::__1::equal_to<s32>,
        Unk_2771620_Allocator<std::__1::pair<const s32, Unk_239a418_Ref<Unk_bc6eb0>>>>*>(
                                   p3->field_a0)
                                   ->operator[](*reinterpret_cast<s32*>(p0->field_60));
    Unk_bc2290_Result_0* p4 = *r0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_bc2290_Result_0_48*>(&p4->field_48)->vf2();
    }
    Unk_bd1c00_Local50_0* p5 = l1.field_0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_bd1c00_Local50_0_48*>(&p5->field_48)->vf3();
        l1.field_0 = nullptr;
    }
    Unk_23a19c8* r1 = Unk_59bee0<Unk_23a19c8>(reinterpret_cast<Unk_27771c8*>(p4),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_23a19c8>*>(&l1));
    if (p4 != nullptr) {
        reinterpret_cast<Unk_bc2290_Result_0_48*>(&p4->field_48)->vf3();
    }
    if (r1 == nullptr) {
        return;
    }
    float32x4_t v0 = p0->field_350;
    s32 v1 = p0->field_ac;
    f32 v3;
    if (v1 >= 0) {
        s32 v2 = p0->field_78;
        if (v2 >= 1) {
            v3 = static_cast<f32>(v1) / static_cast<f32>(v2);
        } else {
            v3 = 1.0f;
        }
    } else {
        v3 = 0.0f;
    }
    u64 v4 = Unk_23c1e98;
    f32 r2 = reinterpret_cast<f32 (*)(f32)>(v4)(v3);
    f32 v5 = vgetq_lane_f32(v0, 1);
    f32 v6 = vgetq_lane_f32(v0, 0) + (0.0f - vgetq_lane_f32(v0, 0)) * r2;
    u64 v7 = Unk_23c1e98;
    f32 r3 = reinterpret_cast<f32 (*)(f32)>(v7)(v3);
    f32 v8 = v5 + (0.0f - v5) * r3;
    u64 v9 = Unk_23c1e98;
    f32 v10 = vgetq_lane_f32(v0, 2);
    f32 r4 = reinterpret_cast<f32 (*)(f32)>(v9)(v3);
    *reinterpret_cast<float32x4_t*>(&l1) =
        vsetq_lane_f32(v10 + (0.0f - v10) * r4,
                       vsetq_lane_f32(v8, vsetq_lane_f32(v6, vdupq_n_f32(0.0f), 0), 1), 2);
    Unk_68d910_set(reinterpret_cast<Unk_68d910*>(r1),
                   reinterpret_cast<const Unk_68d910_arg1*>(&l1));
}
