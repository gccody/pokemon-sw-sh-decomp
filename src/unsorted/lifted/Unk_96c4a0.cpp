// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_ee72b0_Owner;
template <typename>
struct Unk_239a418_Ref;
template <typename>
struct Unk_59bee0_Tag;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
struct Unk_27771d8 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_27771c8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771d8::Unk_GetType());
        return &type;
    }
};
struct Unk_23dc940 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27771c8::Unk_GetType());
        return &type;
    }
};
struct Unk_27d61c0 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dc940::Unk_GetType());
        return &type;
    }
};
struct Unk_24ba5a8_Data_0_88_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_96f410_Arg2_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_96f410_Self_0_400_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_88;
struct Unk_24ba5a8_Data_0 {
    u8 _0[0x88];
    Unk_24ba5a8_Data_0_88* field_88;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_88, 0x88);
struct Unk_96f410_Self_0_400;
struct Unk_96f410_Self_0 {
    u8 _0[0x400];
    Unk_96f410_Self_0_400* field_400;
};
PKMN_OFFSET_ASSERT(Unk_96f410_Self_0, field_400, 0x400);
struct Unk_24ba5a8_Data_0_88 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_88, field_48, 0x48);
struct Unk_96f410_Arg2_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_96f410_Arg2_0, field_48, 0x48);
struct Unk_96f410_Self_0_400 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_96f410_Self_0_400, field_48, 0x48);
struct Unk_9788e0_S0;
struct Unk_9788e0_S4;
struct Unk_9788e0_S2;
struct Unk_9788e0_S1 {
    u8 _0[0x58];
    Unk_9788e0_S0* field_58;
    u8 _60[0x8];
    Unk_9788e0_S4* field_68;
    u8 _70[0x8];
    Unk_9788e0_S2* field_78;
};
PKMN_OFFSET_ASSERT(Unk_9788e0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_9788e0_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_9788e0_S1, field_78, 0x78);
struct Unk_9788e0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9788e0_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9788e0_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_9788e0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9788e0_S2, field_48, 0x48);
struct Unk_9788e0_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9788e0_S4, field_48, 0x48);
struct Unk_9788e0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9788e0_S0, field_48, 0x48);
struct Unk_23c1930_0 {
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
    u8 _8[0x40];
};
struct Unk_23c1930_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_23c1930_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c1930 : Unk_23c1930_0, Unk_23c1930_48, Unk_23c1930_50 {
    void vf0();
    Unk_23c1930() {}
};
struct Unk_23c1b18_0 {
    virtual ~Unk_23c1b18_0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23c1b18_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_23c1b18_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23c1b18 : Unk_23c1b18_0, Unk_23c1b18_48, Unk_23c1b18_50 {
    ~Unk_23c1b18();
    Unk_23c1b18() {}
};
struct Unk_2399bf0_0 {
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
    u8 _8[0x40];
};
struct Unk_2399bf0_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf48_10();
    virtual void vf48_11();
};
struct Unk_2399bf0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2399bf0 : Unk_2399bf0_0, Unk_2399bf0_48, Unk_2399bf0_50 {
    void vf0();
    Unk_2399bf0() {}
};
struct Unk_9789a0_S0;
struct Unk_9789a0_S4;
struct Unk_9789a0_S2;
struct Unk_9789a0_S1 {
    u8 _0[0x58];
    Unk_9789a0_S0* field_58;
    u8 _60[0x8];
    Unk_9789a0_S4* field_68;
    u8 _70[0x8];
    Unk_9789a0_S2* field_78;
};
PKMN_OFFSET_ASSERT(Unk_9789a0_S1, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_9789a0_S1, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_9789a0_S1, field_78, 0x78);
struct Unk_9789a0_S3 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9789a0_S5 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_9789a0_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_9789a0_S2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9789a0_S2, field_48, 0x48);
struct Unk_9789a0_S4 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9789a0_S4, field_48, 0x48);
struct Unk_9789a0_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_9789a0_S0, field_48, 0x48);
struct Unk_23f7d18 {};
struct Unk_9871c0_Self {
    u8 _0[0x8];
    Unk_23f7d18** field_8;
};
PKMN_OFFSET_ASSERT(Unk_9871c0_Self, field_8, 0x8);
struct Unk_9871c0_S0 {
    u8 _0[0x8];
};
void Unk_ee74b0(const Unk_ee72b0_Owner*, const Unk_239a418_Ref<Unk_239a418>&);
void Unk_ed2fe0(u64, u64);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);

