// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
        if (m_ptr != nullptr)
            Unk_CountOf(m_ptr)->vf2();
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
struct Unk_6cf160_Self_8_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_6cf160_Self_8_8, field_54, 0x54);
struct Unk_6cf160_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6cf160_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6cf160_Self_8 {
    u64 _0[0x1];
    Unk_6cf160_Self_8_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6cf160_Self_8, field_8, 0x8);
struct Unk_6cf160_S0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x11];
    u8 field_61;
};
PKMN_OFFSET_ASSERT(Unk_6cf160_S0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6cf160_S0, field_61, 0x61);
struct Unk_6cf160_Self {
    u64 _0[0x1];
    Unk_6cf160_Self_8* field_8;
    Unk_6cf160_Self_8* field_10;
};
PKMN_OFFSET_ASSERT(Unk_6cf160_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6cf160_Self, field_10, 0x10);
struct Unk_6cf160_S1 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x38];
    u16 field_88;
};
PKMN_OFFSET_ASSERT(Unk_6cf160_S1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6cf160_S1, field_88, 0x88);
struct Unk_27d1078 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23a47e8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d1078::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x38];
    u16 field_88;
    u16 field_8a;
};
PKMN_OFFSET_ASSERT(Unk_23a47e8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23a47e8, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23a47e8, field_8a, 0x8a);
struct Unk_6cf5a0_Self_8_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_6cf5a0_Self_8_8, field_54, 0x54);
struct Unk_6cf5a0_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6cf5a0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6cf5a0_Self_8 {
    u64 _0[0x1];
    Unk_6cf5a0_Self_8_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6cf5a0_Self_8, field_8, 0x8);
struct Unk_6cf5a0_S0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x11];
    u8 field_61;
};
PKMN_OFFSET_ASSERT(Unk_6cf5a0_S0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6cf5a0_S0, field_61, 0x61);
struct Unk_6cf5a0_Self {
    u64 _0[0x1];
    Unk_6cf5a0_Self_8* field_8;
    Unk_6cf5a0_Self_8* field_10;
};
PKMN_OFFSET_ASSERT(Unk_6cf5a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6cf5a0_Self, field_10, 0x10);
struct Unk_6cf5a0_S1 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x3a];
    u16 field_8a;
};
PKMN_OFFSET_ASSERT(Unk_6cf5a0_S1, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6cf5a0_S1, field_8a, 0x8a);
struct Unk_6cfbd0_Self_8_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6cfbd0_Local38 {
    u16 field_0;
    u16 field_2;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_6cfbd0_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6cfbd0_Local38, field_2, 0x2);
struct Unk_23a47e8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6cfbd0_Self_8;
struct Unk_6cfbd0_Self {
    u64 _0[0x1];
    Unk_6cfbd0_Self_8* field_8;
    Unk_6cfbd0_Self_8* field_10;
};
PKMN_OFFSET_ASSERT(Unk_6cfbd0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6cfbd0_Self, field_10, 0x10);
struct Unk_6cfbd0_Self_8_8;
struct Unk_6cfbd0_Self_8 {
    u64 field_0;
    Unk_6cfbd0_Self_8_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6cfbd0_Self_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6cfbd0_Self_8, field_8, 0x8);
struct Unk_27fc0a8_Data_0 {
    u64 _0[0x1e];
    u64 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_f0, 0xf0);
struct Unk_6cfbd0_Self_8_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6cfbd0_Self_8_8, field_48, 0x48);
struct Unk_6cfec0_Self_8_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6cfec0_Local38 {
    u16 field_0;
    u16 field_2;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_6cfec0_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6cfec0_Local38, field_2, 0x2);
struct Unk_6cfec0_Self_8;
struct Unk_6cfec0_Self {
    u64 _0[0x1];
    Unk_6cfec0_Self_8* field_8;
    Unk_6cfec0_Self_8* field_10;
};
PKMN_OFFSET_ASSERT(Unk_6cfec0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6cfec0_Self, field_10, 0x10);
struct Unk_6cfec0_Self_8_8;
struct Unk_6cfec0_Self_8 {
    u64 field_0;
    Unk_6cfec0_Self_8_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6cfec0_Self_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6cfec0_Self_8, field_8, 0x8);
