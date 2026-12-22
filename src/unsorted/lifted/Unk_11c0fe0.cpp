// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_115f260_Arg;
struct Unk_1164120;
struct Unk_1164140;
struct Unk_1164140_arg1;
struct Unk_239a418_Allocator;
struct Unk_23c1b18;
struct Unk_241b710_Self;
struct Unk_241b710_Vec;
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
struct Unk_239a418;
struct Unk_23f43c8_0 {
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
    u8 _8[0x40];
};
struct Unk_23f43c8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f43c8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f43c8 : Unk_23f43c8_0, Unk_23f43c8_48, Unk_23f43c8_50 {
    void vf0();
    Unk_23f43c8(Unk_239a418_Ref<Unk_239a418>, Unk_239a418_Ref<Unk_239a418>);
    u8 _58[0x20];
};
struct Unk_2420058 : Unk_23f43c8 {
    void vf0();
    Unk_2420058(void*, void*, u32);
    u16 field_78;
    u8 _7a[0x6];
    u8 field_80[0x228];
    u64 field_2a8;
};
PKMN_OFFSET_ASSERT(Unk_2420058, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_2420058, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2420058, field_2a8, 0x2a8);
struct Unk_239a418 {
    Unk_239a418() {}
    Unk_239a418(const Unk_239a418&);
};
struct Unk_239a418_Type;
struct Unk_11c5810_Self_68_60_308;
struct Unk_11c5810_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x300];
    Unk_11c5810_Self_68_60_308* field_308;
};
PKMN_OFFSET_ASSERT(Unk_11c5810_Self_68_60, field_308, 0x308);
struct Unk_11c5810_Self_68_60_308_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11c5810_Self_2a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11c5810_Local50_18;
struct Unk_11c5810_Local50 {
    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_11c5810_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_11c5810_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11c5810_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11c5810_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11c5810_Local50, field_18, 0x18);
struct Unk_11c5810_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11c5810_Self_68 {
    u64 _0[0xc];
    Unk_11c5810_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11c5810_Self_68, field_60, 0x60);
struct Unk_11c5810_Self_2a8;
struct Unk_11c5810_Self {
    u64 _0[0xd];
    Unk_11c5810_Self_68* field_68;
    u8 _70[0x68];
    void* field_d8;
    void* field_e0;
    void* field_e8;
    void* field_f0;
    u8 _f8[0x1b0];
    Unk_11c5810_Self_2a8* field_2a8;
};
PKMN_OFFSET_ASSERT(Unk_11c5810_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11c5810_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_11c5810_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_11c5810_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_11c5810_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_11c5810_Self, field_2a8, 0x2a8);
struct Unk_239a418_Type {
    Unk_239a418_Type* field_0;
};
PKMN_OFFSET_ASSERT(Unk_239a418_Type, field_0, 0x0);
struct Unk_11c5810_Self_68_60_308 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11c5810_Self_68_60_308, field_48, 0x48);
struct Unk_11c5810_Self_2a8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11c5810_Self_2a8, field_48, 0x48);
struct Unk_11c5810_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11c5810_Local50_18, field_48, 0x48);
struct Unk_241cb78 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_11c5e60_Self_68_60_308;
struct Unk_11c5e60_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x300];
    Unk_11c5e60_Self_68_60_308* field_308;
};
PKMN_OFFSET_ASSERT(Unk_11c5e60_Self_68_60, field_308, 0x308);
struct Unk_11c5e60_Self_68_60_308_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11c5e60_Self_2a8;
struct Unk_11c5e60_Local50_18;
struct Unk_11c5e60_Local50 {
    Unk_11c5e60_Self_2a8* field_0;
    u64 field_8;
    u64 field_10;
    Unk_11c5e60_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_11c5e60_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11c5e60_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11c5e60_Local50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11c5e60_Local50, field_18, 0x18);
struct Unk_11c5e60_Self_2a8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11c5e60_Self_68;
struct Unk_11c5e60_Self {
    u64 _0[0xd];
    Unk_11c5e60_Self_68* field_68;
    u8 _70[0x238];
    Unk_11c5e60_Self_2a8* field_2a8;
};
PKMN_OFFSET_ASSERT(Unk_11c5e60_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11c5e60_Self, field_2a8, 0x2a8);
struct Unk_11c5e60_Self_2a8 {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x38];
    u64 field_48;
    u8 _50[0x60];
    float32x4_t field_b0;
    u8 field_c0;
};
PKMN_OFFSET_ASSERT(Unk_11c5e60_Self_2a8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11c5e60_Self_2a8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_11c5e60_Self_2a8, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11c5e60_Self_2a8, field_c0, 0xc0);
struct Unk_11c5e60_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11c5e60_Self_68 {
    u64 _0[0xc];
    Unk_11c5e60_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11c5e60_Self_68, field_60, 0x60);
