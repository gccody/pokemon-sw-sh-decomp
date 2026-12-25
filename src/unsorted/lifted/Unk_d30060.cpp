// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_239a498;
struct Unk_23e0920;
struct Unk_59a520;
struct Unk_c63670;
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
struct Unk_239a418_Held {
    u8 _0[0x54];
    s32 count;
    Unk_239a418_Type* type;
    u8* object;
};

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
template <typename T, auto GetType>
inline T* Unk_LockWith(void* ptr) {
    Unk_239a418_Held* handle = static_cast<Unk_239a418_Held*>(ptr);
    s32 count = __atomic_load_n(&handle->count, __ATOMIC_RELAXED);
    if (count == 0)
        return nullptr;
    do {
        if (!Unk_IsKind(handle->type, GetType()))
            return nullptr;
        if (__atomic_compare_exchange_n(&handle->count, &count, count + 1, true, __ATOMIC_RELAXED,
                                        __ATOMIC_RELAXED)) {
            u8* object = handle->object;
            return object != nullptr ? reinterpret_cast<T*>(object - 0x50) : nullptr;
        }
    } while (count != 0);
    return nullptr;
}
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_d30060_Self_70_2b8_80 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d30060_Self_70_2b8_80, field_54, 0x54);
struct Unk_2399268 {
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    u8 field_60;
};
PKMN_OFFSET_ASSERT(Unk_2399268, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_2399268, field_60, 0x60);
struct Unk_2399268_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d30060_Self_c0 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d30060_Self_c0, field_54, 0x54);
struct Unk_d30060_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d30060_Self_70;
struct Unk_d30060_Self {
    u8 _0[0x69];
    u8 field_69;
    u8 _6a[0x6];
    Unk_d30060_Self_70* field_70;
    u8 _78[0x34];
    u8 field_ac;
    u8 _ad[0x13];
    Unk_d30060_Self_c0* field_c0;
    u8 _c8[0x58];
    bool field_120;
};
PKMN_OFFSET_ASSERT(Unk_d30060_Self, field_69, 0x69);
PKMN_OFFSET_ASSERT(Unk_d30060_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d30060_Self, field_ac, 0xac);
PKMN_OFFSET_ASSERT(Unk_d30060_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_d30060_Self, field_120, 0x120);
struct Unk_d30060_Self_70_208_0;
struct Unk_d30060_Self_70_2b8;
struct Unk_d30060_Self_70 {
    u64 _0[0x41];
    Unk_d30060_Self_70_208_0** field_208;
    Unk_d30060_Self_70_208_0** field_210;
    u8 _218[0xa0];
    Unk_d30060_Self_70_2b8* field_2b8;
};
PKMN_OFFSET_ASSERT(Unk_d30060_Self_70, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_d30060_Self_70, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_d30060_Self_70, field_2b8, 0x2b8);
struct Unk_d30060_Self_70_2b8 {
    u64 _0[0x10];
    Unk_d30060_Self_70_2b8_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_d30060_Self_70_2b8, field_80, 0x80);
struct Unk_d30060_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d30060_S0, field_48, 0x48);
struct Unk_d30060_Self_70_208_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_d30060_Self_70_208_0, field_50, 0x50);
struct Unk_d31040_Self_70_208_0;
struct Unk_d31040_Self_70_2b8;
struct Unk_d31040_Self_70 {
    u64 _0[0x14];
    float32x4_t field_a0;
    float32x4_t field_b0;
    u8 field_c0;
    u8 _c1[0x147];
    Unk_d31040_Self_70_208_0** field_208;
    Unk_d31040_Self_70_208_0** field_210;
    u8 _218[0xa0];
    Unk_d31040_Self_70_2b8* field_2b8;
};
PKMN_OFFSET_ASSERT(Unk_d31040_Self_70, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d31040_Self_70, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d31040_Self_70, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_d31040_Self_70, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_d31040_Self_70, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_d31040_Self_70, field_2b8, 0x2b8);
struct Unk_d31040_Self_70_2b8_80 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_d31040_Self_70_2b8_80, field_54, 0x54);
struct Unk_d31040_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d31040_Self {
    u8 _0[0x69];
    u8 field_69;
    u8 _6a[0x6];
    Unk_d31040_Self_70* field_70;
    u8 _78[0x8];
    float32x4_t field_80;
    u8 _90[0x8];
    u8 field_98;
    u8 _99[0x27];
    void* field_c0;
    u8 _c8[0x18];
    float32x4_t field_e0;
};
PKMN_OFFSET_ASSERT(Unk_d31040_Self, field_69, 0x69);
PKMN_OFFSET_ASSERT(Unk_d31040_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_d31040_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_d31040_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_d31040_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_d31040_Self, field_e0, 0xe0);
struct Unk_d31040_Self_70_2b8 {
    u64 _0[0x10];
    Unk_d31040_Self_70_2b8_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_d31040_Self_70_2b8, field_80, 0x80);
struct Unk_d31040_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d31040_S0, field_48, 0x48);
struct Unk_d31040_Self_70_208_0 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_d31040_Self_70_208_0, field_50, 0x50);
Unk_239a418_Type* Unk_b4a5e0();
void Unk_59a520_set(Unk_59a520*, bool);
template <class T0>
bool Unk_61a530(Unk_239a498*);
void Unk_c9e5f0(void*);
void Unk_c63670_set(const Unk_c63670*, bool);

