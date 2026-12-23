// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_239a418_Handle;
struct Unk_f67dd0;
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
template <typename T>
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
template <typename S, typename T>
inline void Unk_Titled(T*& member, const char* text) {
    S string(text);
    if (member != nullptr) {
        Unk_CountOf(member)->vf3();
        member = nullptr;
    }
    member = reinterpret_cast<T*>(string.field_0);
}
struct Unk_239a418;
struct Unk_24006c0_0 {
    virtual ~Unk_24006c0_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    u8 _8[0x40];
};
struct Unk_24006c0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_24006c0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_24006c0 : Unk_24006c0_0, Unk_24006c0_48, Unk_24006c0_50 {
    ~Unk_24006c0();
    Unk_24006c0(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    u8 _58[0x18];
};
struct Unk_f7afd0_Self_70;
struct Unk_24003a0 : Unk_24006c0 {
    ~Unk_24003a0();
    Unk_24003a0(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    Unk_f7afd0_Self_70* field_70;
    u8 _78[0x228];
    bool field_2a0;
    u8 _2a1[0x7];
    u8 field_2a8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24003a0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_24003a0, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_24003a0, field_2a8, 0x2a8);
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_f7afd0_Self_70* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_f7afd0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_f7afd0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f7afd0_Self_70, field_48, 0x48);
struct Unk_f7c300_Self_0 {
    u64 _0[0x13];
    void* field_98;
    u8 _a0[0x10];
    u8 field_b0[0x210];
    u32 field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_f7c300_Self_0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_f7c300_Self_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_f7c300_Self_0, field_2c0, 0x2c0);
struct Unk_23ff530 {
    Unk_23ff530() {}
    Unk_23ff530(const Unk_23ff530&);
};
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);
u32 Unk_f67dd0_call(const Unk_f67dd0*, u32, u64, u64);
void Unk_f6cd80(void*);

// 0x7100f7afd0
Unk_24003a0::Unk_24003a0(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1)
    : Unk_24006c0(Unk_239a418_Ref<Unk_239a418>(a0.m_ptr), Unk_239a418_Ref<Unk_239a418>(a1.m_ptr)) {
    field_2a0 = false;
    memset(field_2a8, 0, 0x1c);
    Unk_Titled<Unk_d0c0_String>(field_70, "StateReceiveLocal");
}

// 0x7100f7c300
void Unk_f7c300(void* a0, void* a1, void* a2) {
    Unk_f7c300_Self_0** self = static_cast<Unk_f7c300_Self_0**>(a0);
    u64* p1_ = static_cast<u64*>(a1);
    u64* p2_ = static_cast<u64*>(a2);
    Unk_f7c300_Self_0* p0 = *self;
    u64 v0 = *p1_;
    u64 v1 = *p2_;
    {
        Unk_239a418_Ref<Unk_23ff530> l0 =
            p0->field_98 != nullptr
                ? Unk_Lock<Unk_23ff530>(static_cast<Unk_239a418_Handle*>(p0->field_98))
                : Unk_239a418_Ref<Unk_23ff530>();
        p0->field_2c0 = Unk_f67dd0_call(reinterpret_cast<const Unk_f67dd0*>(l0.m_ptr), 0, v0, v1);
    }
    Unk_f6cd80(p0->field_b0);
}
