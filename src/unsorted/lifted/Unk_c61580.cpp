// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_b33500_Self;
struct Unk_b4c060;
struct Unk_c65110;
struct Unk_c65110_arg1;
struct Unk_c65120;
struct Unk_c65120_arg1;
template <typename>
struct Unk_239a418_Ref;
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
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
struct Unk_24ba5a8_Data_0 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_78, 0x78);
struct Unk_c61580_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_c61b00_Self {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_239a418_Ref<void> vf2();
};
struct Unk_c62750_Locala0 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    bool* field_20;
    u8 _28[0x58];
};
PKMN_OFFSET_ASSERT(Unk_c62750_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c62750_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c62750_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_c62750_Locala0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_c62750_Locala0, field_20, 0x20);
struct Unk_c62750_Self {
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
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32(void*);
};
struct Unk_c62e30_Self_2b8_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c62e30_Self_2b8_80_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_5cbe20 {
    void Unk_5cbe50_Shift();
    static Unk_239a418_Type* Unk_GetType();
    u64 _0[0xe];
    u64 field_70;
    u64 field_78;
    u64 field_80;
    u64 field_88;
    u8 _90[0x120];
    bool field_1b0;
};
PKMN_OFFSET_ASSERT(Unk_5cbe20, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_5cbe20, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_5cbe20, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_5cbe20, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_5cbe20, field_1b0, 0x1b0);
struct Unk_c62e30_Self_2b0_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c62e30_Self_2b0_80_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_c62e30_Self_2b0;
struct Unk_c62e30_Self_2b8;
struct Unk_c62e30_Self {
    u64 _0[0x14];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 _c0[0x1f0];
    Unk_c62e30_Self_2b0* field_2b0;
    Unk_c62e30_Self_2b8* field_2b8;
    u8 _2c0[0x50];
    u64 field_310;
    u64 field_318;
    u8 _320[0x20];
    u8 field_340;
};
PKMN_OFFSET_ASSERT(Unk_c62e30_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_c62e30_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_c62e30_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_c62e30_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_c62e30_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_c62e30_Self, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_c62e30_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_c62e30_Self, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_c62e30_Self, field_340, 0x340);
struct Unk_c62e30_Self_2b8_80;
struct Unk_c62e30_Self_2b8 {
    u64 _0[0x10];
    Unk_c62e30_Self_2b8_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_c62e30_Self_2b8, field_80, 0x80);
struct Unk_c62e30_Self_2b8_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_c62e30_Self_2b8_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c62e30_Self_2b8_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c62e30_Self_2b8_80, field_60, 0x60);
struct Unk_c62e30_Self_2b0_80;
struct Unk_c62e30_Self_2b0 {
    u64 _0[0x10];
    Unk_c62e30_Self_2b0_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_c62e30_Self_2b0, field_80, 0x80);
struct Unk_c62e30_Self_2b0_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_c62e30_Self_2b0_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c62e30_Self_2b0_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c62e30_Self_2b0_80, field_60, 0x60);
struct Unk_2399268 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
};
struct Unk_23991b0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_5cbe20::Unk_GetType());
        return &type;
    }
};
struct Unk_c63170_Self_358_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c63170_Self_358_80_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_c63170_Self_350_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_c63170_Self_350_80_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_c63170_Self_350;
struct Unk_c63170_Self_358;
struct Unk_c63170_Self {
    u64 _0[0x14];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 _c0[0x290];
    Unk_c63170_Self_350* field_350;
    Unk_c63170_Self_358* field_358;
};
PKMN_OFFSET_ASSERT(Unk_c63170_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_c63170_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_c63170_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_c63170_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_c63170_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_c63170_Self, field_358, 0x358);
struct Unk_c63170_Self_358_80;
struct Unk_c63170_Self_358 {
    u64 _0[0x10];
    Unk_c63170_Self_358_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_c63170_Self_358, field_80, 0x80);
struct Unk_c63170_Self_358_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_c63170_Self_358_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c63170_Self_358_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c63170_Self_358_80, field_60, 0x60);
struct Unk_c63170_Self_350_80;
struct Unk_c63170_Self_350 {
    u64 _0[0x10];
    Unk_c63170_Self_350_80* field_80;
};
PKMN_OFFSET_ASSERT(Unk_c63170_Self_350, field_80, 0x80);
struct Unk_c63170_Self_350_80 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x10];
    Unk_c63170_Self_350_80_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_c63170_Self_350_80, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_c63170_Self_350_80, field_60, 0x60);
