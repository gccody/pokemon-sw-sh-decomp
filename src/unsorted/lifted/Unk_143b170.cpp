// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1443dd0;
struct Unk_1443df0;
struct Unk_14aaec0_Parts;
struct Unk_239a418_Allocator;
struct Unk_143b170_Result;
struct Unk_143b170_Self_68_60 {
    virtual Unk_143b170_Result* vf0();
    u8 _8[0x10];
    void* field_18;
    u8 _20[0x28];
    u64* field_48;
};
PKMN_OFFSET_ASSERT(Unk_143b170_Self_68_60, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_143b170_Self_68_60, field_48, 0x48);
struct Unk_143b170_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_143b170_S2 {
    u8 _0[0x8];
    u8 field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_143b170_S2, field_8, 0x8);
struct Unk_143b170_Self_68 {
    u8 _0[0x60];
    Unk_143b170_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_143b170_Self_68, field_60, 0x60);
struct Unk_143b170_Self {
    u8 _0[0x68];
    Unk_143b170_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_143b170_Self, field_68, 0x68);
struct Unk_143b170_Result {
    Unk_143b170_Result* field_0;
};
PKMN_OFFSET_ASSERT(Unk_143b170_Result, field_0, 0x0);
struct Unk_143b170_S0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_143b170_S0, field_48, 0x48);
struct Unk_243b980 {
    static Unk_143b170_Result* Unk_GetType();
};
struct Unk_143d530_Self_60_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_143d530_Self_60;
struct Unk_143d530_Self {
    u8 _0[0x8];
    void* field_8;
    u8 _10[0x50];
    Unk_143d530_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_143d530_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_143d530_Self, field_60, 0x60);
struct Unk_143d530_Self_60 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_143d530_Self_60, field_48, 0x48);
struct Unk_143d530_S0 {
    u8 _0[0x8];
};
struct Unk_23f41d0_0 {
    virtual ~Unk_23f41d0_0();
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
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23f41d0_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23f41d0 : Unk_23f41d0_0, Unk_23f41d0_48, Unk_23f41d0_50 {
    ~Unk_23f41d0();
    Unk_23f41d0(Unk_239a418_Allocator*);
    u8 _58[0x4f8];
};
struct Unk_243bcf0 : Unk_23f41d0 {
    ~Unk_243bcf0();
    Unk_243bcf0(void*);
    u8 field_550[0x1b0];
    u64 field_700;
};
PKMN_OFFSET_ASSERT(Unk_243bcf0, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_243bcf0, field_700, 0x700);
struct Unk_243be38 {
    Unk_243be38();
};
struct Unk_143fbb0_Self {
    u8 _0[0xb8];
    void* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_143fbb0_Self, field_b8, 0xb8);
struct Unk_1442dc0_Self_5d0;
struct Unk_23f4660 {
    ~Unk_23f4660();
    u8 _0[0x5d0];
    Unk_1442dc0_Self_5d0* field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d0, 0x5d0);
struct Unk_1442dc0_Self_5d0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1442dc0_Self_5d0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1442dc0_Self_5d0, field_48, 0x48);
struct Unk_243bf78_0 {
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
    u8 _8[0x40];
};
struct Unk_243bf78_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_243bf78_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_243bf78 : Unk_243bf78_0, Unk_243bf78_48, Unk_243bf78_50 {
    void vf0();
    Unk_243bf78() {}
};
struct Unk_1443600_Self {
    u64 field_0;
    u8 _8[0x8];
    u64 field_10;
    u64 field_18;
    bool field_20;
    u8 _21[0xf];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u8 _50[0x60];
    u64 field_b0;
    u64 field_b8;
    u64 field_c0;
    u64 field_c8;
    u8 _d0[0x60];
    u64 field_130;
    u64 field_138;
    u64 field_140;
    u64 field_148;
    u8 _150[0x60];
    u64 field_1b0;
    u64 field_1b8;
    u64 field_1c0;
    u64 field_1c8;
    u8 _1d0[0x60];
    u32 field_230;
};
PKMN_OFFSET_ASSERT(Unk_1443600_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1443600_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1443600_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_1443600_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_1443600_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1443600_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1443600_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1443600_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_1443600_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_1443600_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_1443600_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_1443600_Self, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_1443600_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_1443600_Self, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_1443600_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_1443600_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_1443600_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_1443600_Self, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_1443600_Self, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_1443600_Self, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_1443600_Self, field_230, 0x230);
struct Unk_14aad40_Result {
    u8 _0[0x30];
    u64 field_30;
    u8 _38[0x20];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_1446b50_Self {
    u8 _0[0x2b0];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_1446b50_Self, field_2b0, 0x2b0);
struct Unk_1447d70_S1 {
    u8 _0[0x888];
    u64 field_888;
};
PKMN_OFFSET_ASSERT(Unk_1447d70_S1, field_888, 0x888);
struct Unk_1447d70_S0 {
    u8 _0[0x2688];
    u64 field_2688;
};
PKMN_OFFSET_ASSERT(Unk_1447d70_S0, field_2688, 0x2688);
struct Unk_1447d70_Self {
    u8 _0[0x610];
    u8 field_610[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1447d70_Self, field_610, 0x610);
struct Unk_14486e0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14486e0_Self_2b0;
struct Unk_14486e0_Self {
    u8 _0[0x2b0];
    Unk_14486e0_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_14486e0_Self, field_2b0, 0x2b0);
struct Unk_14486e0_Self_2b0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14486e0_Self_2b0, field_48, 0x48);
struct Unk_1448ae0_Self_2b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1448ae0_Self_2b0;
struct Unk_1448ae0_Self {
    u8 _0[0x2b0];
    Unk_1448ae0_Self_2b0* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_1448ae0_Self, field_2b0, 0x2b0);
struct Unk_1448ae0_Self_2b0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1448ae0_Self_2b0, field_48, 0x48);
struct Unk_1448b70_S0 {
    u8 _0[0x18];
    u64 field_18;
    u8 _20[0x58];
};
PKMN_OFFSET_ASSERT(Unk_1448b70_S0, field_18, 0x18);
struct Unk_1449380_Self {
    u8 _0[0x610];
    u8 field_610[0x278];
    u8 field_888[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1449380_Self, field_610, 0x610);
PKMN_OFFSET_ASSERT(Unk_1449380_Self, field_888, 0x888);
void Unk_eba300(void*, u32);
Unk_143d530_Self_60* Unk_eba3b0(void*, void*);
void Unk_eb9000(void*);
bool Unk_e7ea20(void*);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);
extern u8 Unk_1f354b8 __attribute__((visibility("hidden")));
s16 Unk_1443df0_get(const Unk_1443df0*);
s16 Unk_1443dd0_get(const Unk_1443dd0*);
void Unk_14ab040(u64, const u64&, u32);
extern u8 Unk_1f354c8 __attribute__((visibility("hidden")));
extern u8 Unk_1f354b0 __attribute__((visibility("hidden")));
void Unk_1443e10(void*, void*);
void Unk_14ba4c0(void*);

