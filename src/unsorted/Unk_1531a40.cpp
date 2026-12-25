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
struct Unk_1531a40_Local48__0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418;
struct Unk_23f6118 {
    void Unk_eb7570(u32, u32, const Unk_239a418_Ref<Unk_239a418>&);
};
struct Unk_1531a40_Self_60;
struct Unk_1531a40_Self_2b0;
struct Unk_1531a40_Self {
    u64 _0[0xc];
    Unk_1531a40_Self_60* field_60;
    u8 _68[0x248];
    Unk_1531a40_Self_2b0* field_2b0;
    u8 _2b8[0x328];
    bool field_5e0;
    u8 _5e1[0x17];
    u8 field_5f8;
};
PKMN_OFFSET_ASSERT(Unk_1531a40_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1531a40_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1531a40_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_1531a40_Self, field_5f8, 0x5f8);
struct Unk_1531a40_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_239a418* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_1531a40_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1531a40_Self_2b0, field_2e8, 0x2e8);
struct Unk_1531a40_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_1531a40_Self_60, field_b0, 0xb0);
struct Unk_1531a40_Local48__0_60;
struct Unk_1531a40_Local48__0 {
    u64 _0[0xc];
    Unk_1531a40_Local48__0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1531a40_Local48__0, field_60, 0x60);
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
struct Unk_1531a40_Local48__0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1531a40_Local48__0_60, field_48, 0x48);
Unk_239a418_Ref<Unk_1531a40_Local48__0> Unk_e7eb10(u64, u32);
void Unk_eb75e0(u64);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_e80580(u64, bool, bool);

inline void Unk_1531a40_Post(Unk_23f6118* list,
                             u32 index,
                             u32 state,
                             Unk_239a418_Ref<Unk_239a418> message) {
    list->Unk_eb7570(index, state, message);
}
template <typename T>
inline void Unk_1531a40_Bind(T* target, u64 key, Unk_239a418* message) {
    Unk_67d450(reinterpret_cast<Unk_239a418*>(target), &key, message);
}

// 0x7101531a40
void Unk_1531a40(void* a0, void* a1, bool a2) {
    Unk_1531a40_Self* self = static_cast<Unk_1531a40_Self*>(a0);
    Unk_239a418_Ref<Unk_239a418> p1(reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(
        Unk_239a418_Ref<Unk_1531a40_Self_2b0>(
            reinterpret_cast<const Unk_239a418_Ref<Unk_1531a40_Self_2b0>&>(self->field_2b0))
            .m_ptr->field_2e8));
    typedef Unk_239a418_Ref<Unk_1531a40_Local48__0_60> Target;
    Target target(
        reinterpret_cast<const Target&>(Unk_e7eb10(self->field_60->field_b0, 0).m_ptr->field_60));
    Unk_23f6118* list = static_cast<Unk_23f6118*>(a1);
    Unk_eb75e0(reinterpret_cast<u64>(a1));
    Unk_1531a40_Bind(target.m_ptr, 0xfae86b8c176fda93, p1.m_ptr);
    Unk_1531a40_Post(list, 0, 1, p1);
    if (self->field_5f8 != 0) {
        Unk_1531a40_Bind(target.m_ptr, 0xfae4e88c176cc623, p1.m_ptr);
        Unk_1531a40_Post(list, 1, 4, p1);
    }
    Unk_1531a40_Bind(target.m_ptr, 0xfae4e98c176cc7d6, p1.m_ptr);
    Unk_1531a40_Post(list, 2, 2, p1);
    if (a2) {
        Unk_1531a40_Bind(target.m_ptr, 0xfae4e78c176cc470, p1.m_ptr);
        Unk_1531a40_Post(list, 3, 0, p1);
    }
    self->field_5e0 = a2;
    Unk_e80580(reinterpret_cast<u64>(a1), 0, true);
}
