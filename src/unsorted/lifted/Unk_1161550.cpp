// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_11364d0_Vector;
struct Unk_113e9c0;
struct Unk_113e9c0_arg1;
struct Unk_241b640;
struct Unk_241b710_Self;
struct Unk_241c218_Pair;
struct __Float32x4_t;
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
struct Unk_1161550_Local20 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1161550_Local20, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1161550_Local20, field_8, 0x8);
struct Unk_1161550_Local30 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1161550_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1161550_Local30, field_8, 0x8);
struct Unk_1161550_Self {
    u8 _0[0x180];
    u64 field_180;
    u64 field_188;
};
PKMN_OFFSET_ASSERT(Unk_1161550_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_1161550_Self, field_188, 0x188);
struct Unk_1162ca0_Local30 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1162ca0_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1162ca0_Local30, field_8, 0x8);
struct Unk_1162ca0_Self_60;
struct Unk_1162ca0_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual bool vf8();
    u8 _8[0x58];
    Unk_1162ca0_Self_60* field_60;
    Unk_1162ca0_Self_60* field_68;
};
PKMN_OFFSET_ASSERT(Unk_1162ca0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1162ca0_Self, field_68, 0x68);
struct Unk_1162ca0_Self_60 {
    u8 _0[0x10];
    u8 field_10[0x80];
};
PKMN_OFFSET_ASSERT(Unk_1162ca0_Self_60, field_10, 0x10);
struct Unk_1163060_Self_98_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_1163060_Self_98;
struct Unk_1163060_Self {
    u8 _0[0x98];
    Unk_1163060_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_1163060_Self, field_98, 0x98);
struct Unk_1163060_Self_98 {
    u8 _0[0x60];
    Unk_1163060_Self_98_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1163060_Self_98, field_60, 0x60);
struct Unk_27d8f98 {
    static Unk_239a418_Type* Unk_GetType();
};
struct Unk_241b428 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_27d8f98::Unk_GetType());
        return &type;
    }
};
struct Unk_1163860_Self_98_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_1163860_Self_98;
struct Unk_1163860_Self {
    u8 _0[0x98];
    Unk_1163860_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_1163860_Self, field_98, 0x98);
struct Unk_1163860_Self_98 {
    u8 _0[0x60];
    Unk_1163860_Self_98_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1163860_Self_98, field_60, 0x60);
struct Unk_1163930_Self_98_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_1163930_Self_98;
struct Unk_1163930_Self {
    u8 _0[0x98];
    Unk_1163930_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_1163930_Self, field_98, 0x98);
struct Unk_1163930_Self_98 {
    u8 _0[0x60];
    Unk_1163930_Self_98_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_1163930_Self_98, field_60, 0x60);
struct Unk_1163a00_Local18;
struct Unk_1163a00_Arg1 {
    virtual void vf0();
    virtual void vf1();
    virtual Unk_1163a00_Local18 vf2();
};
struct Unk_1163a00_Self_98_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1163a00_Self_98;
struct Unk_1163a00_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x58];
    u8 field_60[0x38];
    Unk_1163a00_Self_98* field_98;
};
PKMN_OFFSET_ASSERT(Unk_1163a00_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1163a00_Self, field_98, 0x98);
struct Unk_1163a00_Local18 {
    Unk_1163a00_Local18() {}
    Unk_1163a00_Local18(const Unk_1163a00_Local18&);
    Unk_1163a00_Self_98* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1163a00_Local18, field_0, 0x0);