// 0x710143b170
bool Unk_143b170(u64 a0, u32 a1) {
    Unk_143b170_Self_68_60* p0 = reinterpret_cast<Unk_143b170_Self*>(a0)->field_68->field_60;
    Unk_143b170_Result* r0 = p0->vf0();
    Unk_143b170_Result* r1 = Unk_243b980::Unk_GetType();
    Unk_143b170_Result* p1 = r0;
    for (;;) {
        if (p1 == r1) {
            break;
        }
        Unk_143b170_Result* p2 = p1->field_0;
        p1 = p2;
    }
    Unk_143b170_S0* p3 = reinterpret_cast<Unk_143b170_S0*>(static_cast<u64*>(p0->field_18)[a1]);
    if (p3 != nullptr) {
        reinterpret_cast<Unk_143b170_S1*>(&p3->field_48)->vf2();
    }
    Unk_eba300(p3, 1);
    Unk_143b170_S2* p4 = &static_cast<Unk_143b170_S2*>(reinterpret_cast<void*>(*p0->field_48))[a1];
    u8 v0 = p4->field_8;
    p4->field_8 = 0;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_143b170_S1*>(&p3->field_48)->vf3();
        return v0 != 0;
    }
    return v0 != 0;
}

// 0x710143d530
void Unk_143d530(void* a0) {
    Unk_143d530_Self* self = static_cast<Unk_143d530_Self*>(a0);
    Unk_143d530_S0 l0;
    Unk_143d530_Self_60* r0 = Unk_eba3b0(&l0, self->field_8);
    if (r0 != nullptr) {
        reinterpret_cast<Unk_143d530_Self_60_48*>(&r0->field_48)->vf2();
    }
    Unk_143d530_Self_60* p0 = self->field_60;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_143d530_Self_60_48*>(&p0->field_48)->vf3();
        self->field_60 = nullptr;
    }
    self->field_60 = r0;
    Unk_eb9000(r0);
}

// 0x710143f690
Unk_243bcf0::Unk_243bcf0(void* a0) : Unk_23f41d0(static_cast<Unk_239a418_Allocator*>(a0)) {
    new (reinterpret_cast<Unk_243be38*>(field_550)) Unk_243be38();
    field_700 = 0;
}

// 0x710143fbb0
bool Unk_143fbb0(void* a0) {
    Unk_143fbb0_Self* self = static_cast<Unk_143fbb0_Self*>(a0);
    void* p0 = self->field_b8;
    if (p0 == nullptr) {
        return true;
    }
    return Unk_e7ea20(p0);
}

