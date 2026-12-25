// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14abe00_Parts;
struct Unk_239a418;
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
struct Unk_e76290_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e76290_Local48__0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba4e0_Data_0_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e76290_Self_2b0_2e0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e76290_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e76290_Self_60;
struct Unk_e76290_Self_2b0;
struct Unk_e76290_Self {
    u64 _0[0xc];
    Unk_e76290_Self_60* field_60;
    u8 _68[0x248];
    Unk_e76290_Self_2b0* field_2b0;
    u8 _2b8[0x314];
    u32 field_5cc;
    u8 field_5d0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e76290_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_e76290_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_e76290_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_e76290_Self, field_5d0, 0x5d0);
struct Unk_e76290_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_e76290_Self_60, field_b0, 0xb0);
struct Unk_e76290_Local48__0_60;
struct Unk_e76290_Local48__0 {
    u64 _0[0xc];
    Unk_e76290_Local48__0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_e76290_Local48__0, field_60, 0x60);
struct Unk_24ba4e0_Data_0_1e8;
struct Unk_24ba4e0_Data_0 {
    u64 _0[0x3d];
    Unk_24ba4e0_Data_0_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0, field_1e8, 0x1e8);
struct Unk_e76290_Self_2b0_2e0;
struct Unk_e76290_Self_2b0_2e8;
struct Unk_e76290_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x290];
    Unk_e76290_Self_2b0_2e0* field_2e0;
    Unk_e76290_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_e76290_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_e76290_Self_2b0, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_e76290_Self_2b0, field_2e8, 0x2e8);
struct Unk_e76290_Local48__0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e76290_Local48__0_60, field_48, 0x48);
struct Unk_24ba4e0_Data_0_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data_0_1e8, field_48, 0x48);
struct Unk_e76290_Self_2b0_2e0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e76290_Self_2b0_2e0, field_48, 0x48);
struct Unk_e76290_Self_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e76290_Self_2b0_2e8, field_48, 0x48);
Unk_239a418_Ref<Unk_e76290_Local48__0> Unk_e7eb10(u64, u32);
void Unk_13149a0(void*, u32, void*);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
extern Unk_24ba4e0_Data_0* Unk_24ba4e0;

// 0x7100e76290
void Unk_e76290(void* a0) {
    Unk_e76290_Self* self = static_cast<Unk_e76290_Self*>(a0);
    Unk_e76290_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_e76290_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_e76290_Local48__0_60* p1;
    {
        Unk_239a418_Ref<Unk_e76290_Local48__0> l0 =
            Unk_e7eb10(self->field_60->field_b0, self->field_5cc);
        p1 = l0.m_ptr->field_60;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_e76290_Local48__0_60_48*>(&p1->field_48)->vf2();
        }
    }
    Unk_24ba4e0_Data_0_1e8* p2 = Unk_24ba4e0->field_1e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p2->field_48)->vf2();
    }
    Unk_e76290_Self_2b0_2e0* p3 = p0->field_2e0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_e76290_Self_2b0_2e0_48*>(&p3->field_48)->vf2();
    }
    Unk_13149a0(p3, 1, p2);
    if (p3 != nullptr) {
        reinterpret_cast<Unk_e76290_Self_2b0_2e0_48*>(&p3->field_48)->vf3();
    }
    Unk_e76290_Self_2b0_2e8* p4 = p0->field_2e8;
    void* p5 = self->field_5d0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_e76290_Self_2b0_2e8_48*>(&p4->field_48)->vf2();
    }
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p1), static_cast<u64*>(p5),
               reinterpret_cast<Unk_239a418*>(p4));
    if (p4 != nullptr) {
        reinterpret_cast<Unk_e76290_Self_2b0_2e8_48*>(&p4->field_48)->vf3();
    }
    u64 l1;
    l1 = 0x8fb815a4e5c07f4b;
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p0), reinterpret_cast<u64>(&l1), 0xa);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 2);
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba4e0_Data_0_1e8_48*>(&p2->field_48)->vf3();
    }
    if (p1 != nullptr) {
        reinterpret_cast<Unk_e76290_Local48__0_60_48*>(&p1->field_48)->vf3();
    }
    reinterpret_cast<Unk_e76290_Self_2b0_48*>(&p0->field_48)->vf3();
}