struct Unk_c65570_Self_110_0;
struct Unk_c65570_Self_140_0;
struct Unk_c65570_Self {
    u32 _0[0x39];
    u8 field_e4[0xc];
    u64 field_f0;
    u8 _f8[0x18];
    Unk_c65570_Self_110_0** field_110;
    Unk_c65570_Self_110_0** field_118;
    u8 _120[0x20];
    Unk_c65570_Self_140_0** field_140;
    Unk_c65570_Self_140_0** field_148;
};
PKMN_OFFSET_ASSERT(Unk_c65570_Self, field_e4, 0xe4);
PKMN_OFFSET_ASSERT(Unk_c65570_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_c65570_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_c65570_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_c65570_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_c65570_Self, field_148, 0x148);
struct Unk_c65570_Self_140_0_8 {
    virtual void* vf0();
};
struct Unk_c65570_Self_110_0_8 {
    virtual void* vf0();
};
struct Unk_c65570_Self_140_0 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_c65570_Self_140_0, field_8, 0x8);
struct Unk_c65570_Self_110_0 {
    u64 _0[0x1];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_c65570_Self_110_0, field_8, 0x8);
struct Unk_2399bf0 {
    static void* Unk_GetType();
};
Unk_239a418_Ref<void> Unk_b4c060_call(const Unk_b4c060*);
void Unk_b33700(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
bool Unk_b33510(const Unk_b33500_Self*, Unk_239a418_Ref<Unk_239a418>);
void Unk_c650c0(void*, void*) __attribute__((visibility("hidden")));
void Unk_c65100_update() __attribute__((visibility("hidden")));
void Unk_c65110_set(const Unk_c65110*, Unk_c65110_arg1*) __attribute__((visibility("hidden")));
void Unk_c65120_set(const Unk_c65120*, Unk_c65120_arg1*) __attribute__((visibility("hidden")));
namespace nn {
namespace os {
u64 GetCurrentThread();
}
}  // namespace nn
void Unk_5cf8f0(nn::os::LightEventType*);
void Unk_5cf8e0(nn::os::LightEventType*);

// 0x7100c61580
bool Unk_c61580(void* a0) {
    Unk_c61580_Self* self = static_cast<Unk_c61580_Self*>(a0);
    {
        Unk_239a418_Ref<void> l0 =
            Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
        Unk_b33700(static_cast<const Unk_b33500_Self*>(l0.m_ptr),
                   Unk_239a418_Ref<Unk_239a418>(self->vf2()));
    }
    return true;
}

// 0x7100c61b00
bool Unk_c61b00(void* a0) {
    Unk_c61b00_Self* self = static_cast<Unk_c61b00_Self*>(a0);
    bool r0;
    {
        Unk_239a418_Ref<void> l0 =
            Unk_b4c060_call(static_cast<const Unk_b4c060*>(Unk_24ba5a8->field_78));
        r0 = Unk_b33510(static_cast<const Unk_b33500_Self*>(l0.m_ptr),
                        Unk_239a418_Ref<Unk_239a418>(self->vf2()));
    }
    return r0;
}

// 0x7100c62750
void Unk_c62750(void* a0, u32 a1) {
    Unk_c62750_Self* self = static_cast<Unk_c62750_Self*>(a0);
    bool l0;
    l0 = (a1 & 1) != 0;
    Unk_c62750_Locala0 l1;
    l1.field_20 = &l0;
    l1.field_0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c650c0));
    l1.field_8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c65100_update));
    l1.field_10 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c65110_set));
    l1.field_18 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_c65120_set));
    self->vf32(&l1);
    u64 v0 = l1.field_8;
    if (v0 == 0) {
        return;
    }
    void* p0 = &l1.field_20;
    l1.field_10 = 0;
    l1.field_18 = 0;
    l1.field_0 = 0;
    l1.field_8 = 0;
    reinterpret_cast<void (*)(void*)>(v0)(p0);
}

