// Scope: common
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
struct Unk_14e6d50;
struct Unk_23f4760;
struct Unk_2444570;
struct Unk_eb7b00_Query;
struct Unk_a9bb00_Self_4c0;
struct Unk_23c81e8 {
    void Unk_a9bb00();
    u64 _0[0x20];
    u8 field_100[0x3c0];
    Unk_a9bb00_Self_4c0* field_4c0;
    u8 _4c8[0x104];
    u32 field_5cc;
    u8 _5d0[0xbc];
    u32 field_68c;
    u8 _690[0x38];
    u8 field_6c8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_68c, 0x68c);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_6c8, 0x6c8);
struct Unk_a9bb00_Local38 {
    void** field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_a9bb00_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a9bb00_Local38, field_8, 0x8);
struct Unk_a9bb00_Self_4c0_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a9bb00_Self_4c0_58;
struct Unk_a9bb00_Self_4c0 {
    u64 _0[0xb];
    Unk_a9bb00_Self_4c0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_a9bb00_Self_4c0, field_58, 0x58);
struct Unk_a9bb00_Self_4c0_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a9bb00_Self_4c0_58, field_48, 0x48);
void Unk_a953d0(void*);
void Unk_a998c0(void*, void*);
void** Unk_14e6d50_split(const Unk_14e6d50*);
void* Unk_e840a0(Unk_23f4760*, const char*);
void Unk_a9bd60(void*, void*);
void Unk_a9d070(void*, void*);
void Unk_a9c4c0(void*, void*);
void Unk_a9cb40(void*, void*);
void Unk_eb7b00(Unk_2444570*, Unk_eb7b00_Query*, bool);
void Unk_14e1a00(void*, bool);

struct Unk_a9bb00_Query {
    void** field_0;
    u64 field_8;
};

// the part of that name in the panel's layout, or null
inline void* Unk_a9bb00_Find(Unk_a9bb00_Self_4c0* const& panel) {
    if (panel == nullptr) {
        return nullptr;
    }
    if (Unk_239a418_Ref<Unk_a9bb00_Self_4c0_58>(panel->field_58).m_ptr == nullptr) {
        return nullptr;
    }
    Unk_239a418_Ref<Unk_a9bb00_Self_4c0_58> root(panel->field_58);
    void* found = nullptr;
    Unk_a9bb00_Query query{&found, 0xe2c06acab97c29c2};
    Unk_eb7b00(reinterpret_cast<Unk_2444570*>(root.m_ptr),
               reinterpret_cast<Unk_eb7b00_Query*>(&query), false);
    return found;
}

// 0x7100a9bb00
void Unk_23c81e8::Unk_a9bb00() {
    Unk_a953d0(this);
    if (field_68c == 2) {
        Unk_a998c0(this, field_6c8);
    } else {
        u64 l0 = reinterpret_cast<u64>(Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(
            Unk_e840a0(reinterpret_cast<Unk_23f4760*>(field_100), "poke_panel"))));
        u32 v0 = field_5cc;
        if (v0 != 2) {
            if (v0 == 0) {
                Unk_a9bd60(this, &l0);
            } else {
                if (v0 != 1) {
                    Unk_a9d070(this, &l0);
                } else {
                    Unk_a9c4c0(this, &l0);
                }
            }
        } else {
            Unk_a9cb40(this, &l0);
        }
    }
    Unk_14e1a00(Unk_a9bb00_Find(field_4c0), true);
}
