// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14abe00_Parts;
struct Unk_239a418;
struct Unk_23f4760;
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
struct Unk_a8e6d0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a8e6d0_Local48_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a8e6d0_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_a8e6d0_Self_60;
struct Unk_a8e6d0_Self_2b0;
struct Unk_a8e6d0_Self {
    u64 _0[0xc];
    Unk_a8e6d0_Self_60* field_60;
    u8 _68[0x248];
    Unk_a8e6d0_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_a8e6d0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_a8e6d0_Self, field_2b0, 0x2b0);
struct Unk_a8e6d0_Self_60 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_a8e6d0_Self_60, field_b0, 0xb0);
struct Unk_a8e6d0_Local48_0_60;
struct Unk_a8e6d0_Local48_0 {
    u64 _0[0xc];
    Unk_a8e6d0_Local48_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_a8e6d0_Local48_0, field_60, 0x60);
struct Unk_a8e6d0_Self_2b0_2e8;
struct Unk_a8e6d0_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_a8e6d0_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_a8e6d0_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_a8e6d0_Self_2b0, field_2e8, 0x2e8);
struct Unk_a8e6d0_Local48_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a8e6d0_Local48_0_60, field_48, 0x48);
struct Unk_a8e6d0_Self_2b0_2e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_a8e6d0_Self_2b0_2e8, field_48, 0x48);
struct Unk_e84250_Result {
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
};
struct Unk_a90a50_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    u64 field_2b0;
    u8 _2b8[0x208];
    u64 field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_a90a50_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_a90a50_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_a90a50_Self, field_4c0, 0x4c0);
struct Unk_a90b50_Self {
    u64 _0[0x20];
    u8 field_100[0x1b0];
    u64 field_2b0;
    u8 _2b8[0x208];
    u64 field_4c0;
};
PKMN_OFFSET_ASSERT(Unk_a90b50_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_a90b50_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_a90b50_Self, field_4c0, 0x4c0);
struct Unk_23c81e8 {
    void Unk_aa7fd0();
    u8 _0[0x691];
    bool field_691;
    bool field_692;
    bool field_693;
    u8 _694[0xc];
    f32 field_6a0;
    f32 field_6a4;
    f32 field_6a8;
    f32 field_6ac;
    u8 _6b0[0x8];
    f32 field_6b8;
    f32 field_6bc;
    f32 field_6c0;
    f32 field_6c4;
};
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_691, 0x691);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_692, 0x692);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_693, 0x693);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_6a0, 0x6a0);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_6a4, 0x6a4);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_6a8, 0x6a8);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_6ac, 0x6ac);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_6b8, 0x6b8);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_6bc, 0x6bc);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_6c0, 0x6c0);
PKMN_OFFSET_ASSERT(Unk_23c81e8, field_6c4, 0x6c4);
Unk_239a418_Ref<Unk_a8e6d0_Local48_0> Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
void Unk_14ac370(Unk_14abe00_Parts*, u64, u32);
bool Unk_14ab2b0(u64, u64);
void Unk_14e1a30(u64, bool);
u64 Unk_e84310(Unk_23f4760*, const u64&);
void Unk_e833a0(Unk_23f4760*, const char*);
void Unk_a8cb10(void*);
Unk_e84250_Result* Unk_e84250(void*, void*);
void Unk_14e1a00(void*, bool);
void Unk_e80580(u64, bool, bool);
void Unk_1500c40(u64);
void Unk_a8de80(void*);
struct Unk_23c81e8;
void Unk_aa8050(Unk_23c81e8*, u32, u32);