struct Unk_1163a00_Self_98 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1163a00_Self_98, field_48, 0x48);
struct Unk_239a418_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    void vf0();
    Unk_239a418();
    u8 _58[0x8];
};
struct Unk_1164f00_Self_70;
struct Unk_241bd00 : Unk_239a418 {
    virtual void vf6();
    void vf0();
    Unk_241bd00(u64, void*);
    u64 field_60;
    bool field_68;
    u8 _69[0x7];
    Unk_1164f00_Self_70* field_70;
    u64 field_78;
    u8 _80[0x10];
    bool field_90;
    u8 _91[0x17];
    bool field_a8;
    u8 _a9[0x17];
    bool field_c0;
    u8 _c1[0x17];
    bool field_d8;
    u8 _d9[0x17];
    bool field_f0;
    u8 _f1[0x17];
    bool field_108;
    u8 _109[0x17];
    bool field_120;
    u8 _121[0x17];
    bool field_138;
    u8 _139[0x17];
    bool field_150;
    u8 _151[0x17];
    bool field_168;
    u8 _169[0x17];
    bool field_180;
    u8 _181[0x17];
    bool field_198;
    u8 _199[0x17];
    bool field_1b0;
    u8 _1b1[0x17];
    bool field_1c8;
    u8 _1c9[0x17];
    bool field_1e0;
    u8 _1e1[0x17];
    bool field_1f8;
    u8 _1f9[0x17];
    bool field_210;
    u8 _211[0x17];
    bool field_228;
    u8 _229[0x17];
    bool field_240;
    u8 _241[0x17];
    bool field_258;
    u8 _259[0x17];
    bool field_270;
    u8 _271[0x17];
    bool field_288;
    u8 _289[0x17];
    bool field_2a0;
    u8 _2a1[0x17];
    bool field_2b8;
    u8 _2b9[0x17];
    bool field_2d0;
    u8 _2d1[0x17];
    bool field_2e8;
    u8 _2e9[0x17];
    bool field_300;
    u8 _301[0x17];
    bool field_318;
    u8 _319[0x17];
    bool field_330;
    u8 _331[0x17];
    bool field_348;
    u8 _349[0x17];
    bool field_360;
    u8 _361[0x17];
    bool field_378;
    u8 _379[0x17];
    bool field_390;
    u8 _391[0x17];
    bool field_3a8;
    u8 _3a9[0x17];
    bool field_3c0;
    u8 _3c1[0x17];
    bool field_3d8;
    u8 _3d9[0x7];
    u8 field_3e0;
    u8 _3e1[0x7];
    bool field_3e8;
};
PKMN_OFFSET_ASSERT(Unk_241bd00, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_108, 0x108);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_228, 0x228);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_288, 0x288);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_2a0, 0x2a0);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_2b8, 0x2b8);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_3a8, 0x3a8);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_241bd00, field_3e8, 0x3e8);
struct Unk_1164f00_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
};
struct Unk_1164f00_Self_70 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1164f00_Self_70, field_48, 0x48);
struct Unk_1165340_Arg1;
struct Unk_1165340_Arg2;
struct Unk_1165340_Arg3;
struct Unk_1165340_Local58 {
    Unk_1165340_Arg1* field_0;
    Unk_1165340_Arg2* field_8;
    Unk_1165340_Arg3* field_10;
};
PKMN_OFFSET_ASSERT(Unk_1165340_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1165340_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1165340_Local58, field_10, 0x10);
struct Unk_1165340_Arg1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_1165340_Arg1* vf3();
};
struct Unk_1165340_Arg2_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1165340_Arg3_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1165340_Self {
    u8 _0[0x3e8];
    u8 field_3e8;
    u8 _3e9[0x7];
    Unk_1165340_Arg1* field_3f0;
    Unk_1165340_Arg2* field_3f8;
    Unk_1165340_Arg3* field_400;
};
PKMN_OFFSET_ASSERT(Unk_1165340_Self, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_1165340_Self, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_1165340_Self, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_1165340_Self, field_400, 0x400);
struct Unk_1165340_Arg1 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1165340_Arg1, field_48, 0x48);
struct Unk_1165340_Arg2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1165340_Arg2, field_48, 0x48);
struct Unk_1165340_Arg3 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1165340_Arg3, field_48, 0x48);
struct Unk_1165610_Arg1;
struct Unk_1165610_Arg2;
struct Unk_1165610_Local40 {
    Unk_1165610_Arg1* field_0;
    Unk_1165610_Arg2* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1165610_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1165610_Local40, field_8, 0x8);
