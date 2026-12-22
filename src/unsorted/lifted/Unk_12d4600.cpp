// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_2444f50;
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
struct Unk_12d4600_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12d4600_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12d4600_Local38__0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12d4600_Self_60;
struct Unk_12d4600_Self_2b0;
struct Unk_12d4600_Self_5e8;
struct Unk_12d4600_Self {
    u64 _0[0xc];
    Unk_12d4600_Self_60* field_60;
    u8 _68[0x248];
    Unk_12d4600_Self_2b0* field_2b0;
    u8 _2b8[0x320];
    void* field_5d8;
    u8 _5e0[0x8];
    Unk_12d4600_Self_5e8* field_5e8;
};
PKMN_OFFSET_ASSERT(Unk_12d4600_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_12d4600_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_12d4600_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_12d4600_Self, field_5e8, 0x5e8);
struct Unk_239a418;
struct Unk_12d4600_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_239a418* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_12d4600_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_12d4600_Self_2b0, field_2e8, 0x2e8);
struct Unk_12d4600_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_12d4600_Self_60, field_b0, 0xb0);
struct Unk_12d4600_Local38__0_60;
struct Unk_12d4600_Local38__0 {
    u64 _0[0xc];
    Unk_12d4600_Local38__0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_12d4600_Local38__0, field_60, 0x60);
struct Unk_12d4600_Self_5e8 {
    u32 field_0;
    u8 _4[0x10];
    u8 field_14;
};
PKMN_OFFSET_ASSERT(Unk_12d4600_Self_5e8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12d4600_Self_5e8, field_14, 0x14);
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
struct Unk_12d4600_Local38__0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12d4600_Local38__0_60, field_48, 0x48);
void Unk_14ea9a0(Unk_2444f50*, u32);
Unk_239a418_Ref<Unk_12d4600_Local38__0> Unk_e7eb10(u64, u32);
bool Unk_12d3d90(void*);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ea4f0(Unk_2444f50*, u32, u32, Unk_239a418_Ref<Unk_239a418>);

// 0x71012d4600
void Unk_12d4600(void* a0) {
    Unk_12d4600_Self* self = static_cast<Unk_12d4600_Self*>(a0);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(self->field_5d8), 0);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(self->field_5d8), 1);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(self->field_5d8), 2);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(self->field_5d8), 3);
    Unk_14ea9a0(static_cast<Unk_2444f50*>(self->field_5d8), 4);
    Unk_12d4600_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_12d4600_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_239a418* p1 = p0->field_2e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_12d4600_Self_2b0_2e8_48*>(&p1->field_48)->vf2();
    }
    reinterpret_cast<Unk_12d4600_Self_2b0_48*>(&p0->field_48)->vf3();
    Unk_12d4600_Local38__0_60* p2;
    {
        Unk_239a418_Ref<Unk_12d4600_Local38__0> l0 = Unk_e7eb10(self->field_60->field_b0, 0);
        p2 = l0.m_ptr->field_60;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_12d4600_Local38__0_60_48*>(&p2->field_48)->vf2();
        }
    }
    u64 l1;
    if (!Unk_12d3d90(self->field_5e8) && self->field_5e8->field_0 != 1) {
        l1 = 0xe3458db964977561;
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p2), &l1, p1);
        Unk_14ea4f0(static_cast<Unk_2444f50*>(self->field_5d8), 2, 0,
                    Unk_239a418_Ref<Unk_239a418>(p1));
    }
    l1 = 0xe3458eb964977714;
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p2), &l1, p1);
    Unk_14ea4f0(static_cast<Unk_2444f50*>(self->field_5d8), 0, 1, Unk_239a418_Ref<Unk_239a418>(p1));
    Unk_12d4600_Self_5e8* p3 = self->field_5e8;
    if (p3->field_14 == 0 && p3->field_0 != 1) {
        l1 = 0xe348f7b9649a5f56;
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p2), &l1, p1);
        Unk_14ea4f0(static_cast<Unk_2444f50*>(self->field_5d8), 1, 2,
                    Unk_239a418_Ref<Unk_239a418>(p1));
    }
    if (p2 != nullptr) {
        reinterpret_cast<Unk_12d4600_Local38__0_60_48*>(&p2->field_48)->vf3();
    }
    if (p1 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_12d4600_Self_2b0_2e8_48*>(&p1->field_48)->vf3();
}
