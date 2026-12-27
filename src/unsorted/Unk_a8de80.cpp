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
struct Unk_a8de80_Local50 {
    void** field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_a8de80_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_a8de80_Local50, field_8, 0x8);
struct Unk_a8de80_Local50__0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a8de80_Self_60;
struct Unk_a8de80_Self_2b0;
struct Unk_a8de80_Self_4c0;
struct Unk_a8de80_Self {
    u64 _0[0xc];
    Unk_a8de80_Self_60* field_60;
    u8 _68[0x248];
    Unk_a8de80_Self_2b0* field_2b0;
    u8 _2b8[0x208];
    Unk_a8de80_Self_4c0* field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_a8de80_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_a8de80_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_a8de80_Self, field_4c0, 0x4c0);
struct Unk_a8de80_Self_4c0_58;
struct Unk_a8de80_Self_4c0 {
    u64 _0[0xb];
    Unk_a8de80_Self_4c0_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_a8de80_Self_4c0, field_58, 0x58);
struct Unk_239a418;
struct Unk_a8de80_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_239a418* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_a8de80_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a8de80_Self_2b0, field_2e8, 0x2e8);
struct Unk_a8de80_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_a8de80_Self_60, field_b0, 0xb0);
struct Unk_a8de80_Local50__0_60;
struct Unk_a8de80_Local50__0 {
    u64 _0[0xc];
    Unk_a8de80_Local50__0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_a8de80_Local50__0, field_60, 0x60);
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
struct Unk_a8de80_Self_4c0_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a8de80_Self_4c0_58, field_48, 0x48);
struct Unk_a8de80_Local50__0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a8de80_Local50__0_60, field_48, 0x48);
void Unk_eb7b00(Unk_2444570*, Unk_eb7b00_Query*, bool);
Unk_239a418_Ref<Unk_a8de80_Local50__0> Unk_e7eb10(u64, u32);
void Unk_a8dd80(void*);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ea4f0(Unk_2444f50*, u32, u32, Unk_239a418_Ref<Unk_239a418>);
void Unk_14e1a00(void*, bool);

struct Unk_a8de80_Query {
    void** field_0;
    u64 field_8;
};

// the part of that name in the panel's layout, or null
inline void* Unk_a8de80_Find(Unk_a8de80_Self_4c0* const& panel) {
    if (panel == nullptr) {
        return nullptr;
    }
    if (Unk_239a418_Ref<Unk_a8de80_Self_4c0_58>(panel->field_58).m_ptr == nullptr) {
        return nullptr;
    }
    Unk_239a418_Ref<Unk_a8de80_Self_4c0_58> root(panel->field_58);
    void* found = nullptr;
    Unk_a8de80_Query query{&found, 0xe2c06acab97c29c2};
    Unk_eb7b00(reinterpret_cast<Unk_2444570*>(root.m_ptr),
               reinterpret_cast<Unk_eb7b00_Query*>(&query), false);
    return found;
}

// 0x7100a8de80
void Unk_a8de80(void* a0) {
    Unk_a8de80_Self* self = static_cast<Unk_a8de80_Self*>(a0);
    void* p4 = Unk_a8de80_Find(self->field_4c0);
    Unk_239a418_Ref<Unk_a8de80_Self_2b0> window(
        reinterpret_cast<const Unk_239a418_Ref<Unk_a8de80_Self_2b0>&>(self->field_2b0));
    Unk_239a418_Ref<Unk_239a418> object(
        reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(window.m_ptr->field_2e8));
    Unk_239a418_Ref<Unk_a8de80_Local50__0_60> target(
        Unk_e7eb10(self->field_60->field_b0, 0).m_ptr->field_60);
    Unk_a8dd80(self);
    {
        u64 first = 0xafc00106ba6ee7d0;
        Unk_67d450(reinterpret_cast<Unk_239a418*>(target.m_ptr), &first, object.m_ptr);
    }
    Unk_14ea4f0(static_cast<Unk_2444f50*>(p4), 0, 1, Unk_239a418_Ref<Unk_239a418>(object.m_ptr));
    {
        u64 second = 0xafc00306ba6eeb36;
        Unk_67d450(reinterpret_cast<Unk_239a418*>(target.m_ptr), &second, object.m_ptr);
    }
    Unk_14ea4f0(static_cast<Unk_2444f50*>(p4), 1, 0, Unk_239a418_Ref<Unk_239a418>(object.m_ptr));
    Unk_14e1a00(p4, false);
}

// 0x7100a8cb10
void Unk_a8cb10(void* a0) {
    Unk_a8de80_Self* self = static_cast<Unk_a8de80_Self*>(a0);
    Unk_2444f50* list = static_cast<Unk_2444f50*>(Unk_a8de80_Find(self->field_4c0));
    Unk_239a418_Ref<Unk_a8de80_Self_2b0> window(
        reinterpret_cast<const Unk_239a418_Ref<Unk_a8de80_Self_2b0>&>(self->field_2b0));
    Unk_239a418_Ref<Unk_239a418> object(
        reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(window.m_ptr->field_2e8));
    Unk_239a418_Ref<Unk_a8de80_Local50__0_60> target(
        Unk_e7eb10(self->field_60->field_b0, 0).m_ptr->field_60);
    Unk_a8dd80(self);
    {
        u64 key = 0xafc00106ba6ee7d0;
        Unk_67d450(reinterpret_cast<Unk_239a418*>(target.m_ptr), &key, object.m_ptr);
    }
    Unk_14ea4f0(list, 0, 1, Unk_239a418_Ref<Unk_239a418>(object.m_ptr));
    {
        u64 key = 0xafc00506ba6eee9c;
        Unk_67d450(reinterpret_cast<Unk_239a418*>(target.m_ptr), &key, object.m_ptr);
    }
    Unk_14ea4f0(list, 1, 3, Unk_239a418_Ref<Unk_239a418>(object.m_ptr));
    {
        u64 key = 0xafc00606ba6ef04f;
        Unk_67d450(reinterpret_cast<Unk_239a418*>(target.m_ptr), &key, object.m_ptr);
    }
    Unk_14ea4f0(list, 2, 2, Unk_239a418_Ref<Unk_239a418>(object.m_ptr));
    {
        u64 key = 0xafc00306ba6eeb36;
        Unk_67d450(reinterpret_cast<Unk_239a418*>(target.m_ptr), &key, object.m_ptr);
    }
    Unk_14ea4f0(list, 3, 0, Unk_239a418_Ref<Unk_239a418>(object.m_ptr));
    Unk_14e1a00(list, false);
}