struct Unk_1165610_Arg1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_1165610_Arg1* vf3();
};
struct Unk_1165610_Arg2_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1165610_Self {
    u8 _0[0x3e8];
    u8 field_3e8;
    u8 _3e9[0x7];
    Unk_1165610_Arg1* field_3f0;
    Unk_1165610_Arg2* field_3f8;
    u64 field_400;
};
PKMN_OFFSET_ASSERT(Unk_1165610_Self, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_1165610_Self, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_1165610_Self, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_1165610_Self, field_400, 0x400);
struct Unk_1165610_Arg1 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1165610_Arg1, field_48, 0x48);
struct Unk_1165610_Arg2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1165610_Arg2, field_48, 0x48);
struct Unk_1165890_Arg1;
struct Unk_1165890_Arg2;
struct Unk_1165890_Local50 {
    Unk_1165890_Arg1* field_0;
    Unk_1165890_Arg2* field_8;
};
PKMN_OFFSET_ASSERT(Unk_1165890_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1165890_Local50, field_8, 0x8);
struct Unk_1165890_Arg1_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual Unk_1165890_Arg1* vf3();
};
struct Unk_1165890_Arg2_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_1165890_Self_78;
struct Unk_1165890_Self {
    u8 _0[0x78];
    Unk_1165890_Self_78* field_78;
    u8 _80[0x368];
    u8 field_3e8;
    u8 _3e9[0x7];
    Unk_1165890_Arg1* field_3f0;
    Unk_1165890_Arg2* field_3f8;
    u64 field_400;
};
PKMN_OFFSET_ASSERT(Unk_1165890_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1165890_Self, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_1165890_Self, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_1165890_Self, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_1165890_Self, field_400, 0x400);
struct Unk_1165890_Self_78 {
    u8 _0[0x4f0];
    u64 field_4f0;
    u64 field_4f8;
};
PKMN_OFFSET_ASSERT(Unk_1165890_Self_78, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_1165890_Self_78, field_4f8, 0x4f8);
struct Unk_1165890_Arg3 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_1165890_Arg3, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1165890_Arg3, field_8, 0x8);
struct Unk_1165890_Arg1 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1165890_Arg1, field_48, 0x48);
struct Unk_1165890_Arg2 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_1165890_Arg2, field_48, 0x48);
struct Unk_1165de0_Self {
    u8 _0[0x58];
    u64 field_58;
};
PKMN_OFFSET_ASSERT(Unk_1165de0_Self, field_58, 0x58);
struct Unk_1167c10_Self {
    u8 _0[0x58];
    u64 field_58;
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_1167c10_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1167c10_Self, field_60, 0x60);
struct Unk_27ea870 {
    static Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }
};
bool Unk_113e9c0_check(const Unk_113e9c0*, const Unk_113e9c0_arg1*);
void Unk_1161920(void*, u64);
void Unk_112e920(Unk_239a418*, const Unk_241c218_Pair&);
void Unk_112e750(Unk_241b710_Self*, const Unk_11364d0_Vector&);
void Unk_1163a70(void*);
bool Unk_1144870(void*, u64);
u64 Unk_1165480(void*, u64, u64, void*, void*, void*);
bool Unk_1144c30(void*, u64);
u64 Unk_1165710(void*, u64, u64, void*, void*);
bool Unk_1144cc0_call(void*, u64, void*);

// 0x7101161550
bool Unk_1161550(void* a0) {
    Unk_1161550_Self* self = static_cast<Unk_1161550_Self*>(a0);
    u64 v0 = self->field_180;
    u64 v1 = self->field_188;
    Unk_1161550_Local20 l0;
    l0.field_0 = v0;
    l0.field_8 = v1;
    Unk_1161550_Local30 l1;
    l1.field_0 = 0x7812cfa83cd0147f;
    l1.field_8 = 0;
    return Unk_113e9c0_check(reinterpret_cast<const Unk_113e9c0*>(&l0),
                             reinterpret_cast<const Unk_113e9c0_arg1*>(&l1));
}