// 0x7101442dc0
void Unk_1442dc0(void* a0) {
    new (a0) Unk_243bf78;
    Unk_1442dc0_Self_5d0* p0 = static_cast<Unk_23f4660*>(a0)->field_5d0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1442dc0_Self_5d0_48*>(&p0->field_48)->vf3();
        static_cast<Unk_23f4660*>(a0)->field_5d0 = nullptr;
    }
    static_cast<Unk_23f4660*>(a0)->~Unk_23f4660();
}

// 0x7101443600
void Unk_1443600(void* a0) {
    Unk_1443600_Self* self = static_cast<Unk_1443600_Self*>(a0);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x6) = 0;
    self->field_0 = 0;
    self->field_20 = false;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(self) + 0x22) = 0xffff;
    self->field_230 = 0;
    self->field_10 = 0;
    self->field_18 = 0;
    self->field_40 = 0;
    self->field_48 = 0;
    self->field_30 = 0;
    self->field_38 = 0;
    self->field_c0 = 0;
    self->field_c8 = 0;
    self->field_b0 = 0;
    self->field_b8 = 0;
    self->field_140 = 0;
    self->field_148 = 0;
    self->field_130 = 0;
    self->field_138 = 0;
    self->field_1c0 = 0;
    self->field_1c8 = 0;
    self->field_1b0 = 0;
    self->field_1b8 = 0;
}

// 0x7101446b50
void Unk_1446b50(void* a0) {
    Unk_1446b50_Self* self = static_cast<Unk_1446b50_Self*>(a0);
    Unk_14aad40_Result* r0 = Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0),
                                         *reinterpret_cast<u64*>(&Unk_1f354b8));
    r0->field_30 = 0;
    r0->field_58 |= 0x10;
}

// 0x7101447d70
u64 Unk_1447d70(void* a0) {
    Unk_1447d70_Self* self = static_cast<Unk_1447d70_Self*>(a0);
    s32 v0 = Unk_1443df0_get(reinterpret_cast<const Unk_1443df0*>(self->field_610));
    if (v0 >= 0) {
        return reinterpret_cast<Unk_1447d70_S0*>(reinterpret_cast<u64>(self) +
                                                 static_cast<s64>(v0) * static_cast<s64>(0x28))
            ->field_2688;
    }
    s32 v1 = Unk_1443dd0_get(reinterpret_cast<const Unk_1443dd0*>(self->field_610));
    if (v1 < 0) {
        return 0xcbf29ce484222645;
    }
    return reinterpret_cast<Unk_1447d70_S1*>(reinterpret_cast<u64>(self) +
                                             static_cast<s64>(v1) * static_cast<s64>(0x78))
        ->field_888;
}

// 0x71014486e0
void Unk_14486e0(void* a0, u32 a1) {
    Unk_14486e0_Self* self = static_cast<Unk_14486e0_Self*>(a0);
    Unk_14486e0_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_14486e0_Self_2b0_48*>(&p0->field_48)->vf2();
        Unk_14ab040(reinterpret_cast<u64>(p0), *reinterpret_cast<u64*>(&Unk_1f354c8), a1 & 1);
        reinterpret_cast<Unk_14486e0_Self_2b0_48*>(&p0->field_48)->vf3();
        return;
    }
    Unk_14ab040(0, *reinterpret_cast<u64*>(&Unk_1f354c8), a1 & 1);
}

// 0x7101448ae0
void Unk_1448ae0(void* a0, u32 a1) {
    Unk_1448ae0_Self* self = static_cast<Unk_1448ae0_Self*>(a0);
    Unk_1448ae0_Self_2b0* p0 = self->field_2b0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1448ae0_Self_2b0_48*>(&p0->field_48)->vf2();
        Unk_14ab040(reinterpret_cast<u64>(p0), *reinterpret_cast<u64*>(&Unk_1f354b0), a1 & 1);
        reinterpret_cast<Unk_1448ae0_Self_2b0_48*>(&p0->field_48)->vf3();
        return;
    }
    Unk_14ab040(0, *reinterpret_cast<u64*>(&Unk_1f354b0), a1 & 1);
}

// 0x7101448b70
u64 Unk_1448b70(u64 a0, u32 a1) {
    if (a1 > 0x3b) {
        return 0xcbf29ce484222645;
    }
    return reinterpret_cast<Unk_1448b70_S0*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(a0)) +
                                             0x870)[a1]
        .field_18;
}

// 0x7101449160
bool Unk_1449160(void* a0) {
    return static_cast<s8*>(a0)[0x31b8] >= 0;
}

// 0x7101449380
void Unk_1449380(void* a0) {
    Unk_1449380_Self* self = static_cast<Unk_1449380_Self*>(a0);
    Unk_1443e10(self->field_610, self->field_888);
}

// 0x7101449f00
void Unk_1449f00(void* a0) {
    Unk_14ba4c0(a0);
    operator delete(a0);
}
