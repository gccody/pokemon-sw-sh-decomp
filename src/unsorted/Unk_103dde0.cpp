// Scope: common
#include <types.h>
struct Unk_23a3a80;
struct Unk_6be8b0_Target;
struct Unk_6d0a20_Self;
struct Unk_6d1530;
struct Unk_6d7aa0;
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
template <typename T, typename U>
inline void Unk_Assign(T*& slot, Unk_239a418_Ref<U>&& value) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
    slot = reinterpret_cast<T*>(value.Release());
}
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_103dde0_Self_2a8;
struct Unk_103dde0_Self_2b0;
struct Unk_103dde0_Self_2b8;
struct Unk_103dde0_Self {
    u64 _0[0xc];
    u8 field_60[0x8];
    u8 field_68[0x8];
    u8 field_70[0x8];
    void* field_78;
    u32 field_80;
    u16 field_84;
    u8 _86[0x4a];
    u8 field_d0[0x1d0];
    void* field_2a0;
    Unk_103dde0_Self_2a8* field_2a8;
    Unk_103dde0_Self_2b0* field_2b0;
    Unk_103dde0_Self_2b8* field_2b8;
    u8 _2c0[0xb0];
    bool field_370;
    u8 _371[0x1];
    u16 field_372;
    bool field_374;
};
PKMN_OFFSET_ASSERT(Unk_103dde0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_103dde0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_103dde0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_103dde0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_103dde0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_103dde0_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_103dde0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_103dde0_Self, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_103dde0_Self, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_103dde0_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_103dde0_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_103dde0_Self, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_103dde0_Self, field_372, 0x372);
PKMN_OFFSET_ASSERT(Unk_103dde0_Self, field_374, 0x374);
struct Unk_New {
    Unk_103dde0_Self_2a8* Unk_1040f20(void*, void*);
    Unk_103dde0_Self_2b0* Unk_103bc00(void*, void*);
    Unk_103dde0_Self_2b8* Unk_1033f90(void*, void*);
};
struct Unk_103dde0_Self_2a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_103dde0_Self_2a8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_103dde0_Self_2a8, field_48, 0x48);
struct Unk_103dde0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_103dde0_Self_2b0 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
    u8 _8[0x40];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_103dde0_Self_2b0, field_48, 0x48);
struct Unk_103dde0_Self_2b8 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
    u8 _8[0x40];
    u64 field_48;
    u8 _50[0x118];
    void* field_168;
};
PKMN_OFFSET_ASSERT(Unk_103dde0_Self_2b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_103dde0_Self_2b8, field_168, 0x168);
struct Unk_2778c08_Type {
    void Unk_6bee70(u8);
};
struct Unk_6d7aa0_Result {
    u64 _0[0x8];
    u64* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_6d7aa0_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6d7aa0_Result, field_48, 0x48);
void Unk_6be8b0(Unk_23a3a80*, const Unk_6be8b0_Target&, bool);
void Unk_6d7840(void*, u64);
Unk_6d7aa0_Result* Unk_6d7aa0_getFieldc0Ptr(Unk_6d7aa0*);
void Unk_6d1540(void*, u64);
void Unk_6d0a20(Unk_6d0a20_Self*, u16);
void Unk_6d1530_setFielda0(Unk_6d1530*, u64);
extern Unk_2778c08_Type* Unk_2778c08;
template <class A0, class A1>
inline auto Unk_103dde0_Forward(A0 v0, A1&& v1) {
    return Unk_New().Unk_1040f20(v0, &v1);
}
template <class A0, class A1>
inline auto Unk_103dde0_Forward1(A0 v0, A1&& v1) {
    return Unk_New().Unk_103bc00(v0, &v1);
}
template <class A0, class A1>
inline Unk_239a418_Ref<Unk_103dde0_Self_2b8> Unk_103dde0_Forward2(A0 v0, A1&& v1) {
    return Unk_239a418_Ref<Unk_103dde0_Self_2b8>(Unk_New().Unk_1033f90(v0, &v1));
}

struct Unk_239a418;
inline void Unk_103dde0_Add(Unk_23a3a80* list, Unk_239a418_Ref<Unk_239a418> item, bool first) {
    Unk_6be8b0(list, reinterpret_cast<const Unk_6be8b0_Target&>(item), first);
}
// 0x710103dde0
void Unk_103dde0(void* a0, u16 a1, bool a2) {
    Unk_103dde0_Self* self = static_cast<Unk_103dde0_Self*>(a0);
    Unk_2778c08_Type* p0 = Unk_2778c08;
    self->field_374 = a2;
    u32 id1 = self->field_372 + 0x2710;
    Unk_103dde0_Self_2a8* r0 = Unk_103dde0_Forward(self->field_78, id1);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_103dde0_Self_2a8_48*>(&r0->field_48)->vf2();
    }
    Unk_103dde0_Self_2a8* p1 = self->field_2a8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_103dde0_Self_2a8_48*>(&p1->field_48)->vf3();
        self->field_2a8 = nullptr;
    }
    self->field_2a8 = r0;
    Unk_103dde0_Add(reinterpret_cast<Unk_23a3a80*>(p0), r0->vf2(), true);
    u32 id2 = self->field_372 + 0x4e20;
    Unk_103dde0_Self_2b0* r1 = Unk_103dde0_Forward1(self->field_78, id2);
    if (r1 != nullptr) {
        reinterpret_cast<Unk_103dde0_Self_2b0_48*>(&r1->field_48)->vf2();
    }
    Unk_103dde0_Self_2b0* p2 = self->field_2b0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_103dde0_Self_2b0_48*>(&p2->field_48)->vf3();
        self->field_2b0 = nullptr;
    }
    self->field_2b0 = r1;
    Unk_103dde0_Add(reinterpret_cast<Unk_23a3a80*>(p0), r1->vf2(), false);
    u32 id3 = self->field_372 + 0x7530;
    Unk_Assign(self->field_2b8,
               Unk_239a418_Ref<Unk_103dde0_Self_2b8>(Unk_103dde0_Forward2(self->field_78, id3)));
    self->field_2b8->field_168 = self->field_68;
    Unk_103dde0_Add(reinterpret_cast<Unk_23a3a80*>(p0), self->field_2b8->vf2(), false);
    self->field_370 = false;
    Unk_2778c08_Type* p4 = Unk_2778c08;
    if (p4 != nullptr) {
        p4->Unk_6bee70(0);
    }
    Unk_6d7840(self->field_2a0, reinterpret_cast<u64>(self->field_60));
    Unk_6d7aa0_Result* r3 = Unk_6d7aa0_getFieldc0Ptr(static_cast<Unk_6d7aa0*>(self->field_2a0));
    u64 v0 = r3->field_48;
    u64* p5 = r3->field_40;
    u64* p6 = &p5[v0];
    u64* p7 = p5;
    while (p7 != p6) {
        u64* p8 = p7 + 1;
        Unk_6d1540(self->field_d0, *p7);
        p7 = p8;
    }
    self->field_84 = a1;
    Unk_6d0a20(reinterpret_cast<Unk_6d0a20_Self*>(self->field_d0), a1);
    Unk_6d1530_setFielda0(reinterpret_cast<Unk_6d1530*>(self->field_d0),
                          reinterpret_cast<u64>(self->field_70));
    if (self->field_80 == 0x10) {
        return;
    }
    self->field_80 = 1;
}
