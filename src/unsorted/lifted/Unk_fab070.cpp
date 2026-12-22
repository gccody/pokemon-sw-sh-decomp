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
struct Unk_23f43c8_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    void* field_8;
    u8 _10[0x38];
};
struct Unk_23f43c8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f43c8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f43c8 : Unk_23f43c8_0, Unk_23f43c8_48, Unk_23f43c8_50 {
    void vf0();
    Unk_23f43c8(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    u8 _58[0x18];
};
PKMN_OFFSET_ASSERT(Unk_23f43c8, field_8, 0x8);
struct Unk_fab070_Self_70;
struct Unk_2402800 : Unk_23f43c8 {
    void vf0();
    Unk_2402800(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    Unk_fab070_Self_70* field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u8 _b8[0x8];
    u8 field_c0[0x2a0];
    u64 field_360;
    u64 field_368;
    u64 field_370;
    u64 field_378;
    u64 field_380;
    u64 field_388;
    bool field_390;
    u8 _391[0x7];
    bool field_398;
    u8 _399[0x7];
    u32 field_3a0;
    u16 field_3a4;
    u8 _3a6[0x1];
    bool field_3a7;
};
PKMN_OFFSET_ASSERT(Unk_2402800, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2402800, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2402800, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2402800, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2402800, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2402800, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2402800, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2402800, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2402800, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2402800, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_2402800, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_2402800, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_2402800, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_2402800, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_2402800, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_2402800, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_2402800, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_2402800, field_398, 0x398);
PKMN_OFFSET_ASSERT(Unk_2402800, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_2402800, field_3a4, 0x3a4);
PKMN_OFFSET_ASSERT(Unk_2402800, field_3a7, 0x3a7);
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_fab070_Self_70* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_fab070_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_fab070_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fab070_Self_70, field_48, 0x48);
void Unk_fa8c20(void*, void*);

// 0x7100fab070
Unk_2402800::Unk_2402800(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1)
    : Unk_23f43c8(Unk_239a418_Ref<Unk_239a418>(a0.m_ptr), Unk_239a418_Ref<Unk_239a418>(a1.m_ptr)) {
    field_a8 = 0;
    field_b0 = 0;
    void* p0 = field_c0;
    field_88 = 0;
    field_90 = 0;
    field_78 = 0;
    field_80 = 0;
    field_98 = 0;
    field_a0 = 0;
    Unk_fa8c20(p0, field_8);
    field_398 = false;
    field_3a0 = 0;
    field_3a4 = 0;
    field_3a7 = false;
    field_390 = false;
    field_388 = 0;
    field_380 = 0;
    field_378 = 0;
    field_370 = 0;
    field_368 = 0;
    field_360 = 0;
    Unk_Titled<Unk_d0c0_String>(field_70, "StateHostReady");
}
