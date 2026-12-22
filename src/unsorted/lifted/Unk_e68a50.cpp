// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_e69de0;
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
struct Unk_e68a50_Self_30 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_e68a50_Self_30, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e68a50_Self_30, field_54, 0x54);
struct Unk_e68a50_Self_28;
struct Unk_e68a50_Self_40;
struct Unk_e68a50_Self_50;
struct Unk_e68a50_Self_60;
struct Unk_e68a50_Self {
    u64 _0[0x5];
    Unk_e68a50_Self_28* field_28;
    Unk_e68a50_Self_30* field_30;
    void* field_38;
    Unk_e68a50_Self_40* field_40;
    void* field_48;
    Unk_e68a50_Self_50* field_50;
    void* field_58;
    Unk_e68a50_Self_60* field_60;
    void* field_68;
};
PKMN_OFFSET_ASSERT(Unk_e68a50_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_e68a50_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_e68a50_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_e68a50_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_e68a50_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e68a50_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_e68a50_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_e68a50_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e68a50_Self, field_68, 0x68);
struct Unk_e68a50_Self_30_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e68a50_Self_40 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_e68a50_Self_40, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e68a50_Self_40, field_54, 0x54);
struct Unk_e68a50_Self_40_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e68a50_Self_50 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_e68a50_Self_50, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e68a50_Self_50, field_54, 0x54);
struct Unk_e68a50_Self_50_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e68a50_Self_60 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x4];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_e68a50_Self_60, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e68a50_Self_60, field_54, 0x54);
struct Unk_e68a50_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23e6d88 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x60];
    float32x4_t field_b0;
    u8 _c0[0x340];
    float32x4_t field_400;
};
PKMN_OFFSET_ASSERT(Unk_23e6d88, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23e6d88, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23e6d88, field_400, 0x400);
struct Unk_23e6d88_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e68a50_Self_28 {
    u64 _0[0x8];
    float32x4_t field_40;
    float32x4_t field_50;
    float32x4_t field_60;
    float32x4_t field_70;
};
PKMN_OFFSET_ASSERT(Unk_e68a50_Self_28, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_e68a50_Self_28, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_e68a50_Self_28, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e68a50_Self_28, field_70, 0x70);
bool Unk_e69e50(void*);
void Unk_e69de0_set(const Unk_e69de0*, f32, f32);

