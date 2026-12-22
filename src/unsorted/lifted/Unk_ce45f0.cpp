// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_ee72b0_Owner;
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
struct Unk_23dc940_0 {
    virtual ~Unk_23dc940_0() {}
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
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    u8 _8[0x40];
};
struct Unk_23dc940_48 {
    virtual ~Unk_23dc940_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23dc940_50 {
    virtual void vf50_0();
    virtual ~Unk_23dc940_50() {}
};
struct Unk_23dc940 : Unk_23dc940_0, Unk_23dc940_48, Unk_23dc940_50 {
    ~Unk_23dc940();
    u8 _58[0x348];
};
struct Unk_ce45f0_Self_3a0;
struct Unk_ce45f0_Self_3c0;
struct Unk_ce45f0_Self_3e0;
struct Unk_ce45f0_Self_3e8;
struct Unk_ce45f0_Self_490;
struct Unk_23e3bf8 : Unk_23dc940 {
    ~Unk_23e3bf8();
    static void operator delete(void*) {}
    Unk_ce45f0_Self_3a0* field_3a0;
    u8 _3a8[0x18];
    Unk_ce45f0_Self_3c0* field_3c0;
    u8 _3c8[0x18];
    Unk_ce45f0_Self_3e0* field_3e0;
    Unk_ce45f0_Self_3e8* field_3e8;
    u8 _3f0[0x30];
    u8 field_420[0x70];
    Unk_ce45f0_Self_490* field_490;
};
PKMN_OFFSET_ASSERT(Unk_23e3bf8, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_23e3bf8, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_23e3bf8, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_23e3bf8, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_23e3bf8, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_23e3bf8, field_490, 0x490);
struct Unk_ce45f0_Self_490_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ce45f0_Self_3e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ce45f0_Self_3e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ce45f0_Self_3c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ce45f0_Self_3a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ce45f0_Self_490 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ce45f0_Self_490, field_48, 0x48);
struct Unk_ce45f0_Self_3e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ce45f0_Self_3e8, field_48, 0x48);
struct Unk_ce45f0_Self_3e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ce45f0_Self_3e0, field_48, 0x48);
struct Unk_ce45f0_Self_3c0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ce45f0_Self_3c0, field_48, 0x48);
struct Unk_ce45f0_Self_3a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ce45f0_Self_3a0, field_48, 0x48);
struct Unk_ce6060_Self_3e8;
struct Unk_ce6060_Self {
    u64 _0[0x74];
    void* field_3a0;
    u8 _3a8[0x40];
    Unk_ce6060_Self_3e8* field_3e8;
    u32 field_3f0;
};
PKMN_OFFSET_ASSERT(Unk_ce6060_Self, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_ce6060_Self, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_ce6060_Self, field_3f0, 0x3f0);
struct Unk_ce6060_Self_3e8 {
    u8 _0[0x81];
    bool field_81;
};
PKMN_OFFSET_ASSERT(Unk_ce6060_Self_3e8, field_81, 0x81);
void Unk_c54770(u64);
bool Unk_c545c0(u64, u32);
void Unk_c54640(void*, u32);
bool Unk_c546a0(void*);
void Unk_c546d0(u64);
void Unk_ce4730(void*);
Unk_239a418_Ref<void> Unk_ee7830(const Unk_ee72b0_Owner*, s32);
void Unk_c55af0(void*, u32, void*, void*, void*, u64, u64);

// 0x7100ce45f0
Unk_23e3bf8::~Unk_23e3bf8() {
    Unk_c54770(reinterpret_cast<u64>(field_3e8));
    if (Unk_c545c0(reinterpret_cast<u64>(field_3e8), 0)) {
        Unk_c54640(field_3e8, 0);
    }
    if (Unk_c545c0(reinterpret_cast<u64>(field_3e8), 1)) {
        Unk_c54640(field_3e8, 1);
    }
    if (Unk_c546a0(field_3e8)) {
        Unk_c546d0(reinterpret_cast<u64>(field_3e8));
    }
    Unk_ce45f0_Self_490* p0 = field_490;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_ce45f0_Self_490_48*>(&p0->field_48)->vf3();
        field_490 = nullptr;
    }
    Unk_ce4730(field_420);
    Unk_ce45f0_Self_3e8* p1 = field_3e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ce45f0_Self_3e8_48*>(&p1->field_48)->vf3();
        field_3e8 = nullptr;
    }
    Unk_ce45f0_Self_3e0* p2 = field_3e0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_ce45f0_Self_3e0_48*>(&p2->field_48)->vf3();
        field_3e0 = nullptr;
    }
    Unk_ce45f0_Self_3c0* p3 = field_3c0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_ce45f0_Self_3c0_48*>(&p3->field_48)->vf3();
        field_3c0 = nullptr;
    }
    Unk_ce45f0_Self_3a0* p4 = field_3a0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_ce45f0_Self_3a0_48*>(&p4->field_48)->vf3();
        field_3a0 = nullptr;
    }
}

// 0x7100ce6060
void Unk_ce6060(void* a0, u32 a1, u32 a2, void* a3, u64 a4) {
    Unk_ce6060_Self* self = static_cast<Unk_ce6060_Self*>(a0);
    void** p3_ = static_cast<void**>(a3);
    self->field_3f0 = a1 & 1;
    Unk_239a418_Ref<void> l0 = Unk_ee7830(static_cast<const Unk_ee72b0_Owner*>(*p3_), 0);
    Unk_239a418_Ref<void> l1 = Unk_ee7830(static_cast<const Unk_ee72b0_Owner*>(*p3_), 1);
    self->field_3e8->field_81 = (a2 & 1) != 0;
    Unk_ce6060_Self_3e8* p0 = self->field_3e8;
    u32 v0 = self->field_3f0;
    Unk_239a418_Ref<void> l2((self->field_3a0));
    Unk_239a418_Ref<void> l3((l0.m_ptr));
    Unk_239a418_Ref<void> l4((l1.m_ptr));
    Unk_c55af0(p0, v0, &l2, &l3, &l4, a4, 0);
}