// 0x710096c4a0
Unk_239a418_Type* Unk_96c4a0(void*) {
    return Unk_27d61c0::Unk_GetType();
}

// 0x710096f410
void Unk_96f410(void* a0, u64 a1, void* a2) {
    Unk_96f410_Self_0** self = static_cast<Unk_96f410_Self_0**>(a0);
    Unk_96f410_Arg2_0** p2_ = static_cast<Unk_96f410_Arg2_0**>(a2);
    Unk_96f410_Arg2_0* p0 = *p2_;
    Unk_24ba5a8_Data_0* p1 = Unk_24ba5a8;
    Unk_96f410_Self_0* p2 = *self;
    Unk_24ba5a8_Data_0_88* p3 = p1->field_88;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p3->field_48)->vf2();
    }
    Unk_96f410_Arg2_0* l0;
    l0 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_96f410_Arg2_0_48*>(&p0->field_48)->vf2();
    }
    Unk_ee74b0(reinterpret_cast<const Unk_ee72b0_Owner*>(p3),
               *reinterpret_cast<Unk_239a418_Ref<Unk_239a418>*>(&l0));
    Unk_96f410_Arg2_0* p4 = l0;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_96f410_Arg2_0_48*>(&p4->field_48)->vf3();
        l0 = nullptr;
    }
    if (p3 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_88_48*>(&p3->field_48)->vf3();
    }
    Unk_96f410_Self_0_400* p5 = p2->field_400;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_96f410_Self_0_400_48*>(&p5->field_48)->vf2();
        Unk_ed2fe0(reinterpret_cast<u64>(p5), reinterpret_cast<u64>(p0));
        reinterpret_cast<Unk_96f410_Self_0_400_48*>(&p5->field_48)->vf3();
        return;
    }
    Unk_ed2fe0(0, reinterpret_cast<u64>(p0));
}

// 0x71009788e0
Unk_9788e0_S0* Unk_9788e0(void* a0) {
    Unk_9788e0_S1* self = reinterpret_cast<Unk_9788e0_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23c1930;
    Unk_9788e0_S2* p0 = self->field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_9788e0_S3*>(&p0->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_9788e0_S4* p1 = self->field_68;
    new (self) Unk_2399bf0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_9788e0_S5*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_9788e0_S0* p2 = self->field_58;
    new (self) Unk_23c1b18;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_9788e0_S6*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_9788e0_S0*>(r0);
    }
    return p2;
}

// 0x71009789a0
Unk_9789a0_S0* Unk_9789a0(void* a0) {
    Unk_9789a0_S1* self = reinterpret_cast<Unk_9789a0_S1*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_23c1930;
    Unk_9789a0_S2* p0 = self->field_78;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_9789a0_S3*>(&p0->field_48)->vf3();
        self->field_78 = nullptr;
    }
    Unk_9789a0_S4* p1 = self->field_68;
    new (self) Unk_2399bf0;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_9789a0_S5*>(&p1->field_48)->vf3();
        self->field_68 = nullptr;
    }
    Unk_9789a0_S0* p2 = self->field_58;
    new (self) Unk_23c1b18;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_9789a0_S6*>(&p2->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_9789a0_S0*>(r0);
    }
    return p2;
}

// 0x71009871c0
void* Unk_9871c0(void* a0, void* a1) {
    Unk_9871c0_Self* self = static_cast<Unk_9871c0_Self*>(a0);
    void** p1_ = static_cast<void**>(a1);
    void* p0 = *p1_;
    Unk_23f7d18** p1 = self->field_8;
    Unk_23f7d18* p2 = *p1;
    if (p0 != nullptr && p2 == nullptr) {
        Unk_9871c0_S0 l0;
        Unk_23f7d18* r0 = Unk_59bee0<Unk_23f7d18>(
            static_cast<Unk_27771c8*>(p0), *reinterpret_cast<Unk_59bee0_Tag<Unk_23f7d18>*>(&l0));
        Unk_23f7d18** p3 = self->field_8;
        *p3 = r0;
        return r0;
    }
    return p0;
}