struct Unk_11c5e60_Self_68_60_308 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11c5e60_Self_68_60_308, field_48, 0x48);
struct Unk_11c5e60_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11c5e60_Local50_18, field_48, 0x48);
extern "C" void* memset(void*, int, unsigned long);
void Unk_11c59a0(void*);
void Unk_1157860(void*, void*);
void Unk_11c5080(void*, bool);
void Unk_11c73f0(void*, u64);
void Unk_11c78d0(void*, u64);
void Unk_1128e40(void*);
Unk_11c5e60_Local50 Unk_1157620(void*, u32);
Unk_11c5e60_Self_2a8* Unk_115f260(Unk_115f260_Arg*, Unk_239a418_Allocator*);
void Unk_5d99d0(Unk_239a418*, const Unk_239a418_Ref<Unk_23c1b18>&);
void Unk_1164020(Unk_241b710_Self*, const u64&, const Unk_241b710_Vec&, f32);
void Unk_11640a0(Unk_241b710_Self*, const u64&);
void Unk_1164140_set(Unk_1164140*, const Unk_1164140_arg1*);
void Unk_1164120_setFieldb8(Unk_1164120*, f32);
extern float32x4_t Unk_27ec250 __attribute__((visibility("hidden")));
extern u8 Unk_1afcf86 __attribute__((visibility("hidden")));
extern u8 Unk_1f07ae0;

// 0x71011c0fe0
Unk_2420058::Unk_2420058(void* a0, void* a1, u32 a2)
    : Unk_23f43c8(Unk_239a418_Ref<Unk_239a418>(*static_cast<Unk_239a418**>(a0)),
                  Unk_239a418_Ref<Unk_239a418>(*static_cast<Unk_239a418**>(a1))) {
    Unk_239a418** p1_ = static_cast<Unk_239a418**>(a0);
    Unk_239a418** p2_ = static_cast<Unk_239a418**>(a1);
    field_78 = 1;
    field_2a8 = 0;
    void* p0 = field_80;
    memset(p0, 0, 0x221);
}

// 0x71011c5810
u64 Unk_11c5810(void* a0) {
    Unk_11c5810_Self* self = static_cast<Unk_11c5810_Self*>(a0);
    Unk_11c59a0(self);
    Unk_11c5810_Self_68_60* p0 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_241cb78::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_11c5810_Self_68_60_308* p3 = p0->field_308;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_11c5810_Self_68_60_308_48*>(&p3->field_48)->vf2();
    }
    Unk_11c5810_Self_2a8* p4 = self->field_2a8;
    Unk_11c5810_Self_2a8* l0;
    l0 = p4;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_11c5810_Self_2a8_48*>(&p4->field_48)->vf2();
    }
    Unk_1157860(p3, &l0);
    Unk_11c5810_Self_2a8* p5 = l0;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_11c5810_Self_2a8_48*>(&p5->field_48)->vf3();
        l0 = nullptr;
    }
    Unk_11c5080(self, true);
    void* p6 = self->field_d8;
    Unk_11c5810_Local50 l1;
    if (p6 != nullptr) {
        Unk_11c73f0(p6, reinterpret_cast<u64>(&l1));
        Unk_11c78d0(self->field_d8, reinterpret_cast<u64>(&l1));
    }
    void* p7 = self->field_e0;
    if (p7 != nullptr) {
        Unk_11c73f0(p7, reinterpret_cast<u64>(&l1));
        Unk_11c78d0(self->field_e0, reinterpret_cast<u64>(&l1));
    }
    void* p8 = self->field_e8;
    if (p8 != nullptr) {
        Unk_11c73f0(p8, reinterpret_cast<u64>(&l1));
        Unk_11c78d0(self->field_e8, reinterpret_cast<u64>(&l1));
    }
    void* p9 = self->field_f0;
    if (p9 != nullptr) {
        Unk_11c73f0(p9, reinterpret_cast<u64>(&l1));
        Unk_11c78d0(self->field_f0, reinterpret_cast<u64>(&l1));
    }
    l1.field_0 = 0xd083189d02df22b6;
    l1.field_8 = "Stop_bgm_or_st_sys06";
    l1.field_10 = 0x14;
    l1.field_18 = nullptr;
    Unk_1128e40(&l1);
    Unk_11c5810_Local50_18* p10 = l1.field_18;
    u64 v0;
    if (p10 != nullptr) {
        u64 r2 = reinterpret_cast<Unk_11c5810_Local50_18_48*>(&p10->field_48)->vf3();
        l1.field_18 = nullptr;
        v0 = r2;
    } else {
        v0 = 0;
    }
    if (p3 == nullptr) {
        return v0;
    }
    return reinterpret_cast<Unk_11c5810_Self_68_60_308_48*>(&p3->field_48)->vf3();
}

