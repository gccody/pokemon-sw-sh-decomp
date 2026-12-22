// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660;
template <typename>
struct Unk_239a418_Ref;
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
template <class R, class... Params, class... Args>
inline R Unk_Build(R (*function)(Params...), const Args&... args) {
    return function(static_cast<Params>(args)...);
}
template <class R, class C, class... Params, class... Args>
inline R Unk_Build(R (C::*function)(Params...), C* object, const Args&... args) {
    return (object->*function)(static_cast<Params>(args)...);
}
struct Unk_239a418;
struct Unk_790260_Owner {
    template <class T0>
    Unk_239a418_Ref<T0> Unk_790140(Unk_239a418_Ref<Unk_239a418>, Unk_23f4660*, const char*);
    u64 _0[0xb];
    Unk_239a418* field_58;
};
PKMN_OFFSET_ASSERT(Unk_790260_Owner, field_58, 0x58);
struct Unk_78f070_Self {
    u64 _0[0x17];
    void* field_b8;
    u8 _c0[0x488];
    Unk_790260_Owner* field_548;
    u8 field_550[0x1b0];
    void* field_700;
};
PKMN_OFFSET_ASSERT(Unk_78f070_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_78f070_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_78f070_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_78f070_Self, field_700, 0x700);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_23f5fa8 {
    Unk_23f5fa8() {}
    Unk_23f5fa8(const Unk_23f5fa8&);
};
void Unk_e7c0f0(void*, void*, u64);
Unk_239a418_Ref<void> Unk_78f150(void*);
void Unk_78f240(void*);
void Unk_78f350(void*);
u64 Unk_e7e890(void*, void*, u32);

// 0x710078f070
u64 Unk_78f070(void* a0) {
    Unk_78f070_Self* self = static_cast<Unk_78f070_Self*>(a0);
    Unk_e7c0f0(self, self->field_550, 0x400000);
    Unk_78f150(self);
    Unk_78f240(self);
    Unk_78f350(self);
    Unk_790260_Owner* p0 = self->field_548;
    Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_23f5fa8>, p0, p0->field_58, nullptr, "attention");
    void* p1 = self->field_b8;
    if (p1 == nullptr) {
        return 0;
    }
    return Unk_e7e890(p1, self->field_700, 0xa);
}
