// Scope: common
#include <types.h>
struct Unk_2444570;
struct Unk_2444f50;
struct Unk_eb7b00_Query;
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
template <typename T>
inline void Unk_RetainFrom(T*& slot, T* const& other) {
    slot = other;
    if (other != nullptr)
        Unk_CountOf(other)->vf2();
}
template <typename T>
inline T* Unk_Copied(T* const& other) {
    T* ptr;
    Unk_RetainFrom(ptr, other);
    return ptr;
}
struct Unk_1515140_Self_4c0_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1515140_Local48 {
    void** field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1515140_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1515140_Local48, field_8, 0x8);
struct Unk_1515140_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1515140_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1515140_Local48__0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1515140_Self_60;
struct Unk_1515140_Self_2b0;
struct Unk_1515140_Self_4c0;
struct Unk_1515140_Self {
    u64 _0[0xc];
    Unk_1515140_Self_60* field_60;
    u8 _68[0x248];
    Unk_1515140_Self_2b0* field_2b0;
    u8 _2b8[0x208];
    Unk_1515140_Self_4c0* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_1515140_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1515140_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1515140_Self, field_4c0, 0x4c0);
struct Unk_1515140_Self_4c0_58;
struct Unk_1515140_Self_4c0 {
    u64 _0[0xb];
    Unk_1515140_Self_4c0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1515140_Self_4c0, field_58, 0x58);
struct Unk_239a418;
struct Unk_1515140_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_239a418* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_1515140_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1515140_Self_2b0, field_2e8, 0x2e8);
struct Unk_1515140_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_1515140_Self_60, field_b0, 0xb0);
struct Unk_1515140_Local48__0_60;
struct Unk_1515140_Local48__0 {
    u64 _0[0xc];
    Unk_1515140_Local48__0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1515140_Local48__0, field_60, 0x60);
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
struct Unk_1515140_Self_4c0_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1515140_Self_4c0_58, field_48, 0x48);
struct Unk_1515140_Local48__0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1515140_Local48__0_60, field_48, 0x48);
void Unk_eb7b00(Unk_2444570*, Unk_eb7b00_Query*, bool);
Unk_239a418_Ref<Unk_1515140_Local48__0> Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ea4f0(Unk_2444f50*, u32, u32, Unk_239a418_Ref<Unk_239a418>);
void Unk_14e1a00(void*, bool);

struct Unk_1515140_Query {
    void** field_0;
    u64 field_8;
};

// the part of that name in the panel's layout, or null
inline void* Unk_1515140_Find(Unk_1515140_Self_4c0* const& panel) {
    if (panel == nullptr) {
        return nullptr;
    }
    if (Unk_239a418_Ref<Unk_1515140_Self_4c0_58>(panel->field_58).m_ptr == nullptr) {
        return nullptr;
    }
    Unk_239a418_Ref<Unk_1515140_Self_4c0_58> root(panel->field_58);
    void* found = nullptr;
    Unk_1515140_Query query{&found, 0xe2c06acab97c29c2};
    Unk_eb7b00(reinterpret_cast<Unk_2444570*>(root.m_ptr),
               reinterpret_cast<Unk_eb7b00_Query*>(&query), false);
    return found;
}

// 0x7101515140
void Unk_1515140(void* a0) {
    Unk_1515140_Self* self = static_cast<Unk_1515140_Self*>(a0);
    void* p4 = Unk_1515140_Find(self->field_4c0);
    Unk_1515140_Self_2b0* p5 = Unk_Copied(self->field_2b0);
    Unk_239a418* p6 = Unk_Copied(p5->field_2e8);
    reinterpret_cast<Unk_1515140_Self_2b0_48*>(&p5->field_48)->vf3();
    Unk_1515140_Local48__0_60* p7;
    {
        Unk_239a418_Ref<Unk_1515140_Local48__0> l2 = Unk_e7eb10(self->field_60->field_b0, 0);
        p7 = Unk_Copied(l2.m_ptr->field_60);
    }
    {
        u64 key = 0x45712c2e6331342f;
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p7), &key, p6);
    }
    Unk_14ea4f0(
        static_cast<Unk_2444f50*>(p4), 0, 1,
        Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(p6)));
    {
        u64 key = 0x4571272e63312bb0;
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p7), &key, p6);
    }
    Unk_14ea4f0(
        static_cast<Unk_2444f50*>(p4), 1, 0,
        Unk_239a418_Ref<Unk_239a418>(reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(p6)));
    Unk_14e1a00(p4, false);
    if (p7 != nullptr) {
        reinterpret_cast<Unk_1515140_Local48__0_60_48*>(&p7->field_48)->vf3();
    }
    if (p6 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_1515140_Self_2b0_2e8_48*>(&p6->field_48)->vf3();
}
