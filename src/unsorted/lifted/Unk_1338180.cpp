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
struct Unk_1338180_Self_70;
struct Unk_2430e10 : Unk_23f43c8 {
    void vf0();
    Unk_2430e10(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    Unk_1338180_Self_70* field_70;
    bool field_78;
    u8 _79[0x7];
    u32 field_80;
    u8 _84[0x4];
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u64 field_a0;
    u64 field_a8;
    u8 field_b0[0x220];
    u64 field_2d0;
    u64 field_2d8;
    u64 field_2e0;
    u64 field_2e8;
    u64 field_2f0;
    u64 field_2f8;
    u64 field_300;
};
PKMN_OFFSET_ASSERT(Unk_2430e10, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2430e10, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2430e10, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2430e10, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_2430e10, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_2430e10, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_2430e10, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_2430e10, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2430e10, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2430e10, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_2430e10, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_2430e10, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_2430e10, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_2430e10, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_2430e10, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_2430e10, field_300, 0x300);
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_1338180_Self_70* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_1338180_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_1338180_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1338180_Self_70, field_48, 0x48);
void Unk_132c7c0(void*, void*);

// 0x7101338180
Unk_2430e10::Unk_2430e10(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1)
    : Unk_23f43c8(Unk_239a418_Ref<Unk_239a418>(a0.m_ptr), Unk_239a418_Ref<Unk_239a418>(a1.m_ptr)) {
    field_78 = false;
    field_80 = 0;
    field_88 = 0;
    field_a0 = 0;
    field_a8 = 0;
    void* p0 = field_b0;
    field_90 = 0;
    field_98 = 0;
    Unk_132c7c0(p0, field_8);
    field_300 = 0;
    field_2f8 = 0;
    field_2f0 = 0;
    field_2e8 = 0;
    field_2e0 = 0;
    field_2d8 = 0;
    field_2d0 = 0;
    Unk_Titled<Unk_d0c0_String>(field_70, "StateConfirmBattleTeam");
}
