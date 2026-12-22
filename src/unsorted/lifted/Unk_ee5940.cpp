// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include "unsorted/registry/Unk_236d228.h"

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
template <typename T>
inline void Unk_Retain(T*& slot, T* ptr) {
    slot = ptr;
    if (ptr != nullptr)
        Unk_CountOf(ptr)->vf2();
}
struct Unk_ee5940_Self_10;
struct Unk_ee5940_Self_18;
struct Unk_23f82b8 {
    virtual ~Unk_23f82b8();
    Unk_23f82b8(u64, void*);
    void* field_8;
    Unk_ee5940_Self_10* field_10;
    Unk_ee5940_Self_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_23f82b8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f82b8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f82b8, field_18, 0x18);
struct Unk_24ba5a8_Data_0_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee5940_Self_10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee5940_Local50_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee5940_Local50_0;
struct Unk_ee5940_Local58_0;
struct Unk_ee5940_Self_10 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x60];
    Unk_ee5940_Local50_0* field_b0;
    u8 _b8[0x78];
    Unk_ee5940_Local58_0* field_130;
    u8 _138[0x70];
    u32 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_ee5940_Self_10, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ee5940_Self_10, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_ee5940_Self_10, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_ee5940_Self_10, field_1a8, 0x1a8);
struct Unk_ee5940_Local58_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee5940_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_ee5940_Self_18 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x60];
    Unk_ee5940_Local50_0* field_b0;
    u8 _b8[0x78];
    Unk_ee5940_Local58_0* field_130;
    u8 _138[0x70];
    u32 field_1a8;
};
PKMN_OFFSET_ASSERT(Unk_ee5940_Self_18, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_ee5940_Self_18, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_ee5940_Self_18, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_ee5940_Self_18, field_1a8, 0x1a8);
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
struct Unk_ee5940_Local50_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee5940_Local50_0, field_48, 0x48);
struct Unk_ee5940_Local58_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_ee5940_Local58_0, field_48, 0x48);
struct Unk_ee5940_S0 {
    u64 _0[0x1];
};
struct Unk_eea130_Self_8;
struct Unk_eea130_Self {
    void* field_0;
    Unk_eea130_Self_8* field_8;
    Unk_eea130_Self_8* field_10;
};
PKMN_OFFSET_ASSERT(Unk_eea130_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_eea130_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_eea130_Self, field_10, 0x10);
struct Unk_eea130_Self_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eea130_Arg3_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eea130_Arg3_0;
struct Unk_eea130_Arg4_0;
struct Unk_eea130_Self_8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x60];
    Unk_eea130_Arg3_0* field_b0;
    u8 field_b8;
    u8 _b9[0x77];
    Unk_eea130_Arg4_0* field_130;
    u8 _138[0x70];
    u32 field_1a8;
    u8 field_1ac;
};
PKMN_OFFSET_ASSERT(Unk_eea130_Self_8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_eea130_Self_8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_eea130_Self_8, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_eea130_Self_8, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_eea130_Self_8, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_eea130_Self_8, field_1ac, 0x1ac);
struct Unk_eea130_Arg4_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba728_Data_0 {
    u64 _0[0x2d];
    Unk_eea130_Arg3_0* field_168;
};
PKMN_OFFSET_ASSERT(Unk_24ba728_Data_0, field_168, 0x168);
struct Unk_eea130_Arg3_0 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x58];
    Unk_eea130_Arg4_0* field_a8;
};
PKMN_OFFSET_ASSERT(Unk_eea130_Arg3_0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_eea130_Arg3_0, field_a8, 0xa8);
struct Unk_eea130_Arg4_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eea130_Arg4_0, field_48, 0x48);
struct Unk_eea130_S0 {
    u64 _0[0x1];
};
struct Unk_eea130_S1 {
    u64 _0[0x1];
};
struct Unk_eebd80_Self_268;
struct Unk_23f8680_0 {
    virtual ~Unk_23f8680_0() {}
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
    u8 _8[0x40];
};
struct Unk_23f8680_48 {
    virtual ~Unk_23f8680_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f8680_50 {
    virtual void vf50_0();
    virtual ~Unk_23f8680_50() {}
};
struct Unk_eebd80_Self_268_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eebd80_Self_268 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eebd80_Self_268, field_48, 0x48);
struct Unk_eec460_Arg1_20_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_eec460_Return {
    Unk_eec460_Return() {}
    Unk_eec460_Return(const Unk_eec460_Return&);
    void* field_0;
};
PKMN_OFFSET_ASSERT(Unk_eec460_Return, field_0, 0x0);
struct Unk_eec460_Arg1_20;
struct Unk_eec460_Arg1 {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x10];
    Unk_eec460_Arg1_20* field_20;
};
PKMN_OFFSET_ASSERT(Unk_eec460_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_eec460_Arg1, field_20, 0x20);
struct Unk_eec460_Self {
    u64 _0[0x1];
    void* field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_eec460_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_eec460_Self, field_10, 0x10);