// 0x7101162ca0
void* Unk_1162ca0(void* a0, u64 a1, u64 a2) {
    Unk_1162ca0_Self* self = static_cast<Unk_1162ca0_Self*>(a0);
    Unk_1162ca0_Local30 l0;
    l0.field_0 = a1;
    l0.field_8 = a2;
    if (!self->vf8()) {
        return nullptr;
    }
    Unk_1162ca0_Self_60* p0 = self->field_60;
    Unk_1162ca0_Self_60* p1 = self->field_68;
    if (p0 == p1) {
        return nullptr;
    }
    Unk_1162ca0_Self_60* p2 = p0;
    for (;;) {
        if (Unk_113e9c0_check(reinterpret_cast<const Unk_113e9c0*>(p2),
                              reinterpret_cast<const Unk_113e9c0_arg1*>(&l0))) {
            break;
        }
        if (p1 == p2 + 1) {
            return nullptr;
        }
        p2 = p2 + 1;
    }
    return p2->field_10;
}

// 0x7101163060
void Unk_1163060(Unk_241b640* a0, u64 a1) {
    Unk_1163060_Self* self = reinterpret_cast<Unk_1163060_Self*>(a0);
    Unk_1163060_Self_98* p0 = self->field_98;
    Unk_239a418_Type* p5;
    if (p0 != nullptr) {
        Unk_1163060_Self_98_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            Unk_239a418_Type* r0 = p1->vf0();
            Unk_239a418_Type* p2 = Unk_241b428::Unk_GetType();
            if (r0 != nullptr) {
                Unk_239a418_Type* p3 = r0;
                for (;;) {
                    if (p3 == p2) {
                        break;
                    }
                    Unk_239a418_Type* p4 = p3->field_0;
                    if (p4 == nullptr) {
                        p5 = p4;
                        Unk_1161920(p5, a1);
                        return;
                    }
                    p3 = p4;
                }
                p5 = reinterpret_cast<Unk_239a418_Type*>(reinterpret_cast<u8*>(p1) - 0x50);
            } else {
                p5 = r0;
            }
            Unk_1161920(p5, a1);
            return;
        }
    }
    p5 = nullptr;
    Unk_1161920(p5, a1);
}

// 0x7101163860
void Unk_1163860(Unk_241b640* a0, const __Float32x4_t& a1) {
    Unk_1163860_Self* self = reinterpret_cast<Unk_1163860_Self*>(a0);
    Unk_1163860_Self_98* p0 = self->field_98;
    Unk_239a418_Type* p5;
    if (p0 != nullptr) {
        Unk_1163860_Self_98_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            Unk_239a418_Type* r0 = p1->vf0();
            Unk_239a418_Type* p2 = Unk_241b428::Unk_GetType();
            if (r0 != nullptr) {
                Unk_239a418_Type* p3 = r0;
                for (;;) {
                    if (p3 == p2) {
                        break;
                    }
                    Unk_239a418_Type* p4 = p3->field_0;
                    if (p4 == nullptr) {
                        p5 = p4;
                        Unk_112e920(
                            reinterpret_cast<Unk_239a418*>(p5),
                            *reinterpret_cast<Unk_241c218_Pair*>(const_cast<__Float32x4_t*>(&a1)));
                        return;
                    }
                    p3 = p4;
                }
                p5 = reinterpret_cast<Unk_239a418_Type*>(reinterpret_cast<u8*>(p1) - 0x50);
            } else {
                p5 = r0;
            }
            Unk_112e920(reinterpret_cast<Unk_239a418*>(p5),
                        *reinterpret_cast<Unk_241c218_Pair*>(const_cast<__Float32x4_t*>(&a1)));
            return;
        }
    }
    p5 = nullptr;
    Unk_112e920(reinterpret_cast<Unk_239a418*>(p5),
                *reinterpret_cast<Unk_241c218_Pair*>(const_cast<__Float32x4_t*>(&a1)));
}

