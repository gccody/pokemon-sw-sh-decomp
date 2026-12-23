// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>
#include <new>

struct Unk_239a418_Handle;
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
struct Unk_27d9438;
inline Unk_239a418_Count* Unk_CountOf(Unk_27d9438* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(reinterpret_cast<u8*>(ptr) + 0x0);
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
struct Unk_c3cbc0_Self_88;
struct Unk_c3cbc0_Self_200;
struct Unk_c3cbc0_Self_208;
struct Unk_c3cbc0_Self_210;
struct Unk_c3cbc0_Self_238;
struct Unk_c3cbc0_Self_260;
struct Unk_c3cbc0_Self_268;
struct Unk_c3cbc0_Self_288;
struct Unk_c3cbc0_Self_290;
struct Unk_c3cbc0_Self_298;
struct Unk_c3cbc0_Self_2a0;
struct Unk_c3cbc0_Self_2a8;
struct Unk_c3cbc0_Self_2d8;
struct Unk_c3cbc0_Self_2f0;
struct Unk_c3cbc0_Self_390;
struct Unk_23daf18_0 {
    virtual ~Unk_23daf18_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    u8 _8[0x40];
};
struct Unk_23daf18_48 {
    virtual ~Unk_23daf18_48() {}
    virtual void vf4();
    virtual void vf5();
    virtual void vf2();
    virtual void vf6();
};
struct Unk_23daf18_50 {
    virtual void vf6();
    virtual ~Unk_23daf18_50() {}
};
struct Unk_23daf18 : Unk_23daf18_0, Unk_23daf18_48, Unk_23daf18_50 {
    ~Unk_23daf18();
    static void operator delete(void*) {}
    u8 _58[0x30];
    Unk_c3cbc0_Self_88* field_88;
    u8 _90[0x170];
    Unk_c3cbc0_Self_200* field_200;
    Unk_c3cbc0_Self_208* field_208;
    Unk_c3cbc0_Self_210* field_210;
    u8 _218[0x20];
    Unk_c3cbc0_Self_238* field_238;
    u8 _240[0x20];
    Unk_c3cbc0_Self_260* field_260;
    Unk_c3cbc0_Self_268* field_268;
    u8 _270[0x18];
    Unk_c3cbc0_Self_288* field_288;
    Unk_c3cbc0_Self_290* field_290;
    Unk_c3cbc0_Self_298* field_298;
    Unk_c3cbc0_Self_2a0* field_2a0;
    Unk_c3cbc0_Self_2a8* field_2a8;
    u8 _2b0[0x28];
    Unk_c3cbc0_Self_2d8* field_2d8;
    u8 _2e0[0x10];
    Unk_c3cbc0_Self_2f0* field_2f0;
    u8 _2f8[0x8];
    u8 field_300[0x10];
    u8 field_310[0x8];
    u64 field_318;
    u8 _320[0x10];
    u8 field_330[0x60];
    Unk_c3cbc0_Self_390* field_390;
};
PKMN_OFFSET_ASSERT(Unk_23daf18, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23daf18, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_23daf18, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_23daf18, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_23daf18, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_23daf18, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_23daf18, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_23daf18, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_23daf18, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_23daf18, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_23daf18, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_23daf18, field_2a8, 0x2a8);
PKMN_OFFSET_ASSERT(Unk_23daf18, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_23daf18, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_23daf18, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_23daf18, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_23daf18, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_23daf18, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_23daf18, field_390, 0x390);
struct Unk_27d9438 {
    Unk_27d9438() {}
    Unk_27d9438(const Unk_27d9438&);
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(void*);
};
struct Unk_c3cbc0_Self_390_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c3cbc0_Self_2f0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c3cbc0_Self_2d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c3cbc0_Self_2a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c3cbc0_Self_2a0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c3cbc0_Self_298_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c3cbc0_Self_290_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c3cbc0_Self_288_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c3cbc0_Self_268_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c3cbc0_Self_260_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c3cbc0_Self_238_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c3cbc0_Self_210_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c3cbc0_Self_208_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c3cbc0_Self_200_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c3cbc0_Self_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c3cbc0_Self_390 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c3cbc0_Self_390, field_48, 0x48);
struct Unk_c3cbc0_Self_2f0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c3cbc0_Self_2f0, field_48, 0x48);
struct Unk_c3cbc0_Self_2d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c3cbc0_Self_2d8, field_48, 0x48);
struct Unk_c3cbc0_Self_2a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c3cbc0_Self_2a8, field_48, 0x48);
struct Unk_c3cbc0_Self_2a0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c3cbc0_Self_2a0, field_48, 0x48);
struct Unk_c3cbc0_Self_298 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c3cbc0_Self_298, field_48, 0x48);
struct Unk_c3cbc0_Self_290 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c3cbc0_Self_290, field_48, 0x48);
struct Unk_c3cbc0_Self_288 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c3cbc0_Self_288, field_48, 0x48);
struct Unk_c3cbc0_Self_268 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c3cbc0_Self_268, field_48, 0x48);
struct Unk_c3cbc0_Self_260 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c3cbc0_Self_260, field_48, 0x48);
struct Unk_c3cbc0_Self_238 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c3cbc0_Self_238, field_48, 0x48);
struct Unk_c3cbc0_Self_210 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c3cbc0_Self_210, field_48, 0x48);
struct Unk_c3cbc0_Self_208 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c3cbc0_Self_208, field_48, 0x48);
struct Unk_c3cbc0_Self_200 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c3cbc0_Self_200, field_48, 0x48);
struct Unk_c3cbc0_Self_88 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_c3cbc0_Self_88, field_48, 0x48);
struct Unk_23f4e40 {
    ~Unk_23f4e40();
};
struct Unk_23dafe8 {
    virtual void vf0();
    virtual void vf1();
    Unk_23dafe8() {}
};
template <class T0>
Unk_239a418_Ref<T0> Unk_Lock(Unk_239a418_Handle*);