struct Unk_eec460_Arg1_20 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_eec460_Arg1_20, field_48, 0x48);
struct Unk_eec460_S0 {
    u64 _0[0x1];
};
struct Unk_23f41d0_0 {
    virtual ~Unk_23f41d0_0() {}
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    u8 _8[0x40];
};
struct Unk_23f41d0_48 {
    virtual ~Unk_23f41d0_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f41d0_50 {
    virtual void vf50_0();
    virtual ~Unk_23f41d0_50() {}
};
struct Unk_23f41d0 : Unk_23f41d0_0, Unk_23f41d0_48, Unk_23f41d0_50 {
    ~Unk_23f41d0();
    u8 _58[0x520];
};
struct Unk_eed9c0_Self_580;
struct Unk_23f8880 : Unk_23f41d0 {
    ~Unk_23f8880();
    static void operator delete(void*) {}
    u8 field_578[0x8];
    Unk_eed9c0_Self_580* field_580;
    u8 _588[0x8];
    u64 field_590;
};
PKMN_OFFSET_ASSERT(Unk_23f8880, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_23f8880, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_23f8880, field_590, 0x590);
struct Unk_eed9c0_Self_580 {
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
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual void vf23();
};
struct Unk_23f89c8 {
    virtual ~Unk_23f89c8();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23f89c8() {}
};
struct Unk_23f8a08 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_23f8a08() {}
};
struct Unk_23daca0 {
    virtual ~Unk_23daca0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23daca0() {}
};
Unk_239a418_Ref<Unk_ee5940_Local50_0> Unk_ee72b0(const Unk_ee72b0_Owner*);
Unk_239a418_Ref<Unk_ee5940_Local58_0> Unk_ee7300(const Unk_ee72b0_Owner*);
Unk_ee5940_Self_10* Unk_604440(void*, void*, void*);
void Unk_602710(void*, void*);
Unk_ee5940_Self_18* Unk_604740(void*, void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern u8 Unk_239b818;
extern u8 Unk_239b848;
Unk_eea130_Self_8* Unk_ed8e10(void*, void*, void*);
extern Unk_24ba728_Data_0* Unk_24ba728;
void* Unk_68ca30(void*, void*, void*, void*);
extern u64 Unk_27e0d08;

// 0x7100ee5940
Unk_23f82b8::Unk_23f82b8(u64 a0, void* a1) {
    field_8 = reinterpret_cast<void*>(a0);
    field_10 = nullptr;
    field_18 = nullptr;
    Unk_24ba5a8_Data_0_88* p0 = Unk_24ba5a8->field_88;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p0->field_48)->vf2();
    }
    {
        Unk_ee5940_S0 l2;
        Unk_239a418_Ref<Unk_ee5940_Local50_0> l0 =
            Unk_ee72b0(reinterpret_cast<const Unk_ee72b0_Owner*>(p0));
        Unk_239a418_Ref<Unk_ee5940_Local58_0> l1 =
            Unk_ee7300(reinterpret_cast<const Unk_ee72b0_Owner*>(p0));
        Unk_ee5940_Self_10* r0 = Unk_604440(&l2, a1, &Unk_239b818);
        if (r0 != nullptr) {
            reinterpret_cast<Unk_ee5940_Self_10_48*>(&r0->field_48)->vf2();
        }
        Unk_ee5940_Self_10* p1 = field_10;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_ee5940_Self_10_48*>(&p1->field_48)->vf3();
            field_10 = nullptr;
        }
        field_10 = r0;
        Unk_ee5940_Local50_0* p2 = l0.m_ptr;
        if (p2 != nullptr) {
            reinterpret_cast<Unk_ee5940_Local50_0_48*>(&p2->field_48)->vf2();
        }
        Unk_ee5940_Local50_0* p3 = r0->field_b0;
        if (p3 != nullptr) {
            reinterpret_cast<Unk_ee5940_Local50_0_48*>(&p3->field_48)->vf3();
            r0->field_b0 = nullptr;
        }
        r0->field_b0 = p2;
        Unk_ee5940_Self_10* p4 = field_10;
        Unk_ee5940_Local58_0* p5 = l1.m_ptr;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_ee5940_Local58_0_48*>(&p5->field_48)->vf2();
        }
        Unk_ee5940_Local58_0* p6 = p4->field_130;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_ee5940_Local58_0_48*>(&p6->field_48)->vf3();
            p4->field_130 = nullptr;
        }
        p4->field_130 = p5;
        Unk_602710(field_8, field_10);
        Unk_ee5940_Self_18* r1 = Unk_604740(&l2, a1, &Unk_239b848);
        if (r1 != nullptr) {
            reinterpret_cast<Unk_ee5940_Self_18_48*>(&r1->field_48)->vf2();
        }
        Unk_ee5940_Self_18* p7 = field_18;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_ee5940_Self_18_48*>(&p7->field_48)->vf3();
            field_18 = nullptr;
        }
        field_18 = r1;
        Unk_ee5940_Local50_0* p8 = l0.m_ptr;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_ee5940_Local50_0_48*>(&p8->field_48)->vf2();
        }
        Unk_ee5940_Local50_0* p9 = r1->field_b0;
        if (p9 != nullptr) {
            reinterpret_cast<Unk_ee5940_Local50_0_48*>(&p9->field_48)->vf3();
            r1->field_b0 = nullptr;
        }
        r1->field_b0 = p8;
        Unk_ee5940_Self_18* p10 = field_18;
        Unk_ee5940_Local58_0* p11 = l1.m_ptr;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_ee5940_Local58_0_48*>(&p11->field_48)->vf2();
        }
        Unk_ee5940_Local58_0* p12 = p10->field_130;
        if (p12 != nullptr) {
            reinterpret_cast<Unk_ee5940_Local58_0_48*>(&p12->field_48)->vf3();
            p10->field_130 = nullptr;
        }
        p10->field_130 = p11;
        Unk_602710(field_8, field_18);
        field_10->field_1a8 = 0;
        field_18->field_1a8 = 1;
    }
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p0->field_48)->vf3();
}

