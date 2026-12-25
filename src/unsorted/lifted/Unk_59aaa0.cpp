// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <nn/util.h>
#include <types.h>
#include "gflib3/Unk_VectorMath.h"

struct Unk_59d590;
struct Unk_59d590_arg1;
struct Unk_65cd50;
struct Unk_65cd50_arg1;
struct Unk_65cd70;
struct Unk_65cd70_arg1;
struct Unk_65cd90;
struct Unk_65cd90_arg1;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
template <typename T>
struct Unk_239a418_Ref {
    Unk_239a418_Ref() : m_ptr(nullptr) {}
    explicit Unk_239a418_Ref(T* ptr) : m_ptr(ptr) {
        if (ptr != nullptr)
            Unk_CountOf(ptr)->vf2();
    }
    Unk_239a418_Ref(const Unk_239a418_Ref& other) : m_ptr(other.m_ptr) {
        if (other.m_ptr != nullptr)
            Unk_CountOf(other.m_ptr)->vf2();
    }
    Unk_239a418_Ref(Unk_239a418_Ref&& other) : m_ptr(other.m_ptr) { other.m_ptr = nullptr; }
    template <typename U>
    Unk_239a418_Ref(Unk_239a418_Ref<U>&& other) : m_ptr(reinterpret_cast<T*>(other.Release())) {}
    T* Get() const { return m_ptr; }
    T* Release() {
        T* ptr = m_ptr;
        m_ptr = nullptr;
        return ptr;
    }
    ~Unk_239a418_Ref() {
        if (m_ptr != nullptr) {
            Unk_CountOf(m_ptr)->vf3();
            m_ptr = nullptr;
        }
    }
    T* m_ptr;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T>
inline Unk_239a418_Ref<T> Unk_LockAs(void* handle) {
    u8* at = static_cast<u8*>(handle);
    s32* references = reinterpret_cast<s32*>(at + 0x54);
    s32 count = __atomic_load_n(references, __ATOMIC_RELAXED);
    if (count == 0)
        return Unk_239a418_Ref<T>();
    do {
        if (!Unk_IsKind(*reinterpret_cast<Unk_239a418_Type**>(at + 0x58), T::Unk_GetType()))
            return Unk_239a418_Ref<T>();
        if (__atomic_compare_exchange_n(references, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            Unk_239a418_Ref<T> result;
            u8* object = *reinterpret_cast<u8**>(at + 0x60);
            result.m_ptr = object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
            return result;
        }
    } while (count != 0);
    return Unk_239a418_Ref<T>();
}
struct Unk_59aaa0_Local50 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_59aaa0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_59aaa0_Local50, field_8, 0x8);
struct Unk_2398c40 {
    bool Unk_5b5030(void*, void*);
};
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x50];
    float32x4_t field_a0;
    float32x4_t field_b0;
    u8 field_c0;
    u8 _c1[0xf];
    float32x4_t field_d0;
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_27771c8, field_d0, 0xd0);
struct Unk_27771c8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_59aaa0_Self {
    u64 _0[0xd];
    void* field_68;
    u8 _70[0x140];
    void* field_1b0;
    u8 _1b8[0x18];
    Unk_2398c40** field_1d0;
    Unk_2398c40** field_1d8;
    u8 _1e0[0x220];
    u8 field_400;
    u8 field_401;
    u8 _402[0xe];
    float32x4_t field_410;
    float32x4_t field_420;
    float32x4_t field_430;
    void* field_440;
};
PKMN_OFFSET_ASSERT(Unk_59aaa0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_59aaa0_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_59aaa0_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_59aaa0_Self, field_1d8, 0x1d8);
PKMN_OFFSET_ASSERT(Unk_59aaa0_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_59aaa0_Self, field_401, 0x401);
PKMN_OFFSET_ASSERT(Unk_59aaa0_Self, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_59aaa0_Self, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_59aaa0_Self, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_59aaa0_Self, field_440, 0x440);
struct Unk_59d960_Result {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
};
PKMN_OFFSET_ASSERT(Unk_59d960_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_59d960_Result, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_59d960_Result, field_20, 0x20);
void Unk_59d590_set(Unk_59d590*, const Unk_59d590_arg1*);
void Unk_65cd50_set(Unk_65cd50*, const Unk_65cd50_arg1*);
void Unk_65cd70_set(Unk_65cd70*, const Unk_65cd70_arg1*);
void Unk_65cd90_set(Unk_65cd90*, const Unk_65cd90_arg1*);
Unk_59d960_Result* Unk_59d960(void*);
extern u8 Unk_1f07ae0;

