// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>
#include "unsorted/registry/Unk_236d228.h"

struct Unk_23f4660;
struct Unk_23f4760;
struct Unk_5cfaf0_Name;
struct Unk_e807f0;
struct Unk_effe50;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
inline bool Unk_IsKind(Unk_239a418_Type* type, Unk_239a418_Type* kind) {
    for (; type != nullptr; type = type->field_0) {
        if (type == kind)
            return true;
    }
    return false;
}
struct Unk_23f5318 {
    static Unk_239a418_Type* Unk_GetType();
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
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23f5318::Unk_GetType());
        return &type;
    }
    u8 _58[0x520];
};
struct Unk_f01320_Self_580;
struct Unk_f01320_Self_708;
struct Unk_23f9c00 : Unk_23f41d0 {
    ~Unk_23f9c00();
    static void operator delete(void*) {}
    u8 field_578[0x8];
    Unk_f01320_Self_580* field_580;
    u8 _588[0x8];
    u64 field_590;
    u8 _598[0x168];
    u8 field_700[0x8];
    Unk_f01320_Self_708* field_708;
    u8 _710[0x8];
    u64 field_718;
};
PKMN_OFFSET_ASSERT(Unk_23f9c00, field_578, 0x578);
PKMN_OFFSET_ASSERT(Unk_23f9c00, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_23f9c00, field_590, 0x590);
PKMN_OFFSET_ASSERT(Unk_23f9c00, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_23f9c00, field_708, 0x708);
PKMN_OFFSET_ASSERT(Unk_23f9c00, field_718, 0x718);
struct Unk_f01320_Self_708 {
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
struct Unk_f01320_Self_580 {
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
struct Unk_23dad10 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_23dad10() {}
};
struct Unk_23daca0 {
    virtual ~Unk_23daca0();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23daca0() {}
};
struct Unk_23dac60 {
    virtual ~Unk_23dac60();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    Unk_23dac60() {}
};
struct Unk_23dace0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    Unk_23dace0() {}
};
struct Unk_f0a290_Self_70;
struct Unk_f0a290_Local50_18;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_f0a290_Self_70* field_0;
    u64 field_8;
    u64 field_10;
    Unk_f0a290_Local50_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_18, 0x18);
struct Unk_f0a290_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_f0a290_Self_60;
struct Unk_f0a290_Self_68;
struct Unk_23fac70;
struct Unk_23faea0;
struct Unk_f0a290_Self {
    u64 _0[0xc];
    Unk_f0a290_Self_60* field_60;
    Unk_f0a290_Self_68* field_68;
    Unk_f0a290_Self_70* field_70;
    Unk_23fac70* field_78;
    Unk_23faea0* field_80;
};
PKMN_OFFSET_ASSERT(Unk_f0a290_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f0a290_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_f0a290_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_f0a290_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_f0a290_Self, field_80, 0x80);
struct Unk_a7bb80_Views;
struct Unk_f0a290_Self_60_60 {
    virtual Unk_239a418_Type* vf0();
    u8 _8[0x4f0];
    Unk_a7bb80_Views* field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_f0a290_Self_60_60, field_4f8, 0x4f8);
struct Unk_a7bb80_Views {
    template <class T0>
    T0* Unk_a7bb80(const Unk_5cfaf0_Name&);
};
struct Unk_23fac70;
struct Unk_f0a290_Local50_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23faea0;
struct Unk_f0a290_Result3;
struct Unk_f0a290_Self_68_60 {
    virtual Unk_f0a290_Result3* vf0();
    u8 _8[0x8];
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_f0a290_Self_68_60, field_10, 0x10);
struct Unk_f0a290_Self_60 {
    u64 _0[0xc];
    Unk_f0a290_Self_60_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f0a290_Self_60, field_60, 0x60);
struct Unk_f0a290_Self_68 {
    u64 _0[0xc];
    Unk_f0a290_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_f0a290_Self_68, field_60, 0x60);
struct Unk_f0a290_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f0a290_Self_70, field_48, 0x48);
struct Unk_f0a290_Local50_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f0a290_Local50_18, field_48, 0x48);
struct Unk_f0a290_Result3 {
    Unk_f0a290_Result3* field_0;
};
PKMN_OFFSET_ASSERT(Unk_f0a290_Result3, field_0, 0x0);
struct Unk_23f9b50 {
    static Unk_f0a290_Result3* Unk_GetType();
};
struct Unk_f0cb30_Self {
    u64 _0[0x20];
    u8 field_100[0x3c0];
    u64 field_4c0;
    u8 _4c8[0x104];
    u32 field_5cc;
};
PKMN_OFFSET_ASSERT(Unk_f0cb30_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_f0cb30_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_f0cb30_Self, field_5cc, 0x5cc);
struct Unk_e84190_Result {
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
};
extern u64 Unk_27d9330;
extern u64 Unk_27d9328;
struct Unk_f0af10_Self;
void Unk_f0b600(Unk_f0af10_Self*, u32);
void Unk_f0b810(void*, u32);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_effe50_call(Unk_effe50*);
Unk_e84190_Result* Unk_e84190(Unk_23f4760*, const u64&);
void Unk_1500c40(u64);
void Unk_e807f0_call(Unk_e807f0*, bool);