// 0x7100c62e30
void Unk_c62e30(void* a0) {
    Unk_c62e30_Self* self = static_cast<Unk_c62e30_Self*>(a0);
    Unk_c62e30_Self_2b8* p0;
    Unk_c62e30_Self_2b8_80* p1;
    Unk_c62e30_Self_2b8_80_60* p2;
    Unk_239a418_Type* r0;
    Unk_239a418_Type* p3;
    Unk_239a418_Type* p4;
    Unk_5cbe20* p5;
    Unk_239a418_Type* p6;
    Unk_c62e30_Self_2b0* p7;
    Unk_c62e30_Self_2b0_80* p8;
    Unk_c62e30_Self_2b0_80_60* p9;
    Unk_239a418_Type* r1;
    Unk_239a418_Type* p10;
    Unk_239a418_Type* p11;
    Unk_5cbe20* p12;
    Unk_239a418_Type* p13;
    p0 = self->field_2b8;
    if (p0 != nullptr) {
        p1 = p0->field_80;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_c62e30_Self_2b8_80_48*>(&p1->field_48)->vf2();
            p2 = p1->field_60;
            if (p2 != nullptr) {
                r0 = p2->vf0();
                p3 = Unk_2399268::Unk_GetType();
                p4 = r0;
                for (;;) {
                    if (p4 == nullptr) {
                        p5 = nullptr;
                        goto label0;
                    }
                    if (p4 == p3) {
                        break;
                    }
                    p6 = p4->field_0;
                    p4 = p6;
                }
                p5 = reinterpret_cast<Unk_5cbe20*>(reinterpret_cast<u8*>(p2) - 0x50);
            } else {
                p5 = nullptr;
            }
        label0:;
            reinterpret_cast<Unk_c62e30_Self_2b8_80_48*>(&p1->field_48)->vf3();
            if (p5 != nullptr) {
                p5->Unk_5cbe50_Shift();
                p5->field_78 = self->field_b8;
                p5->field_70 = self->field_b0;
                p5->field_88 = self->field_a8;
                p5->field_80 = self->field_a0;
            }
        }
    }
    p7 = self->field_2b0;
    if (p7 != nullptr) {
        p8 = p7->field_80;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_c62e30_Self_2b0_80_48*>(&p8->field_48)->vf2();
            p9 = p8->field_60;
            if (p9 != nullptr) {
                r1 = p9->vf0();
                p10 = Unk_23991b0::Unk_GetType();
                p11 = r1;
                for (;;) {
                    if (p11 == nullptr) {
                        p12 = nullptr;
                        goto label1;
                    }
                    if (p11 == p10) {
                        break;
                    }
                    p13 = p11->field_0;
                    p11 = p13;
                }
                p12 = reinterpret_cast<Unk_5cbe20*>(reinterpret_cast<u8*>(p9) - 0x50);
            } else {
                p12 = nullptr;
            }
        label1:;
            reinterpret_cast<Unk_c62e30_Self_2b0_80_48*>(&p8->field_48)->vf3();
            if (p12 != nullptr) {
                p12->Unk_5cbe50_Shift();
                p12->field_78 = self->field_b8;
                p12->field_70 = self->field_b0;
                p12->field_88 = self->field_a8;
                p12->field_80 = self->field_a0;
            }
        }
    }
    if (self->field_340 == 0) {
        return;
    }
    self->field_318 = self->field_b8;
    self->field_310 = self->field_b0;
    self->field_340 = 0;
}

