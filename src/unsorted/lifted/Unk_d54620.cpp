// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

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
struct Unk_23dcdd0_0 {
    virtual ~Unk_23dcdd0_0() {}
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
    virtual void vf47();
    virtual void vf48();
    virtual void vf49();
    virtual void vf50();
    virtual void vf51();
    virtual void vf52();
    virtual void vf53();
    virtual void vf54();
    virtual void vf55();
    virtual void vf56();
    virtual void vf57();
    virtual void vf58();
    virtual void vf59();
    virtual void vf60();
    virtual void vf61();
    virtual void vf62();
    virtual void vf63();
    virtual void vf64();
    virtual void vf65();
    virtual void vf66();
    virtual void vf67();
    virtual void vf68();
    u8 _8[0x40];
};
struct Unk_23dcdd0_48 {
    virtual ~Unk_23dcdd0_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23dcdd0_50 {
    virtual void vf50_0();
    virtual ~Unk_23dcdd0_50() {}
};
struct Unk_23dcdd0 : Unk_23dcdd0_0, Unk_23dcdd0_48, Unk_23dcdd0_50 {
    ~Unk_23dcdd0();
    u8 _58[0x4d8];
};
struct Unk_d53160_Self_568;
struct Unk_d53160_Self_570;
struct Unk_d53160_Self_578;
struct Unk_d53160_Self_580;
struct Unk_23ddd68 : Unk_23dcdd0 {
    inline ~Unk_23ddd68();
    virtual void vf69();
    static void operator delete(void*) {}
    u8 field_530[0x38];
    Unk_d53160_Self_568* field_568;
    Unk_d53160_Self_570* field_570;
    Unk_d53160_Self_578* field_578;
    Unk_d53160_Self_580* field_580;
};
PKMN_OFFSET_ASSERT(Unk_23ddd68, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_23ddd68, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_23ddd68, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_23ddd68, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_23ddd68, field_580, 0x580);
struct Unk_23eb8e0 : Unk_23ddd68 {
    ~Unk_23eb8e0();
    static void operator delete(void*) {}
};
struct Unk_d53160_Self_580_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d53160_Self_578_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d53160_Self_570_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_d53160_Self_568_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23dd610 {
    ~Unk_23dd610();
};
struct Unk_d53160_Self_580 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d53160_Self_580, field_48, 0x48);
struct Unk_d53160_Self_578 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d53160_Self_578, field_48, 0x48);
struct Unk_d53160_Self_570 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d53160_Self_570, field_48, 0x48);
struct Unk_d53160_Self_568 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_d53160_Self_568, field_48, 0x48);
struct Unk_23dc940_State;
struct Unk_23dc940 {
    void vf35(Unk_239a418_Ref<Unk_23dc940_State>);
    u64 _0[0xd0];
    u32 field_680;
    u8 _684[0x34];
    u64 field_6b8;
    u8 _6c0[0x8];
    u64 field_6c8;
    u8 _6d0[0x8];
    u64 field_6d8;
    u8 _6e0[0x8];
    u64 field_6e8;
};
PKMN_OFFSET_ASSERT(Unk_23dc940, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_6c8, 0x6c8);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_6d8, 0x6d8);
PKMN_OFFSET_ASSERT(Unk_23dc940, field_6e8, 0x6e8);
struct Unk_23dc940_State {
    u64 _0[0x14];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23dc940_State, field_b8, 0xb8);
inline Unk_23ddd68::~Unk_23ddd68() {
    reinterpret_cast<Unk_23dd610*>(static_cast<Unk_23eb8e0*>(this)->field_530)->~Unk_23dd610();
}

// 0x7100d54620
void Unk_d54620(void* a0, void* a1) {
    Unk_23dc940_State** p1_ = static_cast<Unk_23dc940_State**>(a1);
    static_cast<Unk_23dc940*>(a0)->vf35(Unk_239a418_Ref<Unk_23dc940_State>(*p1_));
    Unk_23dc940_State* p0 = *p1_;
    static_cast<Unk_23dc940*>(a0)->field_6b8 = p0->field_a0;
    static_cast<Unk_23dc940*>(a0)->field_6c8 = p0->field_a8;
    static_cast<Unk_23dc940*>(a0)->field_6d8 = p0->field_b0;
    static_cast<Unk_23dc940*>(a0)->field_6e8 = p0->field_b8;
    static_cast<Unk_23dc940*>(a0)->field_680 = 0x5a;
}
