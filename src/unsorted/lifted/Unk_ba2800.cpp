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
struct Unk_5cfaf0_Name {
    static constexpr u64 Hash(const char* str) {
        u64 hash = 0xcbf29ce484222645;
        for (; *str != '\0'; ++str)
            hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
        return hash;
    }
    template <u64 N>
    constexpr Unk_5cfaf0_Name(const char (&str)[N])
        : field_0(Hash(str)), field_8(str), field_10(N - 1), field_18(nullptr) {}
    ~Unk_5cfaf0_Name() {
        if (field_18 != nullptr) {
            Unk_CountOf(field_18)->vf3();
            field_18 = nullptr;
        }
    }
    u64 field_0;
    const char* field_8;
    u64 field_10;
    void* field_18;
};
template <class R, class... Params, class... Args>
inline R Unk_Build(R (*function)(Params...), const Args&... args) {
    return function(static_cast<Params>(args)...);
}
template <class R, class C, class... Params, class... Args>
inline R Unk_Build(R (C::*function)(Params...), C* object, const Args&... args) {
    return (object->*function)(static_cast<Params>(args)...);
}
struct Unk_790260_Owner;
struct Unk_ba2800_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0xa8];
    void* field_b8;
    u8 _c0[0x484];
    u8 field_544;
    u8 _545[0x3];
    Unk_790260_Owner* field_548;
    u8 field_550[0x1b0];
    u64 field_700;
};
PKMN_OFFSET_ASSERT(Unk_ba2800_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ba2800_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_ba2800_Self, field_544, 0x544);
PKMN_OFFSET_ASSERT(Unk_ba2800_Self, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_ba2800_Self, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_ba2800_Self, field_700, 0x700);
struct Unk_5cfad0_Literal {
    Unk_5cfaf0_Name Unk_5cfad0() const;
};
struct Unk_239a418;
struct Unk_790260_Owner {
    template <class T0>
    Unk_239a418_Ref<T0> Unk_790140(Unk_239a418_Ref<Unk_239a418>, Unk_23f4660*, const char*);
    u64 _0[0xb];
    Unk_239a418* field_58;
};
PKMN_OFFSET_ASSERT(Unk_790260_Owner, field_58, 0x58);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_23d3240 {
    Unk_23d3240() {}
    Unk_23d3240(const Unk_23d3240&);
};
struct Unk_23d3368 {
    Unk_23d3368() {}
    Unk_23d3368(const Unk_23d3368&);
};
struct Unk_23d3008 {
    Unk_23d3008() {}
    Unk_23d3008(const Unk_23d3008&);
};
struct Unk_23f6218 {
    Unk_23f6218() {}
    Unk_23f6218(const Unk_23f6218&);
};
struct Unk_23f6118 {
    Unk_23f6118() {}
    Unk_23f6118(const Unk_23f6118&);
};
void Unk_e7c0f0(void*, void*, u64);
Unk_239a418_Ref<void> Unk_78f150(void*);
void Unk_78f240(void*);
class Unk_23f44d8;
Unk_23f44d8* Unk_794e80(void*);
void Unk_e7e890(void*, void*, u32);
void Unk_ba2ad0(void*);
u64 Unk_e768a0(void*);
extern Unk_5cfad0_Literal Unk_23d2ed0 __attribute__((visibility("hidden")));

// 0x7100ba2800
void Unk_ba2800(void* a0) {
    Unk_ba2800_Self* self = static_cast<Unk_ba2800_Self*>(a0);
    self->field_544 = 1;
    Unk_e7c0f0(self, self->field_550, 0x2000000);
    Unk_78f150(self);
    Unk_78f240(self);
    Unk_794e80(self);
    {
        Unk_5cfaf0_Name l0 = (&Unk_23d2ed0)->Unk_5cfad0();
        void* p0 = self->field_b8;
        if (p0 != nullptr) {
            Unk_e7e890(p0, &l0, 0xa);
        }
    }
    Unk_ba2ad0(self);
    Unk_790260_Owner* p1 = self->field_548;
    Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_23d3240>, p1, p1->field_58, nullptr, "ViewTop");
    Unk_790260_Owner* p2 = self->field_548;
    Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_23d3368>, p2, p2->field_58, nullptr, "ViewSelect");
    Unk_790260_Owner* p3 = self->field_548;
    Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_23d3008>, p3, p3->field_58, nullptr,
              "ViewRegulation");
    Unk_790260_Owner* p4 = self->field_548;
    Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_23f6218>, p4, p4->field_58, nullptr,
              "SystemMessageView");
    Unk_790260_Owner* p5 = self->field_548;
    Unk_Build(&Unk_790260_Owner::Unk_790140<Unk_23f6118>, p5, p5->field_58, nullptr, "OptionBar");
    self->field_700 = Unk_e768a0(self->field_8);
}