// 0x7100a8e6d0
void Unk_a8e6d0(void* a0, u32 a1, u64 a2, u64 a3) {
    Unk_a8e6d0_Self* self = static_cast<Unk_a8e6d0_Self*>(a0);
    u64 l1;
    u64 l0;
    l0 = a3;
    l1 = a2;
    Unk_a8e6d0_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_a8e6d0_Self_2b0_48*>(&p0->field_48)->vf2();
    }
    Unk_a8e6d0_Local48_0_60* p1;
    {
        Unk_239a418_Ref<Unk_a8e6d0_Local48_0> l2 = Unk_e7eb10(self->field_60->field_b0, a1);
        p1 = l2.m_ptr->field_60;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_a8e6d0_Local48_0_60_48*>(&p1->field_48)->vf2();
        }
    }
    Unk_a8e6d0_Self_2b0_2e8* p2 = p0->field_2e8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_a8e6d0_Self_2b0_2e8_48*>(&p2->field_48)->vf2();
    }
    Unk_67d450(reinterpret_cast<Unk_239a418*>(p1), &l1, reinterpret_cast<Unk_239a418*>(p2));
    if (p2 != nullptr) {
        reinterpret_cast<Unk_a8e6d0_Self_2b0_2e8_48*>(&p2->field_48)->vf3();
    }
    Unk_14ac370(reinterpret_cast<Unk_14abe00_Parts*>(p0), reinterpret_cast<u64>(&l0), 0xa);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_a8e6d0_Local48_0_60_48*>(&p1->field_48)->vf3();
    }
    reinterpret_cast<Unk_a8e6d0_Self_2b0_48*>(&p0->field_48)->vf3();
}

// 0x7100a90a50
bool Unk_a90a50(void* a0) {
    Unk_a90a50_Self* self = static_cast<Unk_a90a50_Self*>(a0);
    u64 l0;
    l0 = 0xfe5f54723c2cbde6;
    u64 v0 = self->field_2b0;
    if (v0 != 0 && !Unk_14ab2b0(v0, reinterpret_cast<u64>(&l0))) {
        return false;
    }
    void* p0 = self->field_100;
    l0 = 0x81a47cc98377713f;
    Unk_14e1a30(Unk_e84310(static_cast<Unk_23f4760*>(p0), *&l0), 1);
    Unk_e833a0(static_cast<Unk_23f4760*>(p0), "anime_search_list_main");
    Unk_a8cb10(self);
    l0 = 0x6aeb7356315d2e51;
    Unk_e84250_Result* r0 = Unk_e84250(p0, &l0);
    Unk_14e1a00(r0, 1);
    r0->vf10();
    Unk_e80580(reinterpret_cast<u64>(self), 1, 1);
    u64 v1 = self->field_4c0;
    if (v1 == 0) {
        return true;
    }
    Unk_1500c40(v1);
    return true;
}

// 0x7100a90b50
bool Unk_a90b50(void* a0) {
    Unk_a90b50_Self* self = static_cast<Unk_a90b50_Self*>(a0);
    u64 l0;
    l0 = 0xaadeb44d187f565e;
    u64 v0 = self->field_2b0;
    if (v0 != 0 && !Unk_14ab2b0(v0, reinterpret_cast<u64>(&l0))) {
        return false;
    }
    void* p0 = self->field_100;
    l0 = 0xc72ea1416f28d65c;
    Unk_14e1a30(Unk_e84310(static_cast<Unk_23f4760*>(p0), *&l0), 1);
    Unk_e833a0(static_cast<Unk_23f4760*>(p0), "anime_search_list_sub");
    Unk_a8de80(self);
    l0 = 0x8810f6ba0b0e64ea;
    Unk_e84250_Result* r0 = Unk_e84250(p0, &l0);
    Unk_14e1a00(r0, 1);
    r0->vf10();
    l0 = 0xc72ea1416f28d65c;
    Unk_14e1a30(Unk_e84310(static_cast<Unk_23f4760*>(p0), *&l0), 1);
    Unk_e80580(reinterpret_cast<u64>(self), 1, 1);
    u64 v1 = self->field_4c0;
    if (v1 == 0) {
        return true;
    }
    Unk_1500c40(v1);
    return true;
}

// 0x7100aa7fd0
void Unk_23c81e8::Unk_aa7fd0() {
    Unk_aa8050(this, 0, field_691);
    Unk_aa8050(this, 1, field_692);
    f32 v0 = field_6b8 - field_6a0;
    f32 v1 = field_6bc - field_6a4;
    field_6a8 = v0 * 0.25f;
    field_6ac = v1 * 0.25f;
    field_6c0 = v0 * -0.25f;
    field_6c4 = v1 * -0.25f;
    field_693 = false;
}
