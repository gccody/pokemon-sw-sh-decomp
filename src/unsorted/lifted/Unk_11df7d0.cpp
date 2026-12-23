// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_112e3d0;
template <typename>
struct Unk_59bee0_Tag;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_239a418_Held {
    u8 _0[0x54];
    s32 count;
    Unk_239a418_Type* type;
    u8* object;
};

inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
template <typename T, auto GetType>
inline T* Unk_LockKnown(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    do {
        Unk_239a418_Type* type = handle->type;
        Unk_239a418_Type* kind = GetType();
        while (type != kind)
            type = type->field_0;
    } while (!__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                          __ATOMIC_RELAXED));
    u8* object = handle->object;
    return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
}
struct Unk_24202e0;
struct Unk_11df7d0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11df7d0_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11df7d0_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11df7d0_S9 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11df7d0_Self {
    u64 _0[0x84];
    void* field_420;
    void* field_428;
    void* field_430;
    void* field_438;
    u8 _440[0x28];
    void* field_468;
};
PKMN_OFFSET_ASSERT(Unk_11df7d0_Self, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_11df7d0_Self, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_11df7d0_Self, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_11df7d0_Self, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_11df7d0_Self, field_468, 0x468);
struct Unk_11c9430_Result {
    u64 _0[0xd];
    void* field_68;
    u8 _70[0x40];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11c9430_Result, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11c9430_Result, field_b0, 0xb0);
struct Unk_11df7d0_S2 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x60];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11df7d0_S2, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_11df7d0_S2, field_b0, 0xb0);
struct Unk_11df7d0_S4 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x60];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11df7d0_S4, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_11df7d0_S4, field_b0, 0xb0);
struct Unk_11df7d0_S6 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x60];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11df7d0_S6, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_11df7d0_S6, field_b0, 0xb0);
struct Unk_11df7d0_S8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x60];
    float32x4_t field_b0;
};
PKMN_OFFSET_ASSERT(Unk_11df7d0_S8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_11df7d0_S8, field_b0, 0xb0);
struct Unk_11df7d0_S0 {
    u64 _0[0x1];
};
struct Unk_11df7d0_S1 {
    u64 _0[0x1];
};
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
Unk_11c9430_Result* Unk_11c9430(void*, void*);
bool Unk_112e3d0_getField75(const Unk_112e3d0*);
void Unk_11cb860(void*, f32);

