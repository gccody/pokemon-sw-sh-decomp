// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>
#include <new>

struct Unk_ee72b0_Owner;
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
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
template <class A>
struct Unk_Freer {
    A field_0;
    u64 field_8;
    u64 field_10;
};
template <typename T>
inline T* Unk_Temporary(T&& value) {
    return &value;
}
struct Unk_239bd80_0 {
    virtual ~Unk_239bd80_0();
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
    u8 _8[0x40];
};
struct Unk_239bd80_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239bd80_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239bd80 : Unk_239bd80_0, Unk_239bd80_48, Unk_239bd80_50 {
    ~Unk_239bd80();
    Unk_239bd80(bool);
    u8 _58[0xf0];
};
struct Unk_eea490_Self_148;
struct Unk_eea490_Self_150;
struct Unk_23f8570 : Unk_239bd80 {
    ~Unk_23f8570();
    Unk_23f8570(void*, bool);
    Unk_eea490_Self_148* field_148;
    Unk_Freer<Unk_eea490_Self_150*> field_150;
};
PKMN_OFFSET_ASSERT(Unk_23f8570, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_23f8570, field_150, 0x150);
struct Unk_24ba5a8_Data_0_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eea490_Local68 {
    Unk_eea490_Self_148* field_0;
    Unk_Freer<Unk_eea490_Self_150*> field_8;
};
PKMN_OFFSET_ASSERT(Unk_eea490_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eea490_Local68, field_8, 0x8);
struct Unk_eea490_Self_148_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eea490_Self_148_8;
struct Unk_eea490_Self_148_10;
struct Unk_eea490_Self_148_18;
struct Unk_eea490_Self_148 {
    u64 _0[0x1];
    Unk_eea490_Self_148_8* field_8;
    Unk_eea490_Self_148_10* field_10;
    Unk_eea490_Self_148_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_eea490_Self_148, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_eea490_Self_148, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_eea490_Self_148, field_18, 0x18);
struct Unk_eea490_Self_148_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eea490_Self_148_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eea490_Self_150 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_24ba5a8_Data_0_88;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x11];
    Unk_24ba5a8_Data_0_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_88, 0x88);
struct Unk_24ba5a8_Data_0_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_88, field_48, 0x48);
struct Unk_eea490_Self_148_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eea490_Self_148_18, field_48, 0x48);
struct Unk_eea490_Self_148_10 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eea490_Self_148_10, field_48, 0x48);
struct Unk_eea490_Self_148_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eea490_Self_148_8, field_48, 0x48);
struct Unk_23f4318_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    void* field_8;
    u8 _10[0x38];
};
struct Unk_23f4318_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f4318_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f4318 : Unk_23f4318_0, Unk_23f4318_48, Unk_23f4318_50 {
    void vf0();
    Unk_23f4318(void*);
    u8 _58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f4318, field_8, 0x8);
