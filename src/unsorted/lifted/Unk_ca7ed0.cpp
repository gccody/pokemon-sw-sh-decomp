// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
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
struct Unk_ca7ed0_Self_60 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ca7ed0_Self_60, field_54, 0x54);
struct Unk_ca7ed0_Self {
    u64 _0[0xc];
    Unk_ca7ed0_Self_60* field_60;
    u8 _68[0x4];
    u32 field_6c;
};
PKMN_OFFSET_ASSERT(Unk_ca7ed0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_ca7ed0_Self, field_6c, 0x6c);
struct Unk_23de150 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23e7b38 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23de150::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x350];
    struct {
        u8 field_3a0[0x34];
    };
    u8 _3d4[0x84];
    u32 field_458;
};
PKMN_OFFSET_ASSERT(Unk_23e7b38, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23e7b38, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23e7b38, field_458, 0x458);
struct Unk_23e7b38_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ca90d0_Self_60 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_ca90d0_Self_60, field_54, 0x54);
struct Unk_ca90d0_Return {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    s64 field_28;
    u32 field_30;
};
PKMN_OFFSET_ASSERT(Unk_ca90d0_Return, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ca90d0_Return, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ca90d0_Return, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ca90d0_Return, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ca90d0_Return, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ca90d0_Return, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ca90d0_Return, field_30, 0x30);
struct Unk_ca90d0_Self {
    u64 _0[0xc];
    Unk_ca90d0_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_ca90d0_Self, field_60, 0x60);
struct Unk_ca90d0_S0 {
    u64 _0[0x74];
    u64 field_3a0;
    u64 field_3a8;
    u64 field_3b0;
    u64 field_3b8;
    u64 field_3c0;
    s64 field_3c8;
    u32 field_3d0;
};
PKMN_OFFSET_ASSERT(Unk_ca90d0_S0, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_ca90d0_S0, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_ca90d0_S0, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_ca90d0_S0, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_ca90d0_S0, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_ca90d0_S0, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_ca90d0_S0, field_3d0, 0x3d0);

// 0x7100ca7ed0
void Unk_ca7ed0(void* a0) {
    Unk_ca7ed0_Self* self = static_cast<Unk_ca7ed0_Self*>(a0);
    Unk_ca7ed0_Self_60* p0 = self->field_60;
    if (p0 != nullptr) {
        if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) != 0) {
            if (self->field_6c != 2) {
                return;
            }
            Unk_ca7ed0_Self_60* p1 = self->field_60;
            Unk_23e7b38* p2;
            if (p1 != nullptr) {
                Unk_23e7b38* r0 = Unk_LockAs<Unk_23e7b38>(p1).Release();
                p2 = r0;
            } else {
                p2 = nullptr;
            }
            Unk_23e7b38_Object_48* p3 = reinterpret_cast<Unk_23e7b38_Object_48*>(&p2->field_48);
            u32 v0 = p2->field_458;
            if (p2 != nullptr) {
                p3->vf3();
                if (v0 != static_cast<u32>(-1)) {
                    return;
                }
                self->field_6c = 1;
                return;
            }
            if (v0 != static_cast<u32>(-1)) {
                return;
            }
            self->field_6c = 1;
            return;
        }
    }
    self->field_6c = 0;
}

// 0x7100ca90d0
Unk_ca90d0_Return Unk_ca90d0(void* a0) {
    Unk_ca90d0_Self* self = static_cast<Unk_ca90d0_Self*>(a0);
    Unk_ca90d0_Return result;
    memset(&result, 0, 0x34);
    Unk_ca90d0_Self_60* p0 = self->field_60;
    if (p0 == nullptr) {
        return result;
    }
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return result;
    }
    Unk_ca90d0_Self_60* p1 = self->field_60;
    Unk_23e7b38* p2;
    if (p1 != nullptr) {
        Unk_23e7b38* r0 = Unk_LockAs<Unk_23e7b38>(p1).Release();
        p2 = r0;
    } else {
        p2 = nullptr;
    }
    if (p2 == nullptr) {
        result.field_8 = static_cast<Unk_ca90d0_S0*>(nullptr)->field_3a8;
        u32 v2 = static_cast<Unk_ca90d0_S0*>(nullptr)->field_3d0;
        u64 v1 = static_cast<Unk_ca90d0_S0*>(nullptr)->field_3b8;
        result.field_28 = static_cast<Unk_ca90d0_S0*>(nullptr)->field_3c8;
        result.field_18 = v1;
        u64 v3 = static_cast<Unk_ca90d0_S0*>(nullptr)->field_3a0;
        result.field_10 = static_cast<Unk_ca90d0_S0*>(nullptr)->field_3b0;
        result.field_0 = v3;
        u64 v4 = static_cast<Unk_ca90d0_S0*>(nullptr)->field_3c0;
        result.field_30 = v2;
        result.field_20 = v4;
        return result;
    }
    *reinterpret_cast<Unk_Block<0x34>*>(&result) =
        *reinterpret_cast<Unk_Block<0x34>*>(p2->field_3a0);
    reinterpret_cast<Unk_23e7b38_Object_48*>(&p2->field_48)->vf3();
    return result;
}
