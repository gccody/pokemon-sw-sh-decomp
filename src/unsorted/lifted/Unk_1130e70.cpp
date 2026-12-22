// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline Unk_239a418_Type& Unk_239a418_RootType() {
    static Unk_239a418_Type type(nullptr);
    return type;
}
inline Unk_239a418_Type* Unk_239a418_GetType() {
    static Unk_239a418_Type type(&Unk_239a418_RootType());
    return &type;
}
struct Unk_1130e70_S7;
struct Unk_1130e70_S5;
struct Unk_1130e70_S3;
struct Unk_1130e70_S1;
struct Unk_1130e70_S0 {
    u64 _0[0xb];
    Unk_1130e70_S7* field_58;
    u8 _60[0x8];
    Unk_1130e70_S5* field_68;
    u8 _70[0x10];
    Unk_1130e70_S3* field_80;
    u8 _88[0x8];
    Unk_1130e70_S1* field_90;
};
PKMN_OFFSET_ASSERT(Unk_1130e70_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1130e70_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1130e70_S0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1130e70_S0, field_90, 0x90);
struct Unk_1130e70_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1130e70_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1130e70_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1130e70_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1130e70_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1130e70_S1, field_48, 0x48);
struct Unk_1130e70_S3 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1130e70_S3, field_48, 0x48);
struct Unk_1130e70_S5 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1130e70_S5, field_48, 0x48);
struct Unk_1130e70_S7 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1130e70_S7, field_48, 0x48);
struct Unk_2419968_0 {
    virtual ~Unk_2419968_0();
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
    u8 _8[0x40];
};
struct Unk_2419968_48 {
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
struct Unk_2419968_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_2419968 : Unk_2419968_0, Unk_2419968_48, Unk_2419968_50 {
    ~Unk_2419968();
    Unk_2419968() {}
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
struct Unk_1131030_S7;
struct Unk_1131030_S5;
struct Unk_1131030_S3;
struct Unk_1131030_S1;
struct Unk_1131030_S0 {
    u64 _0[0xb];
    Unk_1131030_S7* field_58;
    u8 _60[0x8];
    Unk_1131030_S5* field_68;
    u8 _70[0x10];
    Unk_1131030_S3* field_80;
    u8 _88[0x8];
    Unk_1131030_S1* field_90;
};
PKMN_OFFSET_ASSERT(Unk_1131030_S0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1131030_S0, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1131030_S0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_1131030_S0, field_90, 0x90);
struct Unk_1131030_S2 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1131030_S4 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1131030_S6 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1131030_S8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_1131030_S1 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1131030_S1, field_48, 0x48);
struct Unk_1131030_S3 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1131030_S3, field_48, 0x48);
struct Unk_1131030_S5 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1131030_S5, field_48, 0x48);
struct Unk_1131030_S7 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1131030_S7, field_48, 0x48);
struct Unk_27ea0f8 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};

// 0x7101130e70
u64 Unk_1130e70(void* a0) {
    Unk_1130e70_S0* self = reinterpret_cast<Unk_1130e70_S0*>(static_cast<u8*>(a0) - 0x48);
    new (self) Unk_2419968;
    Unk_1130e70_S1* p0 = self->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1130e70_S2*>(&p0->field_48)->vf3();
        self->field_90 = nullptr;
    }
    Unk_1130e70_S3* p1 = self->field_80;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1130e70_S4*>(&p1->field_48)->vf3();
        self->field_80 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_1130e70_S5* p2 = self->field_68;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1130e70_S6*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_1130e70_S7* p3 = self->field_58;
    if (p3 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_1130e70_S8*>(&p3->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}

// 0x7101131030
u64 Unk_1131030(void* a0) {
    Unk_1131030_S0* self = reinterpret_cast<Unk_1131030_S0*>(static_cast<u8*>(a0) - 0x50);
    new (self) Unk_2419968;
    Unk_1131030_S1* p0 = self->field_90;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1131030_S2*>(&p0->field_48)->vf3();
        self->field_90 = nullptr;
    }
    Unk_1131030_S3* p1 = self->field_80;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1131030_S4*>(&p1->field_48)->vf3();
        self->field_80 = nullptr;
    }
    new (self) Unk_2399bf0;
    Unk_1131030_S5* p2 = self->field_68;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_1131030_S6*>(&p2->field_48)->vf3();
        self->field_68 = nullptr;
    }
    new (self) Unk_23c1b18;
    Unk_1131030_S7* p3 = self->field_58;
    if (p3 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_1131030_S8*>(&p3->field_48)->vf3();
    self->field_58 = nullptr;
    return r0;
}