// 0x7101163930
void Unk_1163930(Unk_241b640* a0, const __Float32x4_t& a1) {
    Unk_1163930_Self* self = reinterpret_cast<Unk_1163930_Self*>(a0);
    Unk_1163930_Self_98* p0 = self->field_98;
    Unk_239a418_Type* p5;
    if (p0 != nullptr) {
        Unk_1163930_Self_98_60* p1 = p0->field_60;
        if (p1 != nullptr) {
            Unk_239a418_Type* r0 = p1->vf0();
            Unk_239a418_Type* p2 = Unk_241b428::Unk_GetType();
            if (r0 != nullptr) {
                Unk_239a418_Type* p3 = r0;
                for (;;) {
                    if (p3 == p2) {
                        break;
                    }
                    Unk_239a418_Type* p4 = p3->field_0;
                    if (p4 == nullptr) {
                        p5 = p4;
                        Unk_112e750(reinterpret_cast<Unk_241b710_Self*>(p5),
                                    *reinterpret_cast<Unk_11364d0_Vector*>(
                                        const_cast<__Float32x4_t*>(&a1)));
                        return;
                    }
                    p3 = p4;
                }
                p5 = reinterpret_cast<Unk_239a418_Type*>(reinterpret_cast<u8*>(p1) - 0x50);
            } else {
                p5 = r0;
            }
            Unk_112e750(reinterpret_cast<Unk_241b710_Self*>(p5),
                        *reinterpret_cast<Unk_11364d0_Vector*>(const_cast<__Float32x4_t*>(&a1)));
            return;
        }
    }
    p5 = nullptr;
    Unk_112e750(reinterpret_cast<Unk_241b710_Self*>(p5),
                *reinterpret_cast<Unk_11364d0_Vector*>(const_cast<__Float32x4_t*>(&a1)));
}

// 0x7101163a00
void Unk_1163a00(void* a0, void* a1) {
    Unk_1163a00_Self* self = static_cast<Unk_1163a00_Self*>(a0);
    Unk_1163a00_Arg1* p1_ = static_cast<Unk_1163a00_Arg1*>(a1);
    Unk_1163a00_Local18 l0 = p1_->vf2();
    Unk_1163a00_Self_98* p0 = self->field_98;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1163a00_Self_98_48*>(&p0->field_48)->vf3();
        self->field_98 = nullptr;
    }
    self->field_98 = l0.field_0;
    self->vf7();
    Unk_1163a70(self->field_60);
}

// 0x7101164f00
Unk_241bd00::Unk_241bd00(u64 a0, void* a1) : Unk_239a418() {
    Unk_1164f00_Self_70** p2_ = static_cast<Unk_1164f00_Self_70**>(a1);
    field_60 = a0;
    field_68 = false;
    Unk_1164f00_Self_70* p0 = *p2_;
    field_70 = p0;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1164f00_Self_70_48*>(&p0->field_48)->vf2();
    }
    field_78 = 0;
    field_90 = false;
    field_a8 = false;
    field_c0 = false;
    field_d8 = false;
    field_f0 = false;
    field_108 = false;
    field_120 = false;
    field_138 = false;
    field_150 = false;
    field_168 = false;
    field_180 = false;
    field_198 = false;
    field_1b0 = false;
    field_1c8 = false;
    field_1e0 = false;
    field_1f8 = false;
    field_210 = false;
    field_228 = false;
    field_240 = false;
    field_258 = false;
    field_270 = false;
    field_288 = false;
    field_2a0 = false;
    field_2b8 = false;
    field_2d0 = false;
    field_2e8 = false;
    field_300 = false;
    field_318 = false;
    field_330 = false;
    field_348 = false;
    field_360 = false;
    field_378 = false;
    field_390 = false;
    field_3a8 = false;
    field_3c0 = false;
    field_3d8 = false;
    field_3e0 = 1;
    field_3e8 = false;
}