// 0x7100c3cbc0
Unk_23daf18::~Unk_23daf18() {
    Unk_c3cbc0_Self_390* p0;
    Unk_27d9438* p1;
    Unk_c3cbc0_Self_390* p2;
    Unk_c3cbc0_Self_390* p3;
    u64 v0;
    void* p4;
    Unk_c3cbc0_Self_2f0* p5;
    Unk_c3cbc0_Self_2d8* p6;
    Unk_c3cbc0_Self_2a8* p7;
    Unk_c3cbc0_Self_2a0* p8;
    Unk_c3cbc0_Self_298* p9;
    Unk_c3cbc0_Self_290* p10;
    Unk_c3cbc0_Self_288* p11;
    Unk_c3cbc0_Self_268* p12;
    Unk_c3cbc0_Self_260* p13;
    Unk_c3cbc0_Self_238* p14;
    Unk_c3cbc0_Self_210* p15;
    Unk_c3cbc0_Self_208* p16;
    Unk_c3cbc0_Self_200* p17;
    Unk_c3cbc0_Self_88* p18;
    new (reinterpret_cast<u8*>(this) + 0x300) Unk_23dafe8;
    p0 = field_390;
    if (p0 != nullptr) {
        {
            Unk_239a418_Ref<Unk_27d9438> l0 =
                Unk_Lock<Unk_27d9438>(reinterpret_cast<Unk_239a418_Handle*>(p0));
            p1 = l0.m_ptr;
            if (p1 != nullptr) {
                p1->vf7(field_300);
            }
            p2 = field_390;
            field_390 = nullptr;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_c3cbc0_Self_390_48*>(&p2->field_48)->vf3();
            }
        }
        p3 = field_390;
        if (p3 == nullptr) {
        label0:;
            v0 = field_318;
            if (v0 != 0) {
                p4 = field_330;
                memset(field_310, 0, 0x20);
                reinterpret_cast<void (*)(void*)>(v0)(p4);
            }
            p5 = field_2f0;
            if (p5 != nullptr) {
                reinterpret_cast<Unk_c3cbc0_Self_2f0_48*>(&p5->field_48)->vf3();
                field_2f0 = nullptr;
            }
            p6 = field_2d8;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_c3cbc0_Self_2d8_48*>(&p6->field_48)->vf3();
                field_2d8 = nullptr;
            }
            p7 = field_2a8;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_c3cbc0_Self_2a8_48*>(&p7->field_48)->vf3();
                field_2a8 = nullptr;
            }
            p8 = field_2a0;
            if (p8 != nullptr) {
                reinterpret_cast<Unk_c3cbc0_Self_2a0_48*>(&p8->field_48)->vf3();
                field_2a0 = nullptr;
            }
            p9 = field_298;
            if (p9 != nullptr) {
                reinterpret_cast<Unk_c3cbc0_Self_298_48*>(&p9->field_48)->vf3();
                field_298 = nullptr;
            }
            p10 = field_290;
            if (p10 != nullptr) {
                reinterpret_cast<Unk_c3cbc0_Self_290_48*>(&p10->field_48)->vf3();
                field_290 = nullptr;
            }
            p11 = field_288;
            if (p11 != nullptr) {
                reinterpret_cast<Unk_c3cbc0_Self_288_48*>(&p11->field_48)->vf3();
                field_288 = nullptr;
            }
            p12 = field_268;
            if (p12 != nullptr) {
                reinterpret_cast<Unk_c3cbc0_Self_268_48*>(&p12->field_48)->vf3();
                field_268 = nullptr;
            }
            p13 = field_260;
            if (p13 != nullptr) {
                reinterpret_cast<Unk_c3cbc0_Self_260_48*>(&p13->field_48)->vf3();
                field_260 = nullptr;
            }
            p14 = field_238;
            if (p14 != nullptr) {
                reinterpret_cast<Unk_c3cbc0_Self_238_48*>(&p14->field_48)->vf3();
                field_238 = nullptr;
            }
            p15 = field_210;
            if (p15 != nullptr) {
                reinterpret_cast<Unk_c3cbc0_Self_210_48*>(&p15->field_48)->vf3();
                field_210 = nullptr;
            }
            p16 = field_208;
            if (p16 != nullptr) {
                reinterpret_cast<Unk_c3cbc0_Self_208_48*>(&p16->field_48)->vf3();
                field_208 = nullptr;
            }
            p17 = field_200;
            if (p17 != nullptr) {
                reinterpret_cast<Unk_c3cbc0_Self_200_48*>(&p17->field_48)->vf3();
                field_200 = nullptr;
            }
            p18 = field_88;
            if (p18 != nullptr) {
                reinterpret_cast<Unk_c3cbc0_Self_88_48*>(&p18->field_48)->vf3();
                field_88 = nullptr;
            }
            reinterpret_cast<Unk_23f4e40*>(this)->~Unk_23f4e40();
            return;
        }
        reinterpret_cast<Unk_c3cbc0_Self_390_48*>(&p3->field_48)->vf3();
    }
    field_390 = nullptr;
    goto label0;
}
