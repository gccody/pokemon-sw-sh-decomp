// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <typename> struct Unk_239a418_Ref;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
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
inline void Unk_Release(T*& slot) {
    if (slot != nullptr) {
        Unk_CountOf(slot)->vf3();
        slot = nullptr;
    }
}
struct Unk_f7a2c0_Self_60_60_4f8;
struct Unk_f7a2c0_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_f7a2c0_Self_60_60_4f8* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_f7a2c0_Self_60_60, field_4f8, 0x4f8);
struct Unk_f7a2c0_Local38__0;
struct Unk_f7a2c0_Local38_ {
    Unk_f7a2c0_Local38_() {}
    Unk_f7a2c0_Local38_(const Unk_f7a2c0_Local38_&);
    Unk_f7a2c0_Local38__0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f7a2c0_Local38_, field_0, 0x0);
struct Unk_f7a2c0_Local38__0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f7a2c0_Self_98_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f7a2c0_Self_98_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418;
struct Unk_f7a2c0_Self_98_2b0;
struct Unk_23f6118 {
    void Unk_eb7570(u32, u32, const Unk_239a418_Ref<Unk_239a418>&);
    u64 _0[0x56];
    Unk_f7a2c0_Self_98_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_23f6118, field_2b0, 0x2b0);
struct Unk_f7a2c0_Self_60 {
    u64 _0[0xc];
    Unk_f7a2c0_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f7a2c0_Self_60, field_60, 0x60);
struct Unk_f7a2c0_Self_60_60_4f8 {
    u64 _0[0x16];
    u64 field_b0;
};
PKMN_OFFSET_ASSERT(Unk_f7a2c0_Self_60_60_4f8, field_b0, 0xb0);
struct Unk_f7a2c0_Local38__0_60;
struct Unk_f7a2c0_Local38__0 {
    u64 _0[0xc];
    Unk_f7a2c0_Local38__0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f7a2c0_Local38__0, field_60, 0x60);
struct Unk_f7a2c0_Self_98_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_239a418* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_f7a2c0_Self_98_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f7a2c0_Self_98_2b0, field_2e8, 0x2e8);
struct Unk_f7a2c0_Self {
    u64 _0[0xc];
    Unk_f7a2c0_Self_60* field_60;
    u8 _68[0x30];
    Unk_23f6118* field_98;
};
PKMN_OFFSET_ASSERT(Unk_f7a2c0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f7a2c0_Self, field_98, 0x98);
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
struct Unk_f7a2c0_Local38__0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f7a2c0_Local38__0_60, field_48, 0x48);
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23f41d0 {
    static Unk_239a418_Type* Unk_GetType() {
    static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
    return &type;
}
};
Unk_f7a2c0_Local38_ Unk_e7eb10(u64, u32);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);

// 0x7100f7a2c0
void Unk_f7a2c0(void* a0, u32 a1) {
    Unk_f7a2c0_Self* self = static_cast<Unk_f7a2c0_Self*>(a0);
    u64 l1;
    Unk_f7a2c0_Self_60_60* p0;
    Unk_239a418_Type* r0;
    Unk_239a418_Type* p1;
    Unk_239a418_Type* p2;
    Unk_239a418_Type* p3;
    Unk_f7a2c0_Local38__0_60* p4;
    Unk_f7a2c0_Self_98_2b0* p5;
    Unk_239a418* p6;
    u64 v0;
    label0:;
    p0 = self->field_60->field_60;
    r0 = p0->vf0();
    p1 = Unk_23f41d0::Unk_GetType();
    p2 = r0;
    for (;;) {
        label1:;
        if (p2 == p1) {
            break;
        }
        label2:;
        p3 = p2->field_0;
        p2 = p3;
    }
    label3:;
    {
        Unk_f7a2c0_Local38_ l0 = Unk_e7eb10(p0->field_4f8->field_b0, 0);
        p4 = l0.field_0->field_60;
        if (p4 != nullptr) {
            label4:;
            reinterpret_cast<Unk_f7a2c0_Local38__0_60_48*>(&p4->field_48)->vf2();
        }
        label5:;
        Unk_Release(l0.field_0);
    }
    p5 = self->field_98->field_2b0;
    if (p5 != nullptr) {
        label6:;
        reinterpret_cast<Unk_f7a2c0_Self_98_2b0_48*>(&p5->field_48)->vf2();
    }
    label7:;
    p6 = p5->field_2e8;
    if (p6 != nullptr) {
        label8:;
        reinterpret_cast<Unk_f7a2c0_Self_98_2b0_2e8_48*>(&p6->field_48)->vf2();
    }
    label9:;
    reinterpret_cast<Unk_f7a2c0_Self_98_2b0_48*>(&p5->field_48)->vf3();
    switch (a1) {
    case 0: {
        label10:;
        v0 = 0x6a1a8ec0e36659a0;
        label11:;
        l1 = v0;
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p4), &l1, p6);
        break;
    }
    case 1: {
        label12:;
        v0 = 0x6a1723c0e3636df8;
        l1 = v0;
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p4), &l1, p6);
        break;
    }
    }
    label13:;
    self->field_98->Unk_eb7570(a1, a1, Unk_239a418_Ref<Unk_239a418>(p6));
    if (p6 != nullptr) {
        label14:;
        reinterpret_cast<Unk_f7a2c0_Self_98_2b0_2e8_48*>(&p6->field_48)->vf3();
    }
    label15:;
    if (p4 != nullptr) {
        label16:;
        reinterpret_cast<Unk_f7a2c0_Local38__0_60_48*>(&p4->field_48)->vf3();
        label17:;
        return;
    }
    label18:;
}