// 0x7100f01320
Unk_23f9c00::~Unk_23f9c00() {
    new (reinterpret_cast<u8*>(this) + 0x700) Unk_23dad10;
    Unk_27d9330 = 0;
    if (field_718 != 0) {
        field_708->vf23();
    }
    reinterpret_cast<Unk_236d228*>(field_700)->~Unk_236d228();
    new (reinterpret_cast<u8*>(this) + 0x550) Unk_23dac60;
    new (reinterpret_cast<u8*>(this) + 0x578) Unk_23dace0;
    Unk_27d9328 = 0;
    u64 v0 = field_590;
    if (v0 != 0) {
        field_580->vf23();
    }
    reinterpret_cast<Unk_236d228*>(field_578)->~Unk_236d228();
    new (reinterpret_cast<u8*>(this) + 0x550) Unk_23daca0;
}

// 0x7100f0a290
void Unk_f0a290(void* a0) {
    Unk_f0a290_Self* self = static_cast<Unk_f0a290_Self*>(a0);
    Unk_d0c0_String l0("State_Loading_First");
    Unk_f0a290_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_f0a290_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    Unk_f0a290_Self_60_60* p1 = self->field_60->field_60;
    Unk_239a418_Type* r0 = p1->vf0();
    Unk_239a418_Type* p2 = Unk_23f41d0::Unk_GetType();
    Unk_239a418_Type* p3 = r0;
    for (;;) {
        if (p3 == p2) {
            break;
        }
        Unk_239a418_Type* p4 = p3->field_0;
        p3 = p4;
    }
    Unk_a7bb80_Views* p5 = p1->field_4f8;
    l0.field_0 = reinterpret_cast<Unk_f0a290_Self_70*>(0xe6cfca7764f6dd3d);
    l0.field_8 = reinterpret_cast<u64>("BackGround");
    l0.field_10 = 0xa;
    l0.field_18 = nullptr;
    Unk_23fac70* r1 = p5->Unk_a7bb80<Unk_23fac70>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_f0a290_Local50_18* p6 = l0.field_18;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_f0a290_Local50_18_48*>(&p6->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_78 = r1;
    l0.field_0 = reinterpret_cast<Unk_f0a290_Self_70*>(0x46013ec08bdf7153);
    l0.field_8 = reinterpret_cast<u64>("Entry");
    l0.field_10 = 5;
    l0.field_18 = nullptr;
    Unk_23faea0* r2 = p5->Unk_a7bb80<Unk_23faea0>(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
    Unk_f0a290_Local50_18* p7 = l0.field_18;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_f0a290_Local50_18_48*>(&p7->field_48)->vf3();
        l0.field_18 = nullptr;
    }
    self->field_80 = r2;
    Unk_f0a290_Self_68_60* p8 = self->field_68->field_60;
    Unk_f0a290_Result3* r3 = p8->vf0();
    Unk_f0a290_Result3* r4 = Unk_23f9b50::Unk_GetType();
    Unk_f0a290_Result3* p9 = r3;
    for (;;) {
        if (p9 == r4) {
            break;
        }
        Unk_f0a290_Result3* p10 = p9->field_0;
        p9 = p10;
    }
    Unk_f0b600(reinterpret_cast<Unk_f0af10_Self*>(r2), p8->field_10);
    Unk_f0b810(self->field_80, 0);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_80), true, true);
    Unk_f0a290_Self_68* p11 = self->field_68;
    void* p13;
    if (p11 != nullptr) {
        Unk_f0a290_Self_68_60* p12 = p11->field_60;
        if (p12 == nullptr ||
            !Unk_IsKind(reinterpret_cast<Unk_239a418_Type*>(p12->vf0()),
                        reinterpret_cast<Unk_239a418_Type*>(Unk_23f9b50::Unk_GetType()))) {
            p13 = nullptr;
        } else {
            p13 = reinterpret_cast<u8*>(p12) - 0x50;
        }
    } else {
        p13 = nullptr;
    }
    Unk_effe50_call(static_cast<Unk_effe50*>(p13));
}

// 0x7100f0cb30
void Unk_f0cb30(void* a0) {
    Unk_f0cb30_Self* self = static_cast<Unk_f0cb30_Self*>(a0);
    self->field_5cc = 0;
    void* p0 = self->field_100;
    u64 l0;
    l0 = 0xb45bcccff4ab5923;
    Unk_e84190_Result* r0 = Unk_e84190(static_cast<Unk_23f4760*>(p0), *&l0);
    if (r0 != nullptr) {
        r0->vf10();
    }
    u64 v0 = self->field_4c0;
    if (v0 != 0) {
        Unk_1500c40(v0);
    }
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self), false);
}