// 0x7100eea130
void Unk_eea130(void* a0, u64 a1, void* a2, void* a3, void* a4) {
    Unk_eea130_Self* self = static_cast<Unk_eea130_Self*>(a0);
    Unk_eea130_Arg3_0** p3_ = static_cast<Unk_eea130_Arg3_0**>(a3);
    Unk_eea130_Arg4_0** p4_ = static_cast<Unk_eea130_Arg4_0**>(a4);
    self->field_0 = reinterpret_cast<void*>(a1);
    self->field_10 = nullptr;
    self->field_8 = nullptr;
    Unk_eea130_S1 l1;
    Unk_eea130_S0 l0;
    Unk_eea130_Self_8* r0 = Unk_ed8e10(&l0, a2, const_cast<char*>("InitializeRenderPath0"));
    if (r0 != nullptr) {
        reinterpret_cast<Unk_eea130_Self_8_48*>(&r0->field_48)->vf2();
    }
    Unk_eea130_Self_8* p0 = self->field_8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_eea130_Self_8_48*>(&p0->field_48)->vf3();
        self->field_8 = nullptr;
    }
    self->field_8 = r0;
    Unk_eea130_Arg3_0* p1 = Unk_24ba728->field_168;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_eea130_Arg3_0_48*>(&p1->field_48)->vf2();
    }
    Unk_eea130_Arg3_0* p2 = r0->field_b0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_eea130_Arg3_0_48*>(&p2->field_48)->vf3();
        r0->field_b0 = nullptr;
    }
    r0->field_b0 = p1;
    Unk_eea130_Arg3_0* p3 = Unk_24ba728->field_168;
    Unk_eea130_Self_8* p4 = self->field_8;
    Unk_eea130_Arg4_0* p5 = p3->field_a8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_eea130_Arg4_0_48*>(&p5->field_48)->vf2();
    }
    Unk_eea130_Arg4_0* p6 = p4->field_130;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_eea130_Arg4_0_48*>(&p6->field_48)->vf3();
        p4->field_130 = nullptr;
    }
    p4->field_130 = p5;
    self->field_8->field_b8 = 1;
    self->field_8->field_1ac = 1;
    Unk_602710(self->field_0, self->field_8);
    Unk_eea130_Self_8* r1 = Unk_ed8e10(&l1, a2, const_cast<char*>("InitializeRenderPath1"));
    if (r1 != nullptr) {
        reinterpret_cast<Unk_eea130_Self_8_48*>(&r1->field_48)->vf2();
    }
    Unk_eea130_Self_8* p7 = self->field_10;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_eea130_Self_8_48*>(&p7->field_48)->vf3();
        self->field_10 = nullptr;
    }
    self->field_10 = r1;
    Unk_eea130_Arg3_0* p8 = *p3_;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_eea130_Arg3_0_48*>(&p8->field_48)->vf2();
    }
    Unk_eea130_Arg3_0* p9 = r1->field_b0;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_eea130_Arg3_0_48*>(&p9->field_48)->vf3();
        r1->field_b0 = nullptr;
    }
    r1->field_b0 = p8;
    Unk_eea130_Self_8* p10 = self->field_10;
    Unk_eea130_Arg4_0* p11 = *p4_;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_eea130_Arg4_0_48*>(&p11->field_48)->vf2();
    }
    Unk_eea130_Arg4_0* p12 = p10->field_130;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_eea130_Arg4_0_48*>(&p12->field_48)->vf3();
        p10->field_130 = nullptr;
    }
    p10->field_130 = p11;
    self->field_10->field_b8 = 1;
    self->field_10->field_1ac = 1;
    Unk_602710(self->field_0, self->field_10);
    self->field_8->field_1a8 = 0;
    self->field_10->field_1a8 = 1;
}