// 0x7101165340
Unk_1165340_Arg1* Unk_1165340(void* a0, void* a1, void* a2, void* a3) {
    Unk_1165340_Self* self = static_cast<Unk_1165340_Self*>(a0);
    Unk_1165340_Arg1* p1_ = static_cast<Unk_1165340_Arg1*>(a1);
    Unk_1165340_Arg2* p2_ = static_cast<Unk_1165340_Arg2*>(a2);
    Unk_1165340_Arg3* p3_ = static_cast<Unk_1165340_Arg3*>(a3);
    Unk_1165340_Local58 l0;
    l0.field_0 = p1_;
    if (p1_ != nullptr) {
        reinterpret_cast<Unk_1165340_Arg1_48*>(&p1_->field_48)->vf2();
    }
    l0.field_8 = p2_;
    if (p2_ != nullptr) {
        reinterpret_cast<Unk_1165340_Arg2_48*>(&p2_->field_48)->vf2();
    }
    l0.field_10 = p3_;
    if (p3_ != nullptr) {
        reinterpret_cast<Unk_1165340_Arg3_48*>(&p3_->field_48)->vf2();
    }
    bool r0 = Unk_1144870(&l0, 3);
    Unk_1165340_Arg3* p0 = l0.field_10;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1165340_Arg3_48*>(&p0->field_48)->vf3();
        l0.field_10 = nullptr;
    }
    Unk_1165340_Arg2* p1 = l0.field_8;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_1165340_Arg2_48*>(&p1->field_48)->vf3();
        l0.field_8 = nullptr;
    }
    Unk_1165340_Arg1* p2 = l0.field_0;
    Unk_1165340_Arg1* p3;
    if (p2 != nullptr) {
        Unk_1165340_Arg1* r1 = reinterpret_cast<Unk_1165340_Arg1_48*>(&p2->field_48)->vf3();
        l0.field_0 = nullptr;
        p3 = r1;
    } else {
        p3 = p2;
    }
    if (r0) {
        self->field_3f0 = p1_;
        self->field_3f8 = p2_;
        self->field_400 = p3_;
        if (self->field_3e8 != 0) {
            return p3;
        }
        self->field_3e8 = 1;
        return p3;
    }
    u64 r2 = Unk_1165480(self, 0x9eb173e5a74fab8f, 0, p1_, p2_, p3_);
    if (self->field_3e8 != 0) {
        self->field_3e8 = 0;
        return reinterpret_cast<Unk_1165340_Arg1*>(r2);
    }
    return reinterpret_cast<Unk_1165340_Arg1*>(r2);
}

// 0x7101165610
Unk_1165610_Arg1* Unk_1165610(void* a0, void* a1, void* a2) {
    Unk_1165610_Self* self = static_cast<Unk_1165610_Self*>(a0);
    Unk_1165610_Arg1* p1_ = static_cast<Unk_1165610_Arg1*>(a1);
    Unk_1165610_Arg2* p2_ = static_cast<Unk_1165610_Arg2*>(a2);
    Unk_1165610_Local40 l0;
    l0.field_0 = p1_;
    if (p1_ != nullptr) {
        reinterpret_cast<Unk_1165610_Arg1_48*>(&p1_->field_48)->vf2();
    }
    l0.field_8 = p2_;
    if (p2_ != nullptr) {
        reinterpret_cast<Unk_1165610_Arg2_48*>(&p2_->field_48)->vf2();
    }
    bool r0 = Unk_1144c30(&l0, 2);
    Unk_1165610_Arg2* p0 = l0.field_8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1165610_Arg2_48*>(&p0->field_48)->vf3();
        l0.field_8 = nullptr;
    }
    Unk_1165610_Arg1* p1 = l0.field_0;
    Unk_1165610_Arg1* p2;
    if (p1 != nullptr) {
        Unk_1165610_Arg1* r1 = reinterpret_cast<Unk_1165610_Arg1_48*>(&p1->field_48)->vf3();
        l0.field_0 = nullptr;
        p2 = r1;
    } else {
        p2 = p1;
    }
    if (r0) {
        self->field_3f0 = p1_;
        self->field_3f8 = p2_;
        self->field_400 = 0;
        if (self->field_3e8 != 0) {
            return p2;
        }
        self->field_3e8 = 1;
        return p2;
    }
    u64 r2 = Unk_1165710(self, 0x1e0f2020be5b5db7, 0, p1_, p2_);
    if (self->field_3e8 != 0) {
        self->field_3e8 = 0;
        return reinterpret_cast<Unk_1165610_Arg1*>(r2);
    }
    return reinterpret_cast<Unk_1165610_Arg1*>(r2);
}

