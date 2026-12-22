// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_59b1f0;
struct Unk_59b200;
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
struct Unk_d59b20_Self_8f8;
struct Unk_d59b20_Self {
    u64 _0[0x11f];
    Unk_d59b20_Self_8f8* field_8f8;
    u8 _900[0x4];
    u8 field_904;
    u8 _905[0x3];
    s32 field_908;
};
PKMN_OFFSET_ASSERT(Unk_d59b20_Self, field_8f8, 0x8f8);
PKMN_OFFSET_ASSERT(Unk_d59b20_Self, field_904, 0x904);
PKMN_OFFSET_ASSERT(Unk_d59b20_Self, field_908, 0x908);
struct Unk_d59b20_Self_8f8_190_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2399bf0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23982a8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_23982a8, field_48, 0x48);
struct Unk_d59b20_Local38 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_d59b20_Local38, field_0, 0x0);
struct Unk_23982a8_Object_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d59b20_Self_8f8_190;
struct Unk_d59b20_Self_8f8 {
    u64 _0[0x32];
    Unk_d59b20_Self_8f8_190* field_190;
};
PKMN_OFFSET_ASSERT(Unk_d59b20_Self_8f8, field_190, 0x190);
struct Unk_d59b20_Self_8f8_190 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d59b20_Self_8f8_190, field_48, 0x48);
u64 Unk_59b1f0_call(const Unk_59b1f0*, u64);
void Unk_59b200_call(const Unk_59b200*, u64);
f32 Unk_d585b0(void*);
extern u8 Unk_27dceb8 __attribute__((visibility("hidden")));

// 0x7100d59b20
void Unk_d59b20(void* a0) {
    Unk_d59b20_Self* self = static_cast<Unk_d59b20_Self*>(a0);
    if (self->field_904 == 0) {
        return;
    }
    Unk_d59b20_Self_8f8* p0 = self->field_8f8;
    if (p0 == nullptr) {
        return;
    }
    s32 v0 = self->field_908;
    self->field_908 = v0 - 1;
    if (v0 > 1) {
        return;
    }
    Unk_d59b20_Self_8f8_190* p1 = p0->field_190;
    Unk_23982a8* p3;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_d59b20_Self_8f8_190_48*>(&p1->field_48)->vf2();
        Unk_23982a8* r0 = Unk_LockAs<Unk_23982a8>(p1).Release();
        Unk_23982a8* p2;
        if (r0 == nullptr) {
            p2 = nullptr;
        } else {
            p2 = r0;
        }
        reinterpret_cast<Unk_d59b20_Self_8f8_190_48*>(&p1->field_48)->vf3();
        if (p2 != nullptr) {
            Unk_d59b20_Local38 l0;
            *reinterpret_cast<u64*>(&l0) = Unk_59b1f0_call(reinterpret_cast<const Unk_59b1f0*>(p2),
                                                           reinterpret_cast<u64>(&Unk_27dceb8));
            if (l0.field_0 != 0) {
                Unk_59b200_call(reinterpret_cast<const Unk_59b200*>(p2),
                                reinterpret_cast<u64>(&l0));
                p3 = p2;
            } else {
                p3 = p2;
            }
        } else {
            p3 = nullptr;
        }
    } else {
        p3 = nullptr;
    }
    self->field_908 = static_cast<s32>(Unk_d585b0(self));
    if (p3 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_23982a8_Object_48*>(&p3->field_48)->vf3();
}