// 0x7100eec460
Unk_eec460_Return Unk_eec460(void* a0, void* a1) {
    Unk_eec460_Self* self = static_cast<Unk_eec460_Self*>(a0);
    Unk_eec460_Arg1* p1_ = static_cast<Unk_eec460_Arg1*>(a1);
    Unk_eec460_Return result;
    u64 v0 = p1_->field_8;
    Unk_eec460_Arg1_20* p0 = p1_->field_20;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_eec460_Arg1_20_48*>(&p0->field_48)->vf2();
    }
    if (v0 == 0xee0b7d02a0c79f5c) {
        Unk_eec460_S0 l2;
        u32 l0;
        l0 = 4;
        void* p1 = self->field_8;
        u64 l1;
        l1 = self->field_10;
        Unk_Retain(result.field_0, Unk_68ca30(&l2, p1, &l0, &l1));
    } else {
        result.field_0 = nullptr;
    }
    if (p0 == nullptr) {
        return result;
    }
    reinterpret_cast<Unk_eec460_Arg1_20_48*>(&p0->field_48)->vf3();
    return result;
}

// 0x7100eed9c0
Unk_23f8880::~Unk_23f8880() {
    new (reinterpret_cast<u8*>(this) + 0x550) Unk_23f89c8;
    new (reinterpret_cast<u8*>(this) + 0x578) Unk_23f8a08;
    Unk_27e0d08 = 0;
    if (field_590 != 0) {
        field_580->vf23();
    }
    reinterpret_cast<Unk_236d228*>(field_578)->~Unk_236d228();
    new (reinterpret_cast<u8*>(this) + 0x550) Unk_23daca0;
}
