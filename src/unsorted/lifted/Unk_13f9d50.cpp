// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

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
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90_60_610_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f9d50_Local40_0;
struct Unk_13f9d50_Self_470;
struct Unk_13f9d50_Self {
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
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual Unk_239a418_Ref<Unk_13f9d50_Local40_0> vf18();
    u8 _8[0x468];
    Unk_13f9d50_Self_470* field_470;
    u8 _478[0x30];
    u8 field_4a8;
};
PKMN_OFFSET_ASSERT(Unk_13f9d50_Self, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_13f9d50_Self, field_4a8, 0x4a8);
struct Unk_13f9d50_Local38 {
    Unk_13f9d50_Local38() {}
    Unk_13f9d50_Local38(const Unk_13f9d50_Local38&);
    Unk_13f9d50_Self_470* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13f9d50_Local38, field_0, 0x0);
struct Unk_13f9d50_Self_470_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
struct Unk_24ba5a8_Data_0_90_60;
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_24ba5a8_Data_0_90_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_60, 0x60);
struct Unk_24ba5a8_Data_0_90_60_610;
struct Unk_24ba5a8_Data_0_90_60 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x5c0];
    Unk_24ba5a8_Data_0_90_60_610* field_610;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60, field_610, 0x610);
struct Unk_24ba5a8_Data_0_90_60_610 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90_60_610, field_48, 0x48);
struct Unk_13f9d50_Self_470 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f9d50_Self_470, field_48, 0x48);
struct Unk_13f9d50_Local40_0_68;
struct Unk_13f9d50_Local40_0 {
    u64 _0[0xd];
    Unk_13f9d50_Local40_0_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_13f9d50_Local40_0, field_68, 0x68);
struct Unk_13f9d50_Local40_0_68 {
    u64 _0[0xb];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13f9d50_Local40_0_68, field_58, 0x58);
Unk_13f9d50_Local38 Unk_e3fe50(void*, void*, u64, u64, u64);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern u8 Unk_1b14200;

// 0x71013f9d50
void Unk_13f9d50(void* a0) {
    Unk_13f9d50_Self* self = static_cast<Unk_13f9d50_Self*>(a0);
    Unk_24ba5a8_Data_0_90* p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90_60* p1 = p0->field_60;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_60_48*>(&p1->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_90_60_610* p2 = p1->field_610;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_60_610_48*>(&p2->field_48)->vf2();
    }
    {
        Unk_13f9d50_Local38 l1;
        Unk_239a418_Ref<Unk_13f9d50_Local40_0> l0 = self->vf18();
        Unk_13f9d50_Local40_0_68* p3 = l0.m_ptr->field_68;
        new (&l1) Unk_13f9d50_Local38(Unk_e3fe50(
            p2, p3 == nullptr ? static_cast<void*>(&Unk_1b14200) : static_cast<void*>(p3->field_58),
            0x23, 0xcbf29ce484222645, reinterpret_cast<u64>(self)));
        Unk_13f9d50_Self_470* p4 = self->field_470;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_13f9d50_Self_470_48*>(&p4->field_48)->vf3();
            self->field_470 = nullptr;
        }
        Unk_13f9d50_Self_470* p5 = l1.field_0;
        l1.field_0 = nullptr;
        self->field_470 = p5;
    }
    self->field_4a8 = 1;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_60_610_48*>(&p2->field_48)->vf3();
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_90_60_48*>(&p1->field_48)->vf3();
    reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
}
