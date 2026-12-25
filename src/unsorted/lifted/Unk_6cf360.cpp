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
struct Unk_6cf360_Self_38 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_6cf360_Self_38, field_54, 0x54);
struct Unk_6cf360_Self_8_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_6cf360_Self_8_8, field_54, 0x54);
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
    u8 _50[0x11];
    u8 field_61;
};
PKMN_OFFSET_ASSERT(Unk_23a47e8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23a47e8, field_61, 0x61);
struct Unk_23a47e8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6cf360_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_6cf360_Self_8;
struct Unk_6cf360_Self {
    u64 _0[0x1];
    Unk_6cf360_Self_8* field_8;
    Unk_6cf360_Self_8* field_10;
    u8 _18[0x20];
    Unk_6cf360_Self_38* field_38;
};
PKMN_OFFSET_ASSERT(Unk_6cf360_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6cf360_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6cf360_Self, field_38, 0x38);
struct Unk_6cf360_S0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x11];
    u8 field_61;
};
PKMN_OFFSET_ASSERT(Unk_6cf360_S0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_6cf360_S0, field_61, 0x61);
struct Unk_6cf360_Self_8 {
    u64 _0[0x1];
    Unk_6cf360_Self_8_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_6cf360_Self_8, field_8, 0x8);
struct Unk_23a48b0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d1078::Unk_GetType());
        return &type;
    }
};

// 0x71006cf360
bool Unk_6cf360(void* a0) {
    Unk_6cf360_Self* self = static_cast<Unk_6cf360_Self*>(a0);
    Unk_6cf360_Self_38* p0;
    Unk_6cf360_S0* p1;
    Unk_6cf360_Self_8* p2;
    Unk_6cf360_Self_8* p3;
    Unk_6cf360_Self_8* p4;
    bool v0;
    Unk_6cf360_Self_8_8* p5;
    Unk_6cf360_Self_8_8* p6;
    Unk_23a47e8* p7;
    Unk_23a47e8_Object_48* p8;
    bool v1;
    Unk_6cf360_Self_8* p9;
label0:;
    p0 = self->field_38;
    if (p0 != nullptr) {
    label1:;
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
        label2:;
            p1 = Unk_LockKnown<Unk_6cf360_S0, Unk_23a48b0::Unk_GetType>(self->field_38);
            if (p1->field_61 != 0) {
            label3:;
                p2 = self->field_8;
                p3 = self->field_10;
                p4 = p2;
                for (;;) {
                label4:;
                    if (p4 == p3) {
                    label5:;
                        v0 = true;
                        break;
                    }
                label6:;
                    p5 = p4->field_8;
                    if (p5 == nullptr) {
                    label7:;
                        v0 = false;
                        break;
                    }
                label8:;
                    if (__atomic_load_n(&p5->field_54, __ATOMIC_ACQUIRE) == 0) {
                    label9:;
                        v0 = false;
                        break;
                    }
                label10:;
                    p6 = p4->field_8;
                    if (p6 != nullptr) {
                    label11:;
                        p7 = Unk_LockAs<Unk_23a47e8>(p6).Release();
                    } else {
                    label12:;
                        p7 = nullptr;
                    }
                label13:;
                    p8 = reinterpret_cast<Unk_23a47e8_Object_48*>(&p7->field_48);
                    v1 = p7->field_61;
                    if (p7 != nullptr) {
                    label14:;
                        p8->vf3();
                    }
                label15:;
                    if (v1 == 0) {
                    label16:;
                        v0 = false;
                        break;
                    }
                label17:;
                    p9 = p4 + 1;
                    p4 = p9;
                }
            } else {
            label18:;
                v0 = false;
            }
        label19:;
            if (p1 != nullptr) {
            label20:;
                reinterpret_cast<Unk_6cf360_S1*>(reinterpret_cast<u8*>(p1) + 0x48)->vf3();
            label21:;
                return v0;
            }
        label22:;
            return v0;
        }
    label23:;
        return false;
    }
label24:;
    return false;
}
