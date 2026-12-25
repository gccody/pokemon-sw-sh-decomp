// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5f8bc0_Self;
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
    T* Get() const { return m_ptr; }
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
struct Unk_6829a0_Local48 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_6829a0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6829a0_Local48, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_6829a0_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6829a0_Local48, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_6829a0_Local48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6829a0_Local48, field_14, 0x14);
struct Unk_6829a0_Local60 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_6829a0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6829a0_Local60, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_6829a0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6829a0_Local60, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_6829a0_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6829a0_Local60, field_14, 0x14);
struct Unk_6829a0_Local78 {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u32 field_10;
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_6829a0_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_6829a0_Local78, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_6829a0_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_6829a0_Local78, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_6829a0_Local78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_6829a0_Local78, field_14, 0x14);
struct Unk_6829a0_Self {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0x8];
    u32 field_74;
    u8 _78[0x190];
    void* field_208;
    u8 _210[0x140];
    void* field_350;
    u8 _358[0x140];
    void* field_498;
    u32 field_4a0;
    u32 field_4a4;
};
PKMN_OFFSET_ASSERT(Unk_6829a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_6829a0_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_6829a0_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_6829a0_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_6829a0_Self, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_6829a0_Self, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_6829a0_Self, field_4a4, 0x4a4);
struct Unk_6829a0_S0 {
    u64 _0[0x3];
};
u32 Unk_5f8c10(const Unk_5f8bc0_Self*, u32);
u32 Unk_5f8c90(const Unk_5f8bc0_Self*, u32);
void Unk_5fc870(void*, void*, void*, void*, void*, void*, void*);

// 0x71006829a0
Unk_6829a0_S0 Unk_6829a0(u64 a0) {
    Unk_6829a0_S0 result;
    Unk_6829a0_Local48 l0;
    l0.field_0 = Unk_5f8c10(reinterpret_cast<const Unk_5f8bc0_Self*>(a0), 0);
    l0.field_4 = Unk_5f8c90(reinterpret_cast<const Unk_5f8bc0_Self*>(a0), 0);
    l0.field_8 = 1;
    l0.field_c = reinterpret_cast<Unk_6829a0_Self*>(a0)->field_4a0;
    l0.field_10 = reinterpret_cast<Unk_6829a0_Self*>(a0)->field_4a4;
    l0.field_14 = reinterpret_cast<Unk_6829a0_Self*>(a0)->field_74;
    Unk_6829a0_Local60 l1;
    l1.field_0 = Unk_5f8c10(reinterpret_cast<const Unk_5f8bc0_Self*>(a0), 1);
    l1.field_4 = Unk_5f8c90(reinterpret_cast<const Unk_5f8bc0_Self*>(a0), 1);
    l1.field_8 = 1;
    l1.field_c = reinterpret_cast<Unk_6829a0_Self*>(a0)->field_4a0;
    l1.field_10 = reinterpret_cast<Unk_6829a0_Self*>(a0)->field_4a4;
    l1.field_14 = reinterpret_cast<Unk_6829a0_Self*>(a0)->field_68;
    Unk_6829a0_Local78 l2;
    l2.field_0 = Unk_5f8c10(reinterpret_cast<const Unk_5f8bc0_Self*>(a0), 2);
    l2.field_4 = Unk_5f8c90(reinterpret_cast<const Unk_5f8bc0_Self*>(a0), 2);
    l2.field_8 = 1;
    l2.field_c = reinterpret_cast<Unk_6829a0_Self*>(a0)->field_4a0;
    l2.field_10 = reinterpret_cast<Unk_6829a0_Self*>(a0)->field_4a4;
    l2.field_14 = reinterpret_cast<Unk_6829a0_Self*>(a0)->field_74;
    {
        Unk_239a418_Ref<void> l3((reinterpret_cast<Unk_6829a0_Self*>(a0)->field_208));
        Unk_239a418_Ref<void> l4((reinterpret_cast<Unk_6829a0_Self*>(a0)->field_350));
        Unk_239a418_Ref<void> l5((reinterpret_cast<Unk_6829a0_Self*>(a0)->field_498));
        Unk_5fc870(&result, &l3, &l4, &l5, &l0, &l1, &l2);
    }
    return result;
}
