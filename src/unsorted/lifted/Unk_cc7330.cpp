// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

template <typename>
struct Unk_239a418_Ref;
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
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_Vector {
    float32x4_t value;
};
struct Unk_24ba5a8_Data_0_90_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cc7330_Local58_;
struct Unk_cc7680_Result {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_cc7330_Local58_ vf2();
    u8 _8[0x98];
    float32x4_t field_a0;
    float32x4_t field_b0;
    u8 field_c0;
    u8 _c1[0x4ff];
    u64 field_5c0;
    u64 field_5c8;
};
PKMN_OFFSET_ASSERT(Unk_cc7680_Result, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_cc7680_Result, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_cc7680_Result, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_cc7680_Result, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_cc7680_Result, field_5c8, 0x5c8);
struct Unk_27d6158_Data_0_b0_0_50 {
    virtual void* vf0();
};
struct Unk_27d6158_Data_0_b0_0 {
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
    virtual bool vf17();
    u8 _8[0x48];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0_b0_0, field_50, 0x50);
struct Unk_cc7330_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cc7330_S3 {
    u64 _0[0x74];
    u64 field_3a0;
};
PKMN_OFFSET_ASSERT(Unk_cc7330_S3, field_3a0, 0x3a0);
struct Unk_cc7330_S4 {
    u64 _0[0x74];
    u64 field_3a0;
};
PKMN_OFFSET_ASSERT(Unk_cc7330_S4, field_3a0, 0x3a0);
struct Unk_cc7330_S7 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cc7330_S8 {
    u64 _0[0x73];
    u64 field_398;
};
PKMN_OFFSET_ASSERT(Unk_cc7330_S8, field_398, 0x398);
struct Unk_cc7330_S9 {
    u64 _0[0x73];
    u64 field_398;
};
PKMN_OFFSET_ASSERT(Unk_cc7330_S9, field_398, 0x398);
struct Unk_24ba5a8_Data_0_90;
struct Unk_24ba5a8_Data_0_b8;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x12];
    Unk_24ba5a8_Data_0_90* field_90;
    u8 _98[0x20];
    Unk_24ba5a8_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_b8, 0xb8);
struct Unk_cc7330_Self {
    u64 _0[0x1d];
    void* field_e8;
};
PKMN_OFFSET_ASSERT(Unk_cc7330_Self, field_e8, 0xe8);
struct Unk_1f07bd0_Data {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1f07bd0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1f07bd0_Data, field_8, 0x8);
struct Unk_27d6158_Data_0 {
    u64 _0[0x16];
    Unk_27d6158_Data_0_b0_0** field_b0;
    Unk_27d6158_Data_0_b0_0** field_b8;
};
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_27d6158_Data_0, field_b8, 0xb8);
struct Unk_cc7330_S10 {
    u64 _0[0x2];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_cc7330_S10, field_10, 0x10);
struct Unk_cc7330_S0;
struct Unk_cc7330_S1 {
    u64 _0[0x74];
    Unk_cc7330_S0* field_3a0;
};
PKMN_OFFSET_ASSERT(Unk_cc7330_S1, field_3a0, 0x3a0);
struct Unk_cc7330_Local58_ {
    Unk_cc7330_Local58_() {}
    Unk_cc7330_Local58_(const Unk_cc7330_Local58_&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_cc7330_Local58_, field_0, 0x0);
struct Unk_cc7330_S5;
struct Unk_cc7330_S6 {
    u64 _0[0x73];
    Unk_cc7330_S5* field_398;
};
PKMN_OFFSET_ASSERT(Unk_cc7330_S6, field_398, 0x398);
struct Unk_24ba5a8_Data_0_90 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_90, field_48, 0x48);
struct Unk_cc7330_S0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cc7330_S0, field_48, 0x48);
struct Unk_cc7330_S5 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_cc7330_S5, field_48, 0x48);
struct Unk_23de150 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23dcdd0 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_23e44b8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dcdd0::Unk_GetType());
        return &type;
    }
};
struct Unk_cc7c50_Self_e8 {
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
};
struct Unk_24ba5a8_Data_0_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_b8_1e8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_cc7c50_Self {
    u64 _0[0x1d];
    Unk_cc7c50_Self_e8* field_e8;
    u8 _f0[0x264];
    u32 field_354;
};
PKMN_OFFSET_ASSERT(Unk_cc7c50_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_cc7c50_Self, field_354, 0x354);
struct Unk_24ba5a8_Data_0_b8_1e8;
struct Unk_24ba5a8_Data_0_b8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x198];
    Unk_24ba5a8_Data_0_b8_1e8* field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_1e8, 0x1e8);
