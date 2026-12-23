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
struct Unk_fa58b0_Self_70;
struct Unk_24025b0 : Unk_23f43c8 {
    void vf0();
    Unk_24025b0(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    Unk_fa58b0_Self_70* field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u64 field_90;
    u64 field_98;
    u8 field_a0[0x2a0];
    u64 field_340;
    u64 field_348;
    u64 field_350;
    u64 field_358;
    u64 field_360;
    u64 field_368;
    bool field_370;
    u8 _371[0x7];
    bool field_378;
    u8 _379[0x7];
    u32 field_380;
    u16 field_384;
};
PKMN_OFFSET_ASSERT(Unk_24025b0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_24025b0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_24025b0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_24025b0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_24025b0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24025b0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_24025b0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_24025b0, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_24025b0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_24025b0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_24025b0, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_24025b0, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_24025b0, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_24025b0, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_24025b0, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_24025b0, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_24025b0, field_384, 0x384);
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_d0c0_String() {}
    Unk_fa58b0_Self_70* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_fa58b0_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_fa58b0_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_fa58b0_Self_70, field_48, 0x48);
void Unk_fa8c20(void*, void*);

// 0x7100fa58b0
Unk_24025b0::Unk_24025b0(Unk_239a418_Ref<Unk_239a418> a0, Unk_239a418_Ref<Unk_239a418> a1)
    : Unk_23f43c8(Unk_239a418_Ref<Unk_239a418>(a0.m_ptr), Unk_239a418_Ref<Unk_239a418>(a1.m_ptr)) {
    field_98 = 0;
    field_88 = 0;
    field_90 = 0;
    field_78 = 0x100000000;
    field_80 = 0;
    Unk_fa8c20(field_a0, field_8);
    field_378 = false;
    field_380 = 0;
    field_384 = 0;
    field_370 = false;
    field_368 = 0;
    field_360 = 0;
    field_358 = 0;
    field_350 = 0;
    field_348 = 0;
    field_340 = 0;
    Unk_Titled<Unk_d0c0_String>(field_70, "StateGuestReady");
}