// 0x7100e68a50
void Unk_e68a50(void* a0, u64 a1) {
    Unk_e68a50_Self* self = static_cast<Unk_e68a50_Self*>(a0);
    Unk_e68a50_Self_30* p0 = self->field_30;
    if (p0 != nullptr) {
        u32 v0 = __atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE);
        if (v0 != 0 && Unk_e69e50(self->field_38)) {
            Unk_e68a50_Self_30* p1 = self->field_30;
            self->field_30 = nullptr;
            if (p1 != nullptr) {
                reinterpret_cast<Unk_e68a50_Self_30_48*>(&p1->field_48)->vf3();
            }
        }
    }
    Unk_e68a50_Self_40* p2 = self->field_40;
    if (p2 != nullptr) {
        u32 v1 = __atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE);
        if (v1 != 0 && Unk_e69e50(self->field_48)) {
            Unk_e68a50_Self_40* p3 = self->field_40;
            self->field_40 = nullptr;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_e68a50_Self_40_48*>(&p3->field_48)->vf3();
            }
        }
    }
    Unk_e68a50_Self_50* p4 = self->field_50;
    if (p4 != nullptr) {
        u32 v2 = __atomic_load_n(&p4->field_54, __ATOMIC_ACQUIRE);
        if (v2 != 0 && Unk_e69e50(self->field_58)) {
            Unk_e68a50_Self_50* p5 = self->field_50;
            self->field_50 = nullptr;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_e68a50_Self_50_48*>(&p5->field_48)->vf3();
            }
        }
    }
    Unk_e68a50_Self_60* p6 = self->field_60;
    if (p6 != nullptr) {
        u32 v3 = __atomic_load_n(&p6->field_54, __ATOMIC_ACQUIRE);
        if (v3 != 0 && Unk_e69e50(self->field_68)) {
            Unk_e68a50_Self_60* p7 = self->field_60;
            self->field_60 = nullptr;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_e68a50_Self_60_48*>(&p7->field_48)->vf3();
            }
        }
    }
    Unk_e68a50_Self_30* p8 = self->field_30;
    if (p8 != nullptr) {
        Unk_23e6d88* r0 = Unk_LockAs<Unk_23e6d88>(p8).Release();
        if (r0 != nullptr) {
            float32x4_t v4 = r0->field_b0;
            float32x4_t v5 = r0->field_400;
            Unk_e68a50_Self_28* p9 = self->field_28;
            float32x4_t v6 = v4 + v5;
            void* p10 = self->field_38;
            float32x4_t v7 = p9->field_40;
            float32x4_t v8 = p9->field_50;
            float32x4_t v9 = p9->field_60;
            float32x4_t v10 = p9->field_70;
            float32x4_t v11 =
                v10 +
                vfmaq_laneq_f32(vfmaq_laneq_f32(v7 * vdupq_laneq_f32(v6, 0), v8, v6, 1), v9, v6, 2);
            float32x4_t v12 = vdupq_laneq_f32(v11, 3);
            float32x4_t v13 = vrecpeq_f32(v12);
            float32x4_t v14 = v13 * vrecpsq_f32(v13, v12);
            uint32x4_t v15 = vandq_u32(vreinterpretq_u32_f32(v11 * (v14 * vrecpsq_f32(v14, v12))),
                                       uint32x4_t{0xffffffff, 0xffffffff, 0xffffffff, 0});
            Unk_e69de0_set(static_cast<const Unk_e69de0*>(p10),
                           9.6e+02f * vgetq_lane_f32(vreinterpretq_f32_u32(v15), 0),
                           5.4e+02f * vgetq_lane_f32(vreinterpretq_f32_u32(v15), 1));
            reinterpret_cast<Unk_23e6d88_Object_48*>(&r0->field_48)->vf3();
        }
    }
    Unk_e68a50_Self_40* p11 = self->field_40;
    if (p11 != nullptr) {
        Unk_23e6d88* r1 = Unk_LockAs<Unk_23e6d88>(p11).Release();
        if (r1 != nullptr) {
            float32x4_t v16 = r1->field_b0;
            float32x4_t v17 = r1->field_400;
            Unk_e68a50_Self_28* p12 = self->field_28;
            float32x4_t v18 = v16 + v17;
            void* p13 = self->field_48;
            float32x4_t v19 = p12->field_40;
            float32x4_t v20 = p12->field_50;
            float32x4_t v21 = p12->field_60;
            float32x4_t v22 = p12->field_70;
            float32x4_t v23 =
                v22 + vfmaq_laneq_f32(vfmaq_laneq_f32(v19 * vdupq_laneq_f32(v18, 0), v20, v18, 1),
                                      v21, v18, 2);
            float32x4_t v24 = vdupq_laneq_f32(v23, 3);
            float32x4_t v25 = vrecpeq_f32(v24);
            float32x4_t v26 = v25 * vrecpsq_f32(v25, v24);
            uint32x4_t v27 = vandq_u32(vreinterpretq_u32_f32(v23 * (v26 * vrecpsq_f32(v26, v24))),
                                       uint32x4_t{0xffffffff, 0xffffffff, 0xffffffff, 0});
            Unk_e69de0_set(static_cast<const Unk_e69de0*>(p13),
                           9.6e+02f * vgetq_lane_f32(vreinterpretq_f32_u32(v27), 0),
                           5.4e+02f * vgetq_lane_f32(vreinterpretq_f32_u32(v27), 1));
            reinterpret_cast<Unk_23e6d88_Object_48*>(&r1->field_48)->vf3();
        }
    }
    Unk_e68a50_Self_50* p14 = self->field_50;
    if (p14 != nullptr) {
        Unk_23e6d88* r2 = Unk_LockAs<Unk_23e6d88>(p14).Release();
        if (r2 != nullptr) {
            float32x4_t v28 = r2->field_b0;
            float32x4_t v29 = r2->field_400;
            Unk_e68a50_Self_28* p15 = self->field_28;
            float32x4_t v30 = v28 + v29;
            void* p16 = self->field_58;
            float32x4_t v31 = p15->field_40;
            float32x4_t v32 = p15->field_50;
            float32x4_t v33 = p15->field_60;
            float32x4_t v34 = p15->field_70;
            float32x4_t v35 =
                v34 + vfmaq_laneq_f32(vfmaq_laneq_f32(v31 * vdupq_laneq_f32(v30, 0), v32, v30, 1),
                                      v33, v30, 2);
            float32x4_t v36 = vdupq_laneq_f32(v35, 3);
            float32x4_t v37 = vrecpeq_f32(v36);
            float32x4_t v38 = v37 * vrecpsq_f32(v37, v36);
            uint32x4_t v39 = vandq_u32(vreinterpretq_u32_f32(v35 * (v38 * vrecpsq_f32(v38, v36))),
                                       uint32x4_t{0xffffffff, 0xffffffff, 0xffffffff, 0});
            Unk_e69de0_set(static_cast<const Unk_e69de0*>(p16),
                           9.6e+02f * vgetq_lane_f32(vreinterpretq_f32_u32(v39), 0),
                           5.4e+02f * vgetq_lane_f32(vreinterpretq_f32_u32(v39), 1));
            reinterpret_cast<Unk_23e6d88_Object_48*>(&r2->field_48)->vf3();
        }
    }
    Unk_e68a50_Self_60* p17 = self->field_60;
    Unk_23e6d88* p18;
    if (p17 != nullptr) {
        Unk_23e6d88* r3 = Unk_LockAs<Unk_23e6d88>(p17).Release();
        p18 = r3;
    } else {
        p18 = nullptr;
    }
    if (p18 == nullptr) {
        return;
    }
    float32x4_t v40 = p18->field_b0;
    float32x4_t v41 = p18->field_400;
    Unk_e68a50_Self_28* p19 = self->field_28;
    float32x4_t v42 = v40 + v41;
    void* p20 = self->field_68;
    float32x4_t v43 = p19->field_40;
    float32x4_t v44 = p19->field_50;
    float32x4_t v45 = p19->field_60;
    float32x4_t v46 = p19->field_70;
    float32x4_t v47 =
        v46 +
        vfmaq_laneq_f32(vfmaq_laneq_f32(v43 * vdupq_laneq_f32(v42, 0), v44, v42, 1), v45, v42, 2);
    float32x4_t v48 = vdupq_laneq_f32(v47, 3);
    float32x4_t v49 = vrecpeq_f32(v48);
    float32x4_t v50 = v49 * vrecpsq_f32(v49, v48);
    uint32x4_t v51 = vandq_u32(vreinterpretq_u32_f32(v47 * (v50 * vrecpsq_f32(v50, v48))),
                               uint32x4_t{0xffffffff, 0xffffffff, 0xffffffff, 0});
    Unk_e69de0_set(static_cast<const Unk_e69de0*>(p20),
                   9.6e+02f * vgetq_lane_f32(vreinterpretq_f32_u32(v51), 0),
                   5.4e+02f * vgetq_lane_f32(vreinterpretq_f32_u32(v51), 1));
    reinterpret_cast<Unk_23e6d88_Object_48*>(&p18->field_48)->vf3();
}
