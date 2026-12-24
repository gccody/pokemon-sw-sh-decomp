// Scope: common
#include <types.h>
struct Unk_239a418;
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
// what a function returns that holds a reference to one object while it reads another's
template <typename T, typename U>
inline Unk_239a418_Ref<T> Unk_ReadWith(const Unk_239a418_Ref<U>&,
                                       const Unk_239a418_Ref<T>& member) {
    return member;
}
template <typename T, typename U>
inline Unk_239a418_Ref<T> Unk_ReadWith(const Unk_239a418_Ref<U>&, T* ptr) {
    return Unk_239a418_Ref<T>(ptr);
}
struct Unk_117bd10_Self {
    u64 _0[0xc];
    u64 field_60;
    u64 field_68;
    u64 field_70;
    u8 _78[0x28];
    u64 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_117bd10_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_117bd10_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_117bd10_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_117bd10_Self, field_a0, 0xa0);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba4e0_Data_0_1b8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x37];
    Unk_24ba4e0_Data_0_1b8* field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1b8, 0x1b8);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1b8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1b8, field_48, 0x48);
bool Unk_135a1a0(Unk_239a418*, u64);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x710117bd10
struct Unk_117bd10_It {
    u64 _0[12];
    u64 field_60[8];
    u64 field_a0;
    u64& Get(u64 i) { return field_60[i]; }
};
void Unk_117bd10(void* a0) {
    Unk_117bd10_Self* self = static_cast<Unk_117bd10_Self*>(a0);
    Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8> p1 = Unk_ReadWith(
        Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_24ba5a8_Data_0_90>&>(Unk_24ba5a8->field_90)),
        reinterpret_cast<const Unk_239a418_Ref<Unk_24ba4e0_Data_0_1b8>&>(Unk_24ba4e0->field_1b8));
    bool r0 = Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p1.m_ptr), 0x15641741afa33cbd);
    bool r1 = Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p1.m_ptr), 0x9d10531fe49088c4);
    bool r2 = Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p1.m_ptr), 0x8481568245e850be);
    bool r3 = Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p1.m_ptr), 0x5c5cdf729b6cd5a2);
    bool r4 = Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p1.m_ptr), 0xf12d7d1bea3e6881);
    bool r5 = Unk_135a1a0(reinterpret_cast<Unk_239a418*>(p1.m_ptr), 0x933f41945fd94d6);
    Unk_117bd10_It* I = static_cast<Unk_117bd10_It*>(a0);
    I->field_60[0] = 0;
    I->field_60[1] = 1;
    u64 n = 2;
    if (r0) {
        I->Get(n++) = 2;
    }
    if (r1) {
        I->Get(n++) = 3;
    }
    if (r2) {
        I->Get(n++) = 4;
    }
    if (r3) {
        I->Get(n++) = 5;
    }
    if (r4) {
        I->Get(n++) = 6;
    }
    if (r5) {
        I->Get(n++) = 7;
    }
    I->field_a0 = n;
}