// 0x7101165890
Unk_1165890_Arg1* Unk_1165890(void* a0, void* a1, void* a2, void* a3) {
    Unk_1165890_Self* self = static_cast<Unk_1165890_Self*>(a0);
    Unk_1165890_Arg1* p1_ = static_cast<Unk_1165890_Arg1*>(a1);
    Unk_1165890_Arg2* p2_ = static_cast<Unk_1165890_Arg2*>(a2);
    Unk_1165890_Arg3* p3_ = static_cast<Unk_1165890_Arg3*>(a3);
    Unk_1165890_Local50 l0;
    l0.field_0 = p1_;
    if (p1_ != nullptr) {
        reinterpret_cast<Unk_1165890_Arg1_48*>(&p1_->field_48)->vf2();
    }
    l0.field_8 = p2_;
    if (p2_ != nullptr) {
        reinterpret_cast<Unk_1165890_Arg2_48*>(&p2_->field_48)->vf2();
    }
    bool r0 = Unk_1144cc0_call(&l0, 2, p3_);
    Unk_1165890_Arg2* p0 = l0.field_8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_1165890_Arg2_48*>(&p0->field_48)->vf3();
        l0.field_8 = nullptr;
    }
    Unk_1165890_Arg1* p1 = l0.field_0;
    Unk_1165890_Arg1* p2;
    if (p1 != nullptr) {
        Unk_1165890_Arg1* r1 = reinterpret_cast<Unk_1165890_Arg1_48*>(&p1->field_48)->vf3();
        l0.field_0 = nullptr;
        p2 = r1;
    } else {
        p2 = p1;
    }
    if (r0) {
        self->field_3f0 = p1_;
        self->field_3f8 = p2_;
        self->field_400 = 0;
        if (self->field_3e8 != 0) {
            return p2;
        }
        self->field_3e8 = 1;
        return p2;
    }
    u64 r2 = Unk_1165710(self, 0x33561a1671d73258, 0, p1_, p2_);
    if (self->field_3e8 != 0) {
        self->field_3e8 = 0;
    }
    Unk_1165890_Self_78* p3 = self->field_78;
    p3->field_4f8 = p3_->field_8;
    p3->field_4f0 = p3_->field_0;
    return reinterpret_cast<Unk_1165890_Arg1*>(r2);
}

// 0x7101165de0
u64 Unk_1165de0(void* a0, u64 a1) {
    Unk_1165de0_Self* self = static_cast<Unk_1165de0_Self*>(a0);
    return reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(self->field_58)) +
                                  0x70)[a1];
}

// 0x7101167c10
u64 Unk_1167c10(void* a0, u64 a1) {
    Unk_1167c10_Self* self = static_cast<Unk_1167c10_Self*>(a0);
    return reinterpret_cast<u64*>(reinterpret_cast<u8*>(reinterpret_cast<void*>(self->field_58)) +
                                  0x70)[self->field_60 <= a1 ? a1 + 1 : a1];
}

// 0x7101168fa0
Unk_239a418_Type* Unk_1168fa0(void*) {
    return Unk_27ea870::Unk_GetType();
}