// 0x71011df7d0
void Unk_11df7d0(void* a0) {
    Unk_11df7d0_Self* self = static_cast<Unk_11df7d0_Self*>(a0);
    Unk_11df7d0_S1 l1;
    Unk_11df7d0_S0 l0;
    if (self->field_420 != nullptr) {
        void* p0 = self->field_468;
        if (p0 != nullptr) {
            Unk_24202e0* r0 =
                Unk_59bee0<Unk_24202e0>(static_cast<Unk_27771c8*>(p0),
                                        *reinterpret_cast<Unk_59bee0_Tag<Unk_24202e0>*>(&l0));
            Unk_11c9430_Result* r1 = Unk_11c9430(self->field_420, &l1);
            f32 v5;
            if (Unk_112e3d0_getField75(reinterpret_cast<const Unk_112e3d0*>(r1))) {
                Unk_11df7d0_S2* p1 =
                    Unk_LockKnown<Unk_11df7d0_S2, Unk_27771c8::Unk_GetType>(r1->field_68);
                float32x4_t v0 = p1->field_b0 - r1->field_b0;
                float32x4_t v1 = v0 * v0;
                float32x2_t v2 = vget_high_f32(v1) + vget_low_f32(v1);
                float32x2_t v3 = vpadd_f32(v2, v2);
                float32x4_t v4 = vsqrtq_f32(vcombine_f32(v3, v3));
                if (p1 != nullptr) {
                    reinterpret_cast<Unk_11df7d0_S3*>(reinterpret_cast<u8*>(p1) + 0x48)->vf3();
                    v5 = vgetq_lane_f32(v4, 0);
                } else {
                    v5 = vgetq_lane_f32(v4, 0);
                }
            } else {
                v5 = 0.0f;
            }
            Unk_11cb860(r0, v5);
        }
    }
    if (self->field_428 != nullptr) {
        void* p2 = self->field_468;
        if (p2 != nullptr) {
            Unk_24202e0* r2 =
                Unk_59bee0<Unk_24202e0>(static_cast<Unk_27771c8*>(p2),
                                        *reinterpret_cast<Unk_59bee0_Tag<Unk_24202e0>*>(&l0));
            Unk_11c9430_Result* r3 = Unk_11c9430(self->field_428, &l1);
            f32 v11;
            if (Unk_112e3d0_getField75(reinterpret_cast<const Unk_112e3d0*>(r3))) {
                Unk_11df7d0_S4* p3 =
                    Unk_LockKnown<Unk_11df7d0_S4, Unk_27771c8::Unk_GetType>(r3->field_68);
                float32x4_t v6 = p3->field_b0 - r3->field_b0;
                float32x4_t v7 = v6 * v6;
                float32x2_t v8 = vget_high_f32(v7) + vget_low_f32(v7);
                float32x2_t v9 = vpadd_f32(v8, v8);
                float32x4_t v10 = vsqrtq_f32(vcombine_f32(v9, v9));
                if (p3 != nullptr) {
                    reinterpret_cast<Unk_11df7d0_S5*>(reinterpret_cast<u8*>(p3) + 0x48)->vf3();
                    v11 = vgetq_lane_f32(v10, 0);
                } else {
                    v11 = vgetq_lane_f32(v10, 0);
                }
            } else {
                v11 = 0.0f;
            }
            Unk_11cb860(r2, v11);
        }
    }
    if (self->field_430 != nullptr) {
        void* p4 = self->field_468;
        if (p4 != nullptr) {
            Unk_24202e0* r4 =
                Unk_59bee0<Unk_24202e0>(static_cast<Unk_27771c8*>(p4),
                                        *reinterpret_cast<Unk_59bee0_Tag<Unk_24202e0>*>(&l0));
            Unk_11c9430_Result* r5 = Unk_11c9430(self->field_430, &l1);
            f32 v17;
            if (Unk_112e3d0_getField75(reinterpret_cast<const Unk_112e3d0*>(r5))) {
                Unk_11df7d0_S6* p5 =
                    Unk_LockKnown<Unk_11df7d0_S6, Unk_27771c8::Unk_GetType>(r5->field_68);
                float32x4_t v12 = p5->field_b0 - r5->field_b0;
                float32x4_t v13 = v12 * v12;
                float32x2_t v14 = vget_high_f32(v13) + vget_low_f32(v13);
                float32x2_t v15 = vpadd_f32(v14, v14);
                float32x4_t v16 = vsqrtq_f32(vcombine_f32(v15, v15));
                if (p5 != nullptr) {
                    reinterpret_cast<Unk_11df7d0_S7*>(reinterpret_cast<u8*>(p5) + 0x48)->vf3();
                    v17 = vgetq_lane_f32(v16, 0);
                } else {
                    v17 = vgetq_lane_f32(v16, 0);
                }
            } else {
                v17 = 0.0f;
            }
            Unk_11cb860(r4, v17);
        }
    }
    if (self->field_438 == nullptr) {
        return;
    }
    void* p6 = self->field_468;
    if (p6 == nullptr) {
        return;
    }
    Unk_24202e0* r6 = Unk_59bee0<Unk_24202e0>(static_cast<Unk_27771c8*>(p6),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_24202e0>*>(&l0));
    Unk_11c9430_Result* r7 = Unk_11c9430(self->field_438, &l1);
    f32 v23;
    if (Unk_112e3d0_getField75(reinterpret_cast<const Unk_112e3d0*>(r7))) {
        Unk_11df7d0_S8* p7 = Unk_LockKnown<Unk_11df7d0_S8, Unk_27771c8::Unk_GetType>(r7->field_68);
        float32x4_t v18 = p7->field_b0 - r7->field_b0;
        float32x4_t v19 = v18 * v18;
        float32x2_t v20 = vget_high_f32(v19) + vget_low_f32(v19);
        float32x2_t v21 = vpadd_f32(v20, v20);
        float32x4_t v22 = vsqrtq_f32(vcombine_f32(v21, v21));
        if (p7 != nullptr) {
            reinterpret_cast<Unk_11df7d0_S9*>(reinterpret_cast<u8*>(p7) + 0x48)->vf3();
            v23 = vgetq_lane_f32(v22, 0);
        } else {
            v23 = vgetq_lane_f32(v22, 0);
        }
    } else {
        v23 = 0.0f;
    }
    Unk_11cb860(r6, v23);
}