struct Unk_24ba5a8_Data_0_b8_1e8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8_1e8, field_48, 0x48);
Unk_cc7680_Result* Unk_cc7680(void*, void*);
void* Unk_e91ec0(void*);
void Unk_c68420(void*, void*);
void* Unk_cc9810();
void Unk_cf0ed0(void*, void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern Unk_27d6158_Data_0* Unk_27d6158;
extern Unk_1f07bd0_Data Unk_1f07bd0;
void Unk_13fdb80(void*);

// 0x7100cc7330
void Unk_cc7330(void* a0, void* a1, void* a2) {
    Unk_cc7330_Self* self = static_cast<Unk_cc7330_Self*>(a0);
    float32x4_t* p1_ = static_cast<float32x4_t*>(a1);
    float32x4_t* p2_ = static_cast<float32x4_t*>(a2);
    Unk_24ba5a8_Data_0_90* p0;
    void* p1;
    Unk_cc7680_Result* r0;
    u64 v0;
    Unk_27d6158_Data_0* p2;
    Unk_27d6158_Data_0_b0_0** p3;
    Unk_27d6158_Data_0_b0_0** p4;
    Unk_27d6158_Data_0_b0_0** p5;
    Unk_27d6158_Data_0* p6;
    Unk_27d6158_Data_0_b0_0** p7;
    Unk_27d6158_Data_0_b0_0** p8;
    Unk_27d6158_Data_0_b0_0** p9;
    Unk_27d6158_Data_0_b0_0_50* p10;
    void* r1;
    Unk_cc7330_S0* p11;
    Unk_27d6158_Data_0* p12;
    Unk_27d6158_Data_0_b0_0** p13;
    Unk_27d6158_Data_0_b0_0** p14;
    Unk_27d6158_Data_0_b0_0** p15;
    Unk_27d6158_Data_0_b0_0_50* p16;
    void* r2;
    Unk_cc7330_S5* p17;
    Unk_27d6158_Data_0_b0_0_50* p18;
    void* r3;
    p0 = Unk_24ba5a8->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf2();
    }
    p1 = self->field_e8;
    r0 = Unk_cc7680(p1, Unk_e91ec0(p0));
    if (r0 != nullptr) {
        Unk_c68420(Unk_27d6158, r0);
        reinterpret_cast<Unk_Vector&>(r0->field_b0) = reinterpret_cast<Unk_Vector&>(*p1_);
        r0->field_c0 = 1;
        reinterpret_cast<Unk_Vector&>(r0->field_a0) = reinterpret_cast<Unk_Vector&>(*p2_);
        r0->field_c0 = 1;
        v0 = Unk_1f07bd0.field_0;
        r0->field_5c8 = Unk_1f07bd0.field_8;
        r0->field_5c0 = v0;
        p2 = Unk_27d6158;
        p3 = p2->field_b0;
        p4 = p2->field_b8;
        p5 = p3;
        for (;;) {
            if (p5 == p4) {
            label0:;
                p6 = Unk_27d6158;
                p7 = p6->field_b0;
                p8 = p6->field_b8;
                if (p7 != p8) {
                    p9 = p7;
                    do {
                        if (!(*p9)->vf17()) {
                            p10 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p9)->field_50);
                            r1 = p10->vf0();
                            if (Unk_IsKind(static_cast<Unk_239a418_Type*>(r1),
                                           static_cast<Unk_239a418_Type*>(Unk_cc9810()))) {
                                Unk_cc7330_Local58_ l0 = r0->vf2();
                                p11 = reinterpret_cast<Unk_cc7330_S1*>(reinterpret_cast<u8*>(p10) -
                                                                       0x50)
                                          ->field_3a0;
                                if (p11 != nullptr) {
                                    reinterpret_cast<Unk_cc7330_S2*>(&p11->field_48)->vf3();
                                    reinterpret_cast<Unk_cc7330_S3*>(reinterpret_cast<u8*>(p10) -
                                                                     0x50)
                                        ->field_3a0 = 0;
                                }
                                reinterpret_cast<Unk_cc7330_S4*>(reinterpret_cast<u8*>(p10) - 0x50)
                                    ->field_3a0 = l0.field_0;
                            }
                        }
                        p9 = p9 + 1;
                    } while (static_cast<void*>(p9) != p8);
                    p12 = Unk_27d6158;
                    p13 = p12->field_b0;
                    p14 = p12->field_b8;
                    p15 = p13;
                    for (;;) {
                        if (p15 == p14) {
                            break;
                        }
                        if (!(*p15)->vf17()) {
                            p16 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p15)->field_50);
                            r2 = p16->vf0();
                            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r2),
                                            Unk_23de150::Unk_GetType())) {
                                p15 = p15 + 1;
                            } else {
                                Unk_cc7330_Local58_ l1 = r0->vf2();
                                p17 = reinterpret_cast<Unk_cc7330_S6*>(reinterpret_cast<u8*>(p16) -
                                                                       0x50)
                                          ->field_398;
                                if (p17 != nullptr) {
                                    reinterpret_cast<Unk_cc7330_S7*>(&p17->field_48)->vf3();
                                    reinterpret_cast<Unk_cc7330_S8*>(reinterpret_cast<u8*>(p16) -
                                                                     0x50)
                                        ->field_398 = 0;
                                }
                                reinterpret_cast<Unk_cc7330_S9*>(reinterpret_cast<u8*>(p16) - 0x50)
                                    ->field_398 = l1.field_0;
                                p15 = p15 + 1;
                            }
                        } else {
                            p15 = p15 + 1;
                        }
                    }
                }
            label1:;
                if (p0 == nullptr) {
                    return;
                }
                reinterpret_cast<Unk_24ba5a8_Data_0_90_48*>(&p0->field_48)->vf3();
                return;
            }
            p18 = reinterpret_cast<Unk_27d6158_Data_0_b0_0_50*>(&(*p5)->field_50);
            r3 = p18->vf0();
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r3), Unk_23e44b8::Unk_GetType())) {
                p5 = p5 + 1;
            } else {
                if (!(*p5)->vf17()) {
                    break;
                }
                p5 = p5 + 1;
            }
        }
        {
            Unk_239a418_Ref<void> l2 = reinterpret_cast<Unk_239a418_Ref<void> (*)(void*)>(
                (*reinterpret_cast<Unk_cc7330_S10**>(reinterpret_cast<u8*>(p18) - 0x50))->field_10)(
                reinterpret_cast<u8*>(p18) - 0x50);
            Unk_239a418_Ref<void> l3((static_cast<Unk_239a418_Ref<void>&&>(l2)));
            Unk_cf0ed0(r0, &l3);
        }
        goto label0;
    }
    goto label1;
}

// 0x7100cc7c50
void Unk_cc7c50(void* a0) {
    Unk_cc7c50_Self* self = static_cast<Unk_cc7c50_Self*>(a0);
    self->field_e8->vf9();
    if (self->field_354 != 0) {
        return;
    }
    Unk_24ba5a8_Data_0_b8* p0 = Unk_24ba5a8->field_b8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p0->field_48)->vf2();
    }
    Unk_24ba5a8_Data_0_b8_1e8* p1 = p0->field_1e8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_1e8_48*>(&p1->field_48)->vf2();
    }
    Unk_13fdb80(p1);
    if (p1 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_1e8_48*>(&p1->field_48)->vf3();
    }
    reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p0->field_48)->vf3();
}