struct Unk_6cfec0_Self_8_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6cfec0_Self_8_8, field_48, 0x48);
bool Unk_6cf360(void*);
void Unk_6cfda0(void*, void*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;

// 0x71006cf160
bool Unk_6cf160(void* a0, u16 a1) {
    Unk_6cf160_Self* self = static_cast<Unk_6cf160_Self*>(a0);
    if (!Unk_6cf360(self)) {
        return false;
    }
    Unk_6cf160_Self_8* p0 = self->field_8;
    Unk_6cf160_Self_8* p1 = self->field_10;
    Unk_6cf160_Self_8* p2 = p0;
    Unk_6cf160_Self_8* p3 = p1;
    u32 v0 = a1;
    for (;;) {
        if (p2 == p3) {
            return true;
        }
        Unk_6cf160_Self_8_8* p4 = p2->field_8;
        if (p4 == nullptr) {
            break;
        }
        if (__atomic_load_n(&p4->field_54, __ATOMIC_ACQUIRE) == 0) {
            return false;
        }
        Unk_6cf160_S0* p5 = Unk_LockKnown<Unk_6cf160_S0, Unk_23a47e8::Unk_GetType>(p2->field_8);
        bool v2;
        if (p5->field_61 != 0) {
            Unk_6cf160_S1* p6 = Unk_LockKnown<Unk_6cf160_S1, Unk_23a47e8::Unk_GetType>(p2->field_8);
            u32 v1 = p6->field_88 == static_cast<u16>(v0);
            if (p6 != nullptr) {
                reinterpret_cast<Unk_6cf160_S2*>(reinterpret_cast<u8*>(p6) + 0x48)->vf3();
                v2 = v1 != 0;
            } else {
                v2 = v1 != 0;
            }
        } else {
            v2 = false;
        }
        if (p5 != nullptr) {
            reinterpret_cast<Unk_6cf160_S3*>(reinterpret_cast<u8*>(p5) + 0x48)->vf3();
            if (!v2) {
                return false;
            }
            p2 = p2 + 1;
        } else {
            if (!v2) {
                return false;
            }
            p2 = p2 + 1;
        }
    }
    return false;
}

// 0x71006cf5a0
bool Unk_6cf5a0(void* a0, u16 a1) {
    Unk_6cf5a0_Self* self = static_cast<Unk_6cf5a0_Self*>(a0);
    if (!Unk_6cf360(self)) {
        return false;
    }
    Unk_6cf5a0_Self_8* p0 = self->field_8;
    Unk_6cf5a0_Self_8* p1 = self->field_10;
    Unk_6cf5a0_Self_8* p2 = p0;
    Unk_6cf5a0_Self_8* p3 = p1;
    u32 v0 = a1;
    for (;;) {
        if (p2 == p3) {
            return true;
        }
        Unk_6cf5a0_Self_8_8* p4 = p2->field_8;
        if (p4 == nullptr) {
            break;
        }
        if (__atomic_load_n(&p4->field_54, __ATOMIC_ACQUIRE) == 0) {
            return false;
        }
        Unk_6cf5a0_S0* p5 = Unk_LockKnown<Unk_6cf5a0_S0, Unk_23a47e8::Unk_GetType>(p2->field_8);
        bool v2;
        if (p5->field_61 != 0) {
            Unk_6cf5a0_S1* p6 = Unk_LockKnown<Unk_6cf5a0_S1, Unk_23a47e8::Unk_GetType>(p2->field_8);
            u32 v1 = p6->field_8a == static_cast<u16>(v0);
            if (p6 != nullptr) {
                reinterpret_cast<Unk_6cf5a0_S2*>(reinterpret_cast<u8*>(p6) + 0x48)->vf3();
                v2 = v1 != 0;
            } else {
                v2 = v1 != 0;
            }
        } else {
            v2 = false;
        }
        if (p5 != nullptr) {
            reinterpret_cast<Unk_6cf5a0_S3*>(reinterpret_cast<u8*>(p5) + 0x48)->vf3();
            if (!v2) {
                return false;
            }
            p2 = p2 + 1;
        } else {
            if (!v2) {
                return false;
            }
            p2 = p2 + 1;
        }
    }
    return false;
}

// 0x71006cfbd0
bool Unk_6cfbd0(void* a0, u16 a1) {
    Unk_6cfbd0_Self* self = static_cast<Unk_6cfbd0_Self*>(a0);
    Unk_6cfbd0_Self_8* p0 = self->field_8;
    Unk_6cfbd0_Self_8* p1 = self->field_10;
    Unk_6cfbd0_Self_8* p3;
    if (p0 != p1) {
        u64 v0 = Unk_27fc0a8->field_f0;
        if (p0->field_0 != v0) {
            Unk_6cfbd0_Self_8* p2 = p0 + 1;
            for (;;) {
                if (p1 == p2) {
                    return false;
                }
                if (p2->field_0 == v0) {
                    break;
                }
                p2 = p2 + 1;
            }
            p3 = p2;
        } else {
            p3 = p0;
        }
    } else {
        p3 = p0;
    }
    if (p3 != p1) {
        Unk_6cfbd0_Self_8_8* p4 = p3->field_8;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_6cfbd0_Self_8_8_48*>(&p4->field_48)->vf2();
            Unk_23a47e8* r0 = Unk_LockAs<Unk_23a47e8>(p4).Release();
            Unk_23a47e8* p5;
            if (r0 == nullptr) {
                p5 = nullptr;
            } else {
                p5 = r0;
            }
            reinterpret_cast<Unk_6cfbd0_Self_8_8_48*>(&p4->field_48)->vf3();
            if (p5 != nullptr) {
                Unk_6cfbd0_Local38 l0;
                l0.field_0 = p5->field_88;
                l0.field_2 = a1;
                Unk_6cfda0(p5, &l0);
                reinterpret_cast<Unk_23a47e8_Object_48*>(&p5->field_48)->vf3();
                return true;
            }
        }
    }
    return false;
}