// 0x7100d30060
void Unk_d30060(void* a0) {
    Unk_d30060_Self* self = static_cast<Unk_d30060_Self*>(a0);
    Unk_d30060_Self_70* p0 = self->field_70;
    if (self->field_ac == 0) {
        Unk_d30060_Self_70_2b8* p1 = p0->field_2b8;
        if (p1 != nullptr) {
            Unk_d30060_Self_70_2b8_80* p2 = p1->field_80;
            if (p2 != nullptr) {
                if (__atomic_load_n(&p2->field_54, __ATOMIC_ACQUIRE) != 0) {
                    Unk_d30060_Self_70_2b8_80* p3 = p1->field_80;
                    Unk_2399268* p4;
                    if (p3 != nullptr) {
                        Unk_2399268* r0 = Unk_LockAs<Unk_2399268>(p3).Release();
                        p4 = r0;
                    } else {
                        p4 = nullptr;
                    }
                    p4->field_60 = 1;
                    if (p4 != nullptr) {
                        reinterpret_cast<Unk_2399268_Object_48*>(&p4->field_48)->vf3();
                    }
                }
            }
        }
    }
    Unk_d30060_Self_c0* p5 = self->field_c0;
    if (p5 != nullptr) {
        if (__atomic_load_n(&p5->field_54, __ATOMIC_ACQUIRE) != 0) {
            Unk_d30060_Self_c0* p6 = self->field_c0;
            Unk_d30060_S0* p8;
            if (p6 != nullptr) {
                Unk_d30060_S0* p7 = Unk_LockWith<Unk_d30060_S0, Unk_b4a5e0>(p6);
                p8 = p7;
            } else {
                p8 = nullptr;
            }
            Unk_59a520_set(reinterpret_cast<Unk_59a520*>(p8), true);
            Unk_d30060_S1* p9 = reinterpret_cast<Unk_d30060_S1*>(&p8->field_48);
            if (p8 != nullptr) {
                p9->vf3();
            }
        }
    }
    Unk_d30060_Self_70_208_0** p10 = p0->field_208;
    Unk_d30060_Self_70_208_0** p11 = p0->field_210;
    Unk_d30060_Self_70_208_0** p12 = p10;
    while (p12 != p11) {
        void* p13 = &(*p12)->field_50;
        if (Unk_61a530<Unk_23e0920>(static_cast<Unk_239a498*>(p13))) {
            Unk_c9e5f0(reinterpret_cast<void*>(reinterpret_cast<u64>(p13) - 0x50));
            break;
        }
        p12 = p12 + 1;
    }
    Unk_c63670_set(reinterpret_cast<const Unk_c63670*>(p0), self->field_120);
    self->field_69 = 1;
}

// 0x7100d31040
void Unk_d31040(void* a0) {
    Unk_d31040_Self* self = static_cast<Unk_d31040_Self*>(a0);
    Unk_d31040_Self_70* p0 = self->field_70;
    float32x4_t v0 = self->field_80;
    f32 v1 = *reinterpret_cast<f32*>(reinterpret_cast<u8*>(p0) + 0xb4);
    p0->field_b0 = vsetq_lane_f32(v1, v0, 1);
    p0->field_c0 = 1;
    reinterpret_cast<Unk_Vector&>(p0->field_a0) = reinterpret_cast<Unk_Vector&>(self->field_e0);
    p0->field_c0 = 1;
    Unk_d31040_Self_70_208_0** p1 = p0->field_208;
    Unk_d31040_Self_70_208_0** p2 = p0->field_210;
    Unk_d31040_Self_70_208_0** p3 = p1;
    while (p3 != p2) {
        void* p4 = &(*p3)->field_50;
        if (Unk_61a530<Unk_23e0920>(static_cast<Unk_239a498*>(p4))) {
            Unk_c9e5f0(reinterpret_cast<void*>(reinterpret_cast<u64>(p4) - 0x50));
            break;
        }
        p3 = p3 + 1;
    }
    if (self->field_98 == 0) {
        Unk_d31040_Self_70_2b8* p5 = self->field_70->field_2b8;
        if (p5 != nullptr) {
            Unk_d31040_Self_70_2b8_80* p6 = p5->field_80;
            if (p6 != nullptr) {
                if (__atomic_load_n(&p6->field_54, __ATOMIC_ACQUIRE) != 0) {
                    Unk_d31040_Self_70_2b8_80* p7 = p5->field_80;
                    Unk_2399268* p8;
                    if (p7 != nullptr) {
                        Unk_2399268* r0 = Unk_LockAs<Unk_2399268>(p7).Release();
                        p8 = r0;
                    } else {
                        p8 = nullptr;
                    }
                    p8->field_60 = 1;
                    if (p8 != nullptr) {
                        reinterpret_cast<Unk_2399268_Object_48*>(&p8->field_48)->vf3();
                    }
                }
            }
        }
    }
    void* p9 = self->field_c0;
    Unk_d31040_S0* p11;
    if (p9 != nullptr) {
        Unk_d31040_S0* p10 = Unk_LockWith<Unk_d31040_S0, Unk_b4a5e0>(p9);
        p11 = p10;
    } else {
        p11 = nullptr;
    }
    Unk_59a520_set(reinterpret_cast<Unk_59a520*>(p11), true);
    Unk_d31040_S1* p12 = reinterpret_cast<Unk_d31040_S1*>(&p11->field_48);
    if (p11 != nullptr) {
        p12->vf3();
    }
    self->field_69 = 1;
}