// 0x71011c5e60
void Unk_11c5e60(void* a0) {
    Unk_11c5e60_Self* self = static_cast<Unk_11c5e60_Self*>(a0);
    Unk_11c5e60_Self_68_60* p0 = self->field_68->field_60;
    Unk_239a418_Type* r0 = p0->vf0();
    Unk_239a418_Type* r1 = Unk_241cb78::Unk_GetType();
    Unk_239a418_Type* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_239a418_Type* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_11c5e60_Self_68_60_308* p3 = p0->field_308;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_11c5e60_Self_68_60_308_48*>(&p3->field_48)->vf2();
    }
    Unk_11c5e60_Local50 l0 = Unk_1157620(p3, 3);
    Unk_11c5e60_Self_2a8* p4 = self->field_2a8;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_11c5e60_Self_2a8_48*>(&p4->field_48)->vf3();
        self->field_2a8 = nullptr;
    }
    Unk_11c5e60_Self_2a8* p5 = l0.field_0;
    self->field_2a8 = p5;
    float32x4_t v0 = Unk_27ec250;
    p5->field_b0 = v0 + float32x4_t{0.0f, 1.0f, 0.0f, 0.0f};
    p5->field_c0 = 1;
    Unk_11c5e60_Self_2a8* p6 = self->field_2a8;
    Unk_11c5e60_Self_2a8* r2 = Unk_115f260(reinterpret_cast<Unk_115f260_Arg*>(&l0),
                                           static_cast<Unk_239a418_Allocator*>(p6->field_8));
    if (r2 != nullptr) {
        reinterpret_cast<Unk_11c5e60_Self_2a8_48*>(&r2->field_48)->vf2();
    }
    l0.field_0 = r2;
    Unk_5d99d0(reinterpret_cast<Unk_239a418*>(p6),
               *reinterpret_cast<Unk_239a418_Ref<Unk_23c1b18>*>(&l0));
    Unk_11c5e60_Self_2a8* p7 = l0.field_0;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_11c5e60_Self_2a8_48*>(&p7->field_48)->vf3();
        l0.field_0 = nullptr;
    }
    l0.field_10 = 3;
    l0.field_18 = nullptr;
    l0.field_0 = reinterpret_cast<Unk_11c5e60_Self_2a8*>(0x61693c27737553bc);
    l0.field_8 = reinterpret_cast<u64>(&Unk_1afcf86);
    Unk_1164020(reinterpret_cast<Unk_241b710_Self*>(r2), *reinterpret_cast<u64*>(&l0),
                *reinterpret_cast<Unk_241b710_Vec*>(&Unk_1f07ae0), 3e+02f);
    Unk_11c5e60_Local50_18* p8 = l0.field_18;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_11c5e60_Local50_18_48*>(&p8->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = reinterpret_cast<Unk_11c5e60_Self_2a8*>(0x61693c27737553bc);
    l0.field_8 = reinterpret_cast<u64>(&Unk_1afcf86);
    l0.field_10 = 3;
    l0.field_18 = nullptr;
    Unk_11640a0(reinterpret_cast<Unk_241b710_Self*>(r2), *reinterpret_cast<u64*>(&l0));
    Unk_11c5e60_Local50_18* p9 = l0.field_18;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_11c5e60_Local50_18_48*>(&p9->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    l0.field_0 = reinterpret_cast<Unk_11c5e60_Self_2a8*>(0x61693c27737553bc);
    l0.field_8 = reinterpret_cast<u64>(&Unk_1afcf86);
    l0.field_10 = 3;
    l0.field_18 = nullptr;
    Unk_1164140_set(reinterpret_cast<Unk_1164140*>(r2),
                    reinterpret_cast<const Unk_1164140_arg1*>(&l0));
    Unk_11c5e60_Local50_18* p10 = l0.field_18;
    if (p10 != nullptr) {
        reinterpret_cast<Unk_11c5e60_Local50_18_48*>(&p10->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    Unk_1164120_setFieldb8(reinterpret_cast<Unk_1164120*>(r2), 3.40282347e+38f);
    if (p3 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_11c5e60_Self_68_60_308_48*>(&p3->field_48)->vf3();
}