// 0x710059aaa0
void Unk_59aaa0(void* a0) {
    Unk_59aaa0_Self* self = static_cast<Unk_59aaa0_Self*>(a0);
    if (self->field_400 == 0 && self->field_401 == 0) {
        return;
    }
    u64 l0;
    l0 = 8;
    Unk_59d590_set(static_cast<Unk_59d590*>(self->field_1b0),
                   reinterpret_cast<const Unk_59d590_arg1*>(&l0));
    float32x4_t v0 = self->field_420;
    float32x4_t v1 = self->field_430;
    Unk_65cd50_set(reinterpret_cast<Unk_65cd50*>(&self->field_410),
                   reinterpret_cast<const Unk_65cd50_arg1*>(&Unk_1f07ae0));
    Unk_59aaa0_Local50 l1;
    l1.field_0 = 0;
    l1.field_8 = 0;
    Unk_65cd70_set(reinterpret_cast<Unk_65cd70*>(&self->field_410),
                   reinterpret_cast<const Unk_65cd70_arg1*>(&l1));
    Unk_65cd90_set(reinterpret_cast<Unk_65cd90*>(&self->field_410),
                   reinterpret_cast<const Unk_65cd90_arg1*>(&Unk_1f07ae0));
    Unk_2398c40** p0 = self->field_1d0;
    Unk_2398c40** p1 = self->field_1d8;
    if (p0 != p1) {
        Unk_2398c40** p2 = p0;
        do {
            if ((*p2)->Unk_5b5030(self->field_1b0, self->field_440)) {
                Unk_59d960_Result* r0 = Unk_59d960(self->field_1b0);
                *reinterpret_cast<float32x4_t*>(&l1) = self->field_410 + r0->field_0;
                Unk_65cd50_set(reinterpret_cast<Unk_65cd50*>(&self->field_410),
                               reinterpret_cast<const Unk_65cd50_arg1*>(&l1));
                *reinterpret_cast<float32x4_t*>(&l1) = self->field_420 + r0->field_10;
                Unk_65cd70_set(reinterpret_cast<Unk_65cd70*>(&self->field_410),
                               reinterpret_cast<const Unk_65cd70_arg1*>(&l1));
                *reinterpret_cast<float32x4_t*>(&l1) = self->field_430 + r0->field_20;
                Unk_65cd90_set(reinterpret_cast<Unk_65cd90*>(&self->field_410),
                               reinterpret_cast<const Unk_65cd90_arg1*>(&l1));
            }
            p2 = p2 + 1;
        } while (p1 != p2);
    }
    float32x4_t v2 = self->field_420;
    float32x4_t v3 = Unk_LengthSq(v2);
    float32x4_t v4 = vrsqrteq_f32(v3);
    float32x4_t v5 = v4 * vrsqrtsq_f32(v4, v4 * v3);
    uint32x4_t v6 = vcgtq_f32(vdupq_n_f32(nn::util::detail::FloatQuaternionEpsilon), v3);
    *reinterpret_cast<float32x4_t*>(&l1) = vreinterpretq_f32_u32(
        vbicq_u32(vreinterpretq_u32_f32(v2 * (v5 * vrsqrtsq_f32(v5, v3 * v5))), v6));
    if (vgetq_lane_f32(vreinterpretq_f32_u32(vbicq_u32(vreinterpretq_u32_f32(v3), v6)), 0) !=
        0.0f) {
        Unk_65cd70_set(reinterpret_cast<Unk_65cd70*>(&self->field_410),
                       reinterpret_cast<const Unk_65cd70_arg1*>(&l1));
    }
    void* p3 = self->field_68;
    Unk_27771c8* p4;
    if (p3 != nullptr) {
        Unk_27771c8* r1 = Unk_LockAs<Unk_27771c8>(p3).Release();
        if (r1 == nullptr) {
            p4 = nullptr;
        } else {
            p4 = r1;
        }
    } else {
        p4 = nullptr;
    }
    if (self->field_400 != 0) {
        p4->field_c0 = 1;
        p4->field_a0 = v0 + p4->field_a0;
    }
    if (self->field_401 != 0) {
        float32x4_t v7 = p4->field_d0;
        f32 v8 = vgetq_lane_f32(v1, 0) * vgetq_lane_f32(v7, 0);
        f32 v9 = vgetq_lane_f32(v1, 1) * vgetq_lane_f32(v7, 1);
        float32x4_t v11 =
            vsetq_lane_f32(vgetq_lane_f32(v1, 2) * vgetq_lane_f32(v7, 2),
                           vsetq_lane_f32(v9, vsetq_lane_f32(v8, vdupq_n_f32(0.0f), 0), 1), 2);
        float32x4_t v10 = p4->field_a0;
        float32x4_t v12 = Unk_Conjugate(v10);
        uint8x8_t v14 = vtbl2_u8(uint8x8x2_t{{vreinterpret_u8_f32(vget_low_f32(v11)),
                                              vreinterpret_u8_f32(vget_high_f32(v11))}},
                                 uint8x8_t{12, 13, 14, 15, 12, 13, 14, 15});
        uint8x8_t v13 = vtbl2_u8(uint8x8x2_t{{vreinterpret_u8_f32(vget_low_f32(v11)),
                                              vreinterpret_u8_f32(vget_high_f32(v11))}},
                                 uint8x8_t{8, 9, 10, 11, 0, 1, 2, 3});
        p4->field_b0 =
            vreinterpretq_f32_u32(vandq_u32(
                vreinterpretq_u32_f32(Unk_Multiply(
                    vfmsq_f32(
                        vfmaq_f32(
                            vfmaq_f32(
                                v12 * vcombine_f32(vreinterpret_f32_u8(v14),
                                                   vreinterpret_f32_u8(v14)),
                                float32x4_t{1.0f, 1.0f, 1.0f, -1.0f},
                                vcombine_f32(float32x2_t{v8, v9}, vreinterpret_f32_u8(v13)) *
                                    vcombine_f32(
                                        vreinterpret_f32_u8(vtbl2_u8(
                                            uint8x8x2_t{{vreinterpret_u8_f32(vget_low_f32(v12)),
                                                         vreinterpret_u8_f32(vget_high_f32(v12))}},
                                            uint8x8_t{12, 13, 14, 15, 12, 13, 14, 15})),
                                        vreinterpret_f32_u8(vtbl2_u8(
                                            uint8x8x2_t{{vreinterpret_u8_f32(vget_low_f32(v12)),
                                                         vreinterpret_u8_f32(vget_high_f32(v12))}},
                                            uint8x8_t{12, 13, 14, 15, 0, 1, 2, 3})))),
                            float32x4_t{1.0f, 1.0f, 1.0f, -1.0f},
                            vcombine_f32(vreinterpret_f32_u8(vtbl2_u8(
                                             uint8x8x2_t{{vreinterpret_u8_f32(vget_low_f32(v11)),
                                                          vreinterpret_u8_f32(vget_high_f32(v11))}},
                                             uint8x8_t{4, 5, 6, 7, 8, 9, 10, 11})),
                                         float32x2_t{v8, v9}) *
                                vcombine_f32(
                                    vreinterpret_f32_u8(vtbl2_u8(
                                        uint8x8x2_t{{vreinterpret_u8_f32(vget_low_f32(v12)),
                                                     vreinterpret_u8_f32(vget_high_f32(v12))}},
                                        uint8x8_t{8, 9, 10, 11, 0, 1, 2, 3})),
                                    vreinterpret_f32_u8(vtbl2_u8(
                                        uint8x8x2_t{{vreinterpret_u8_f32(vget_low_f32(vcombine_f32(
                                                         vget_low_f32(v12), vget_low_f32(v12)))),
                                                     vreinterpret_u8_f32(vget_high_f32(vcombine_f32(
                                                         vget_low_f32(v12), vget_low_f32(v12))))}},
                                        uint8x8_t{4, 5, 6, 7, 4, 5, 6, 7})))),
                        vcombine_f32(vreinterpret_f32_u8(v13),
                                     vreinterpret_f32_u8(vtbl2_u8(
                                         uint8x8x2_t{{vreinterpret_u8_f32(vget_low_f32(v11)),
                                                      vreinterpret_u8_f32(vget_high_f32(v11))}},
                                         uint8x8_t{4, 5, 6, 7, 8, 9, 10, 11}))),
                        vcombine_f32(vreinterpret_f32_u8(vtbl2_u8(
                                         uint8x8x2_t{{vreinterpret_u8_f32(vget_low_f32(v12)),
                                                      vreinterpret_u8_f32(vget_high_f32(v12))}},
                                         uint8x8_t{4, 5, 6, 7, 8, 9, 10, 11})),
                                     vreinterpret_f32_u8(vtbl2_u8(
                                         uint8x8x2_t{{vreinterpret_u8_f32(vget_low_f32(v12)),
                                                      vreinterpret_u8_f32(vget_high_f32(v12))}},
                                         uint8x8_t{0, 1, 2, 3, 8, 9, 10, 11})))),
                    v10)),
                uint32x4_t{0xffffffff, 0xffffffff, 0xffffffff, 0})) +
            p4->field_b0;
        uint8x8_t v15 = vtbl2_u8(uint8x8x2_t{{vreinterpret_u8_f32(vget_low_f32(v11)),
                                              vreinterpret_u8_f32(vget_high_f32(v11))}},
                                 uint8x8_t{4, 5, 6, 7, 8, 9, 10, 11});
        p4->field_c0 = 1;
    } else {
        if (p4 == nullptr) {
            return;
        }
    }
    reinterpret_cast<Unk_27771c8_Object_48*>(&p4->field_48)->vf3();
}