// 0x7100c63170
void Unk_c63170(void* a0) {
    Unk_c63170_Self* self = static_cast<Unk_c63170_Self*>(a0);
    Unk_c63170_Self_358* p0;
    Unk_c63170_Self_358_80* p1;
    Unk_c63170_Self_358_80_60* p2;
    Unk_239a418_Type* r0;
    Unk_239a418_Type* p3;
    Unk_239a418_Type* p4;
    Unk_5cbe20* p5;
    Unk_239a418_Type* p6;
    Unk_c63170_Self_350* p7;
    Unk_c63170_Self_350_80* p8;
    Unk_c63170_Self_350_80_60* p9;
    Unk_239a418_Type* r1;
    Unk_239a418_Type* p10;
    Unk_239a418_Type* p11;
    Unk_5cbe20* p12;
    Unk_239a418_Type* p13;
    p0 = self->field_358;
    if (p0 != nullptr) {
        p1 = p0->field_80;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_c63170_Self_358_80_48*>(&p1->field_48)->vf2();
            p2 = p1->field_60;
            if (p2 != nullptr) {
                r0 = p2->vf0();
                p3 = Unk_2399268::Unk_GetType();
                p4 = r0;
                for (;;) {
                    if (p4 == nullptr) {
                        p5 = nullptr;
                        goto label0;
                    }
                    if (p4 == p3) {
                        break;
                    }
                    p6 = p4->field_0;
                    p4 = p6;
                }
                p5 = reinterpret_cast<Unk_5cbe20*>(reinterpret_cast<u8*>(p2) - 0x50);
            } else {
                p5 = nullptr;
            }
        label0:;
            reinterpret_cast<Unk_c63170_Self_358_80_48*>(&p1->field_48)->vf3();
            if (p5 != nullptr) {
                p5->Unk_5cbe50_Shift();
                p5->field_1b0 = false;
                p5->field_78 = self->field_b8;
                p5->field_70 = self->field_b0;
                p5->field_88 = self->field_a8;
                p5->field_80 = self->field_a0;
            }
        }
    }
    p7 = self->field_350;
    if (p7 == nullptr) {
        return;
    }
    p8 = p7->field_80;
    if (p8 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_c63170_Self_350_80_48*>(&p8->field_48)->vf2();
    p9 = p8->field_60;
    if (p9 != nullptr) {
        r1 = p9->vf0();
        p10 = Unk_23991b0::Unk_GetType();
        p11 = r1;
        for (;;) {
            if (p11 == nullptr) {
                p12 = nullptr;
                goto label1;
            }
            if (p11 == p10) {
                break;
            }
            p13 = p11->field_0;
            p11 = p13;
        }
        p12 = reinterpret_cast<Unk_5cbe20*>(reinterpret_cast<u8*>(p9) - 0x50);
    } else {
        p12 = nullptr;
    }
label1:;
    reinterpret_cast<Unk_c63170_Self_350_80_48*>(&p8->field_48)->vf3();
    if (p12 == nullptr) {
        return;
    }
    p12->Unk_5cbe50_Shift();
    p12->field_78 = self->field_b8;
    p12->field_70 = self->field_b0;
    p12->field_88 = self->field_a8;
    p12->field_80 = self->field_a0;
}

// 0x7100c65570
u64 Unk_c65570(void* a0, void*) {
    Unk_c65570_Self* self = static_cast<Unk_c65570_Self*>(a0);
    u64 r0 = nn::os::GetCurrentThread();
    u64 c0 = 0;
    bool b0 = __atomic_compare_exchange_n(&self->field_f0, &c0, r0, false, __ATOMIC_ACQUIRE,
                                          __ATOMIC_ACQUIRE);
    if (!b0) {
        bool b1;
        do {
            Unk_5cf8f0(reinterpret_cast<nn::os::LightEventType*>(self->field_e4));
            u64 c1 = 0;
            b1 = __atomic_compare_exchange_n(&*&self->field_f0, &c1, r0, false, __ATOMIC_ACQUIRE,
                                             __ATOMIC_ACQUIRE);
        } while (!b1);
    }
    Unk_c65570_Self_140_0** p0 = self->field_140;
    Unk_c65570_Self_140_0** p1 = self->field_148;
    u64 v2;
    if (p0 != p1) {
        Unk_c65570_Self_140_0** p2 = p0;
        u64 v0 = 0;
        do {
            void* r1 = reinterpret_cast<Unk_c65570_Self_140_0_8*>(&(*p2)->field_8)->vf0();
            void* r2 = Unk_2399bf0::Unk_GetType();
            u64 v1;
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r1),
                            static_cast<Unk_239a418_Type*>(r2))) {
                v1 = v0;
            } else {
                v1 = v0 + 1;
            }
            p2 = p2 + 1;
            v0 = v1;
        } while (p2 != p1);
        v2 = v0;
    } else {
        v2 = 0;
    }
    Unk_c65570_Self_110_0** p3 = self->field_110;
    Unk_c65570_Self_110_0** p4 = self->field_118;
    u64 v5;
    if (p3 != p4) {
        Unk_c65570_Self_110_0** p5 = p3;
        u64 v3 = 0;
        do {
            void* r3 = reinterpret_cast<Unk_c65570_Self_110_0_8*>(&(*p5)->field_8)->vf0();
            void* r4 = Unk_2399bf0::Unk_GetType();
            u64 v4;
            if (!Unk_IsKind(static_cast<Unk_239a418_Type*>(r3),
                            static_cast<Unk_239a418_Type*>(r4))) {
                v4 = v3;
            } else {
                v4 = v3 + 1;
            }
            p5 = p5 + 1;
            v3 = v4;
        } while (p5 != p4);
        v5 = v3;
    } else {
        v5 = 0;
    }
    u64 v6 = v5 + v2;
    __atomic_exchange_n(&*&self->field_f0, 0, __ATOMIC_RELEASE);
    Unk_5cf8e0(reinterpret_cast<nn::os::LightEventType*>(self->field_e4));
    return v6;
}
