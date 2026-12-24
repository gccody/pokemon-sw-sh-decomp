// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <algorithm>
#include <vector>

template <typename>
struct Unk_59bee0_Tag;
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
template <u32 Size>
struct Unk_Item {
    u64 _0[Size / 8];
};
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
template <u32 N>
struct Unk_Stride {
    u8 _0[N];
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
};
PKMN_OFFSET_ASSERT(Unk_27771c8, field_48, 0x48);
struct Unk_59bee0_Result_108;
struct Unk_239ca40 {
    u64 _0[0x21];
    Unk_59bee0_Result_108* field_108;
};
PKMN_OFFSET_ASSERT(Unk_239ca40, field_108, 0x108);
struct Unk_12f0840_S1;
struct Unk_12f0840_S4;
struct Unk_27771c8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f0840_Self {
    u64 _0[0xd];
    void* field_68;
    u8 _70[0x58];
    void* field_c8;
    u8 _d0[0x28];
    void* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_12f0840_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_12f0840_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_12f0840_Self, field_f8, 0xf8);
struct Unk_59bee0_Result_108 {
    u64 _0[0x52];
    u64 field_290;
    u64 field_298;
};
PKMN_OFFSET_ASSERT(Unk_59bee0_Result_108, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_59bee0_Result_108, field_298, 0x298);
struct Unk_12f0840_S2;
struct Unk_12f0840_S3 {
    u64 _0[0x1];
    Unk_12f0840_S2* field_8;
    u8 _10[0x100];
};
PKMN_OFFSET_ASSERT(Unk_12f0840_S3, field_8, 0x8);
struct Unk_12f0840_S2 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_12f0840_S2, field_170, 0x170);
struct Unk_12f0840_S5;
struct Unk_12f0840_S6 {
    u64 _0[0x1];
    Unk_12f0840_S5* field_8;
    u8 _10[0x100];
};
PKMN_OFFSET_ASSERT(Unk_12f0840_S6, field_8, 0x8);
struct Unk_12f0840_S5 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_12f0840_S5, field_170, 0x170);
struct Unk_12f0840_S0 {
    u64 _0[0x1];
};
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);

// 0x71012f0840
bool Unk_12f0840(void* a0) {
    Unk_12f0840_Self* self = static_cast<Unk_12f0840_Self*>(a0);
    void* p0 = self->field_68;
    Unk_27771c8* p1;
    if (p0 != nullptr) {
        Unk_27771c8* r0 = Unk_LockAs<Unk_27771c8>(p0).Release();
        p1 = r0;
    } else {
        p1 = nullptr;
    }
    Unk_27771c8* p2;
    if (p1 == nullptr) {
        p2 = nullptr;
    } else {
        p2 = p1;
    }
    Unk_12f0840_S0 l0;
    Unk_59bee0_Result_108* p3 =
        Unk_59bee0<Unk_239ca40>(p2, *reinterpret_cast<Unk_59bee0_Tag<Unk_239ca40>*>(&l0))
            ->field_108;
    u64 v0 = p3->field_298;
    u64 v1 = p3->field_290;
    bool v3;
    if (v0 != v1) {
        void* p4 = self->field_c8;
        u64 v2 = 0;
        do {
            reinterpret_cast<Unk_12f0840_S1*>(
                &reinterpret_cast<std::vector<Unk_Item<0x110>>*>(&self->field_c8)->at(v2));
            Unk_12f0840_S2* p5 = static_cast<Unk_12f0840_S3*>(p4)[v2].field_8;
            if (p5 != nullptr && p5->field_170 == 0) {
                v3 = false;
                break;
            }
            reinterpret_cast<Unk_12f0840_S4*>(
                &reinterpret_cast<std::vector<Unk_Item<0x110>>*>(&self->field_f8)->at(v2));
            Unk_12f0840_S5* p6 = static_cast<Unk_12f0840_S6*>(self->field_f8)[v2].field_8;
            if (p6 != nullptr && p6->field_170 == 0) {
                v3 = false;
                break;
            }
            v3 = true;
            v2 = v2 + 1;
        } while (static_cast<u64>(reinterpret_cast<Unk_Stride<0x4c0>*>(v0) -
                                  reinterpret_cast<Unk_Stride<0x4c0>*>(v1)) > v2);
    } else {
        v3 = true;
    }
    if (p2 == nullptr) {
        return v3;
    }
    reinterpret_cast<Unk_27771c8_Object_48*>(&p2->field_48)->vf3();
    return v3;
}