// 0x71006cfec0
bool Unk_6cfec0(void* a0, u16 a1) {
    Unk_6cfec0_Self* self = static_cast<Unk_6cfec0_Self*>(a0);
    Unk_6cfec0_Self_8* p0 = self->field_8;
    Unk_6cfec0_Self_8* p1 = self->field_10;
    Unk_6cfec0_Self_8* p3;
    if (p0 != p1) {
        u64 v0 = Unk_27fc0a8->field_f0;
        if (p0->field_0 != v0) {
            Unk_6cfec0_Self_8* p2 = p0 + 1;
            for (;;) {
                if (p1 == p2) {
                    return false;
                }
                if (p2->field_0 == v0) {
                    break;
                }
                p2 = p2 + 1;
            }
            p3 = p2;
        } else {
            p3 = p0;
        }
    } else {
        p3 = p0;
    }
    if (p3 != p1) {
        Unk_6cfec0_Self_8_8* p4 = p3->field_8;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_6cfec0_Self_8_8_48*>(&p4->field_48)->vf2();
            Unk_23a47e8* r0 = Unk_LockAs<Unk_23a47e8>(p4).Release();
            Unk_23a47e8* p5;
            if (r0 == nullptr) {
                p5 = nullptr;
            } else {
                p5 = r0;
            }
            reinterpret_cast<Unk_6cfec0_Self_8_8_48*>(&p4->field_48)->vf3();
            if (p5 != nullptr) {
                u16 v1 = p5->field_8a;
                Unk_6cfec0_Local38 l0;
                l0.field_0 = a1;
                l0.field_2 = v1;
                Unk_6cfda0(p5, &l0);
                reinterpret_cast<Unk_23a47e8_Object_48*>(&p5->field_48)->vf3();
                return true;
            }
        }
    }
    return false;
}