struct Unk_ef2580_Self_1f8;
struct Unk_23f8f98 : Unk_23f4318 {
    void vf0();
    Unk_23f8f98(u64);
    u64 field_60;
    u8 field_68[0x190];
    Unk_ef2580_Self_1f8* field_1f8;
    u64 field_200;
    u8 field_208[0x10];
    u16 field_218;
    bool field_21a;
    u8 _21b[0x5];
    u8 field_220[0x38];
    u8 field_258;
    u8 _259[0x7];
    u8 field_260[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f8f98, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f8f98, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23f8f98, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_23f8f98, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_23f8f98, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_23f8f98, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_23f8f98, field_21a, 0x21a);
PKMN_OFFSET_ASSERT(Unk_23f8f98, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_23f8f98, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_23f8f98, field_260, 0x260);
struct Unk_New {
    Unk_ef2580_Self_1f8* Unk_ef2990(void*, void*);
};
struct Unk_ef2580_Self_1f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ef2580_Self_1f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ef2580_Self_1f8, field_48, 0x48);
Unk_239a418_Ref<void> Unk_ee72b0(const Unk_ee72b0_Owner*);
Unk_239a418_Ref<void> Unk_ee7300(const Unk_ee72b0_Owner*);
Unk_eea490_Local68 Unk_eea6b0(void*, void*, void*, void*, void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
void Unk_ef2680(void*, u64, u64);

// 0x7100eea490
Unk_23f8570::Unk_23f8570(void* a0, bool a1) : Unk_239bd80(false) {
    memset(&field_148, 0, 0x20);
    Unk_24ba5a8_Data_0_88* p0 = Unk_24ba5a8->field_88;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p0->field_48)->vf2();
    }
    {
        Unk_239a418_Ref<void> l0 = Unk_ee72b0(reinterpret_cast<const Unk_ee72b0_Owner*>(p0));
        Unk_239a418_Ref<void> l1 = Unk_ee7300(reinterpret_cast<const Unk_ee72b0_Owner*>(p0));
        Unk_eea490_Local68 l3;
        Unk_23f8570* l2;
        l2 = this;
        new (&l3) Unk_eea490_Local68(Unk_eea6b0(a0, &l2, &a0, &l0, &l1, &a1));
        Unk_eea490_Self_148* p1 = l3.field_0;
        l3.field_0 = nullptr;
        Unk_eea490_Self_148* p2 = field_148;
        field_148 = p1;
        if (p2 != nullptr) {
            Unk_eea490_Self_148_18* p3 = p2->field_18;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_eea490_Self_148_18_48*>(&p3->field_48)->vf3();
                p2->field_18 = nullptr;
            }
            Unk_eea490_Self_148_10* p4 = p2->field_10;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_eea490_Self_148_10_48*>(&p4->field_48)->vf3();
                p2->field_10 = nullptr;
            }
            Unk_eea490_Self_148_8* p5 = p2->field_8;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_eea490_Self_148_8_48*>(&p5->field_48)->vf3();
                p2->field_8 = nullptr;
            }
            field_150.field_0->vf3(p2, field_150.field_8, field_150.field_10);
            Unk_eea490_Self_148* p6 = l3.field_0;
            field_150 = l3.field_8;
            l3.field_0 = nullptr;
            if (p6 != nullptr) {
                Unk_eea490_Self_148_18* p7 = p6->field_18;
                if (p7 != nullptr) {
                    reinterpret_cast<Unk_eea490_Self_148_18_48*>(&p7->field_48)->vf3();
                    p6->field_18 = nullptr;
                }
                Unk_eea490_Self_148_10* p8 = p6->field_10;
                if (p8 != nullptr) {
                    reinterpret_cast<Unk_eea490_Self_148_10_48*>(&p8->field_48)->vf3();
                    p6->field_10 = nullptr;
                }
                Unk_eea490_Self_148_8* p9 = p6->field_8;
                if (p9 != nullptr) {
                    reinterpret_cast<Unk_eea490_Self_148_8_48*>(&p9->field_48)->vf3();
                    p6->field_8 = nullptr;
                }
                l3.field_8.field_0->vf3(p6, l3.field_8.field_8, l3.field_8.field_10);
            }
        } else {
            *reinterpret_cast<Unk_Block<0x18>*>(&field_150.field_0) =
                *reinterpret_cast<Unk_Block<0x18>*>(&l3.field_8.field_0);
            l3.field_0 = nullptr;
        }
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p0->field_48)->vf3();
}

// 0x7100ef2580
Unk_23f8f98::Unk_23f8f98(u64 a0) : Unk_23f4318(reinterpret_cast<void*>(a0)) {
    field_60 = 0;
    Unk_ef2680(field_68, reinterpret_cast<u64>(this), reinterpret_cast<u64>(field_8));
    field_218 = 0x101;
    field_1f8 = nullptr;
    field_200 = 0;
    field_258 = 1;
    memset(field_208, 0, 0x10);
    field_21a = false;
    memset(field_220, 0, 0x38);
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(this) + 0x25a) = 0xffff;
    void* p0 = field_8;
    memset(field_260, 0, 0x18);
    Unk_ef2580_Self_1f8* r0 =
        Unk_New().Unk_ef2990(p0, Unk_Temporary(static_cast<Unk_23f8f98*>(this)));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_ef2580_Self_1f8_48*>(&r0->field_48)->vf2();
    }
    Unk_ef2580_Self_1f8* p1 = field_1f8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_ef2580_Self_1f8_48*>(&p1->field_48)->vf3();
        field_1f8 = nullptr;
    }
    field_1f8 = r0;
}
