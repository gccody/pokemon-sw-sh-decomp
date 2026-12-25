// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_5cfaf0_Name;
struct Unk_e7ea90_Self;
struct Unk_e7f7e0;
template <typename> struct Unk_239a418_Ref;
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
struct Unk_935980_Local60;
struct Unk_5cfad0_Literal {
    Unk_935980_Local60 Unk_5cfad0() const;
};
struct Unk_935980_Local60_18;
struct Unk_935980_Local60 {
    u64 _0[0x3];
    Unk_935980_Local60_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_935980_Local60, field_18, 0x18);
struct Unk_935980_Local38_0;
struct Unk_935980_Local38 {
    Unk_935980_Local38() {}
    Unk_935980_Local38(const Unk_935980_Local38&);
    Unk_935980_Local38_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_935980_Local38, field_0, 0x0);
struct Unk_935980_Local38_0_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_935980_Local60_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_935980_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_935980_Self_2b0_2e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_239a418;
struct Unk_23f6118 {
    void Unk_eb7570(u32, u32, const Unk_239a418_Ref<Unk_239a418>&);
};
struct Unk_935980_Local38_0_60;
struct Unk_935980_Local38_0 {
    u64 _0[0xc];
    Unk_935980_Local38_0_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_935980_Local38_0, field_60, 0x60);
struct Unk_935980_Self_2b0;
struct Unk_935980_Self {
    u64 _0[0x56];
    Unk_935980_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_935980_Self, field_2b0, 0x2b0);
struct Unk_935980_Self_2b0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x298];
    Unk_239a418* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_935980_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_935980_Self_2b0, field_2e8, 0x2e8);
struct Unk_239a418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_48, 0x48);
struct Unk_935980_Local38_0_60 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_935980_Local38_0_60, field_48, 0x48);
struct Unk_935980_Local60_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_935980_Local60_18, field_48, 0x48);
Unk_935980_Local38 Unk_e7ea90(Unk_e7ea90_Self*, const Unk_5cfaf0_Name&, u32);
void* Unk_e7f7e0_get(const Unk_e7f7e0*);
void Unk_eb75e0(u64);
void Unk_67d450(Unk_239a418*, u64*, Unk_239a418*);
extern Unk_5cfad0_Literal Unk_23bfe70 __attribute__((visibility("hidden")));
extern u8 Unk_1f1b598 __attribute__((visibility("hidden")));

// 0x7100935980
void Unk_935980(void* a0, void* a1) {
    Unk_935980_Self* self = static_cast<Unk_935980_Self*>(a0);
    Unk_935980_Local38_0_60* p0;
    Unk_935980_Local60_18* p1;
    Unk_935980_Self_2b0* p2;
    Unk_239a418* p3;
    Unk_935980_Self_2b0_2e8_48* p4;
    label0:;
    Unk_935980_Local60 l0 = (&Unk_23bfe70)->Unk_5cfad0();
    Unk_935980_Local38 l1 = Unk_e7ea90(static_cast<Unk_e7ea90_Self*>(Unk_e7f7e0_get(reinterpret_cast<const Unk_e7f7e0*>(self))), *reinterpret_cast<Unk_5cfaf0_Name*>(&l0), 0xa);
    p0 = l1.field_0->field_60;
    if (p0 != nullptr) {
        label1:;
        reinterpret_cast<Unk_935980_Local38_0_60_48*>(&p0->field_48)->vf2();
    }
    label2:;
    Unk_Release(l1.field_0);
    p1 = l0.field_18;
    if (p1 != nullptr) {
        label3:;
        reinterpret_cast<Unk_935980_Local60_18_48*>(&p1->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    label4:;
    p2 = self->field_2b0;
    if (p2 != nullptr) {
        label5:;
        reinterpret_cast<Unk_935980_Self_2b0_48*>(&p2->field_48)->vf2();
    }
    label6:;
    p3 = p2->field_2e8;
    p4 = reinterpret_cast<Unk_935980_Self_2b0_2e8_48*>(&p3->field_48);
    if (p3 != nullptr) {
        label7:;
        p4->vf2();
    }
    label8:;
    reinterpret_cast<Unk_935980_Self_2b0_48*>(&p2->field_48)->vf3();
    Unk_eb75e0(reinterpret_cast<u64>(a1));
    if (p3 != nullptr) {
        label9:;
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p0), reinterpret_cast<u64*>(&Unk_1f1b598), p3);
        static_cast<Unk_23f6118*>(a1)->Unk_eb7570(0, 1, Unk_239a418_Ref<Unk_239a418>(p3));
        p4->vf3();
    } else {
        label10:;
        Unk_67d450(reinterpret_cast<Unk_239a418*>(p0), reinterpret_cast<u64*>(&Unk_1f1b598), nullptr);
        static_cast<Unk_23f6118*>(a1)->Unk_eb7570(0, 1, Unk_239a418_Ref<Unk_239a418>());
    }
    label11:;
    if (p0 != nullptr) {
        label12:;
        reinterpret_cast<Unk_935980_Local38_0_60_48*>(&p0->field_48)->vf3();
        label13:;
        return;
    }
    label14:;
}
