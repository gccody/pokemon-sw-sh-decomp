// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_11d7760;
struct Unk_11d7760_arg1;
struct Unk_11d7770;
struct Unk_11d7770_arg1;
struct Unk_11e1200_Bound;
struct Unk_11e1230;
struct Unk_11e1250;
struct Unk_241c218_Vec;
struct Unk_241c3c0;
struct Unk_ead0f0_Random;
template <typename>
struct Unk_59bee0_Tag;
struct Unk_239a418_Type {
    explicit Unk_239a418_Type(Unk_239a418_Type* parent) : field_0(parent) {}
    Unk_239a418_Type* field_0;
};
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct Unk_2421120 {
    u32 _0[0x1f];
    f32 field_7c;
    u8 _80[0x50];
    f32 field_d0;
};
PKMN_OFFSET_ASSERT(Unk_2421120, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(Unk_2421120, field_d0, 0xd0);
struct Unk_11d59e0_Self {
    u64 _0[0x46];
    void* field_230;
    u8 _238[0x88];
    f32 field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_11d59e0_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_11d59e0_Self, field_2c0, 0x2c0);
struct Unk_11d59e0_S0 {
    u64 _0[0x1];
};
struct Unk_11d6700_Self {
    u64 _0[0x43];
    f32 field_218;
};
PKMN_OFFSET_ASSERT(Unk_11d6700_Self, field_218, 0x218);
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_98, 0x98);
struct Unk_11d70e0_Self {
    u64 _0[0x1a];
    struct {
        u64 field_d0;
        u64 field_d8;
        u64 field_e0;
        u64 field_e8;
    };
    u8 field_f0[0xf0];
    void* field_1e0;
    u8 _1e8[0x20];
    void* field_208;
    bool field_210;
    u8 _211[0x13];
    bool field_224;
    u8 _225[0x3];
    u32 field_228;
};
PKMN_OFFSET_ASSERT(Unk_11d70e0_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_11d70e0_Self, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_11d70e0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_11d70e0_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_11d70e0_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_11d70e0_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_11d70e0_Self, field_208, 0x208);
PKMN_OFFSET_ASSERT(Unk_11d70e0_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_11d70e0_Self, field_224, 0x224);
PKMN_OFFSET_ASSERT(Unk_11d70e0_Self, field_228, 0x228);
struct Unk_11d70e0_Local40_18;
struct Unk_11d70e0_Local40 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    Unk_11d70e0_Local40_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_11d70e0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_11d70e0_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_11d70e0_Local40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11d70e0_Local40, field_18, 0x18);
struct Unk_11d70e0_Local40_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_11d70e0_Local40_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11d70e0_Local40_18, field_48, 0x48);
struct Unk_11da2d0_Self {
    u64 _0[0x11];
    s32 field_88;
};
PKMN_OFFSET_ASSERT(Unk_11da2d0_Self, field_88, 0x88);
struct Unk_24202e0 {
    u64 _0[0x11];
    f32 field_88;
    u8 _8c[0x8];
    f32 field_94;
};
PKMN_OFFSET_ASSERT(Unk_24202e0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_24202e0, field_94, 0x94);
struct Unk_11ddea0_Self {
    u64 _0[0x8d];
    void* field_468;
};
PKMN_OFFSET_ASSERT(Unk_11ddea0_Self, field_468, 0x468);
struct Unk_11ddea0_S0 {
    u64 _0[0x1];
};
struct Unk_11de330_Self {
    u64 _0[0xa4];
    struct {
        u64 field_520;
        u64 field_528;
        u64 field_530;
        u64 field_538;
    };
    u8 field_540[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11de330_Self, field_520, 0x520);
PKMN_OFFSET_ASSERT(Unk_11de330_Self, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_11de330_Self, field_530, 0x530);
PKMN_OFFSET_ASSERT(Unk_11de330_Self, field_538, 0x538);
PKMN_OFFSET_ASSERT(Unk_11de330_Self, field_540, 0x540);
struct Unk_11de330_Arg1 {
    u64 _0[0x2];
    u64 field_10;
    u8 _18[0x8];
    u8 field_20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_11de330_Arg1, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_11de330_Arg1, field_20, 0x20);
struct Unk_11de6c0_Self_68_60 {
    virtual Unk_239a418_Type* vf0();
};
struct Unk_24209b8 {
    u8 _0[0x75];
    bool field_75;
};
PKMN_OFFSET_ASSERT(Unk_24209b8, field_75, 0x75);
struct Unk_2421a40;
struct Unk_11de6c0_Self_68;
struct Unk_11de6c0_Self {
    u64 _0[0xd];
    Unk_11de6c0_Self_68* field_68;
    u8 _70[0x10];
    struct {
        u64 field_80;
        u64 field_88;
        u64 field_90;
        u64 field_98;
    };
    u8 field_a0[0x8];
    u64 field_a8;
    u64 field_b0;
    u8 _b8[0x48];
    u32 field_100;
    u8 _104[0x2fc];
    void* field_400;
    void* field_408;
    void* field_410;
    void* field_418;
    void* field_420;
    void* field_428;
    void* field_430;
    void* field_438;
    u8 _440[0x28];
    void* field_468;
};
PKMN_OFFSET_ASSERT(Unk_11de6c0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_11de6c0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11de6c0_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_11de6c0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_11de6c0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_11de6c0_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_11de6c0_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_11de6c0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_11de6c0_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_11de6c0_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_11de6c0_Self, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_11de6c0_Self, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_11de6c0_Self, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_11de6c0_Self, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_11de6c0_Self, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_11de6c0_Self, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_11de6c0_Self, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_11de6c0_Self, field_468, 0x468);
struct Unk_11de6c0_Self_68 {
    u64 _0[0xc];
    Unk_11de6c0_Self_68_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_11de6c0_Self_68, field_60, 0x60);
struct Unk_11de6c0_S0 {
    u64 _0[0x1];
};
struct Unk_11de6c0_S1 {
    u64 _0[0x1];
};
struct Unk_11de6c0_S2 {
    u64 _0[0x1];
};
struct Unk_11de6c0_S3 {
    u64 _0[0x1];
};
struct Unk_11de6c0_S4 {
    u64 _0[0x1];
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
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
u64 Unk_11d5a50(void*, bool);
void Unk_11cdcf0(void*);
void Unk_112e3e0(void*, bool);
f32 Unk_ead150(Unk_ead0f0_Random*, f32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
void Unk_68d950(void*, bool);
void Unk_11d7680(void*, void*) __attribute__((visibility("hidden")));
void Unk_11d7750_update() __attribute__((visibility("hidden")));
void Unk_11d7760_set(const Unk_11d7760*, Unk_11d7760_arg1*) __attribute__((visibility("hidden")));
void Unk_11d7770_set(const Unk_11d7770*, Unk_11d7770_arg1*) __attribute__((visibility("hidden")));
void Unk_112e580(Unk_241c3c0*, const Unk_241c218_Vec&);
void Unk_1128e40(void*);
extern u8 Unk_1f07af0;
s32 Unk_11da340(void*);
void Unk_11da5c0(void*, u32);
void Unk_11da650(void*, u32);
void Unk_11cbb30_call(void*);
void Unk_11e4c30_call(void*);
void* Unk_11c9150(void*, void*);
void* Unk_11c9430(void*, void*);
void Unk_11e1200_call(Unk_11e1200_Bound*, u64);
void Unk_11e1220_update();
void Unk_11e1230_set(const Unk_11e1230*, Unk_11e1230*);
void Unk_11e1250_set(const Unk_11e1250*, Unk_11e1250*);

// 0x71011d59e0
Unk_2421120* Unk_11d59e0(void* a0) {
    Unk_11d59e0_Self* self = static_cast<Unk_11d59e0_Self*>(a0);
    Unk_11d59e0_S0 l0;
    Unk_2421120* r0 = Unk_59bee0<Unk_2421120>(static_cast<Unk_27771c8*>(self->field_230),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_2421120>*>(&l0));
    if (r0 != nullptr) {
        f32 v0 = r0->field_7c;
        f32 v2;
        if (!(v0 <= 0.0f)) {
            f32 v1 = r0->field_d0;
            v2 = v1 / v0;
        } else {
            v2 = 0.0f;
        }
        if (!!(v2 > self->field_2c0 + 0.4f)) {
            return reinterpret_cast<Unk_2421120*>(Unk_11d5a50(self, 0));
        }
        return r0;
    }
    return r0;
}

// 0x71011d6700
void Unk_11d6700(void* a0) {
    Unk_11d6700_Self* self = static_cast<Unk_11d6700_Self*>(a0);
    Unk_11cdcf0(self);
    Unk_112e3e0(self, false);
    f32 r0 = Unk_ead150(static_cast<Unk_ead0f0_Random*>(Unk_24ba5a8->field_98), 1.0f);
    self->field_218 =
        (r0 + 0.0f + Unk_ead150(static_cast<Unk_ead0f0_Random*>(Unk_24ba5a8->field_98), 1.0f)) *
            0.5f +
        1.0f;
}

// 0x71011d70e0
Unk_11d70e0_Local40_18* Unk_11d70e0(void* a0) {
    Unk_11d70e0_Self* self = static_cast<Unk_11d70e0_Self*>(a0);
    void* p0 = self->field_208;
    if (p0 != nullptr) {
        Unk_68d950(p0, 1);
    }
    void* p1 = self->field_1e0;
    if (p1 != nullptr) {
        Unk_68d950(p1, 1);
    }
    u64 v0 = self->field_d8;
    self->field_224 = false;
    self->field_210 = false;
    Unk_11d70e0_Self** p2;
    if (v0 != 0) {
        self->field_e0 = 0;
        self->field_e8 = 0;
        self->field_d0 = 0;
        self->field_d8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<Unk_11d70e0_Self**>(self->field_f0));
        p2 = reinterpret_cast<Unk_11d70e0_Self**>(self->field_f0);
    } else {
        p2 = reinterpret_cast<Unk_11d70e0_Self**>(self->field_f0);
    }
    *p2 = self;
    self->field_d0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11d7680));
    self->field_d8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11d7750_update));
    self->field_e0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11d7760_set));
    self->field_e8 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11d7770_set));
    Unk_112e580(reinterpret_cast<Unk_241c3c0*>(self),
                *reinterpret_cast<Unk_241c218_Vec*>(&Unk_1f07af0));
    self->field_228 = 0;
    Unk_11d70e0_Local40 l0;
    l0.field_0 = 0x7128cfbd7b7d375f;
    l0.field_8 = reinterpret_cast<u64>("Play_Camp_Cooking_TrueLove_Ready");
    l0.field_10 = 0x20;
    l0.field_18 = nullptr;
    Unk_1128e40(&l0);
    Unk_11d70e0_Local40_18* p3 = l0.field_18;
    if (p3 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_11d70e0_Local40_18_48*>(&p3->field_48)->vf3();
        l0.field_18 = nullptr;
        return reinterpret_cast<Unk_11d70e0_Local40_18*>(r0);
    }
    return p3;
}

// 0x71011da2d0
void Unk_11da2d0(void* a0) {
    Unk_11da2d0_Self* self = static_cast<Unk_11da2d0_Self*>(a0);
    s32 r0 = Unk_11da340(self);
    if (r0 < self->field_88) {
        Unk_11da5c0(self, r0);
    }
    if (r0 <= self->field_88) {
        self->field_88 = r0;
        return;
    }
    Unk_11da650(self, r0);
    self->field_88 = r0;
}

// 0x71011ddea0
f32 Unk_11ddea0(void* a0) {
    Unk_11ddea0_Self* self = static_cast<Unk_11ddea0_Self*>(a0);
    Unk_11ddea0_S0 l0;
    Unk_24202e0* r0 = Unk_59bee0<Unk_24202e0>(static_cast<Unk_27771c8*>(self->field_468),
                                              *reinterpret_cast<Unk_59bee0_Tag<Unk_24202e0>*>(&l0));
    if (r0 != nullptr) {
        return r0->field_94 / r0->field_88;
    }
    return 0.0f;
}

// 0x71011de330
void Unk_11de330(void* a0, void* a1) {
    Unk_11de330_Self* self = static_cast<Unk_11de330_Self*>(a0);
    Unk_11de330_Arg1* p1_ = static_cast<Unk_11de330_Arg1*>(a1);
    u64 v0 = self->field_528;
    if (v0 != 0) {
        void* p0 = self->field_540;
        self->field_530 = 0;
        self->field_538 = 0;
        self->field_520 = 0;
        self->field_528 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    u64 v1 = p1_->field_10;
    if (v1 == 0) {
        return;
    }
    reinterpret_cast<void (*)(void*, void*)>(v1)(p1_->field_20, self->field_540);
    *reinterpret_cast<Unk_Block<0x20>*>(&self->field_520) =
        *reinterpret_cast<Unk_Block<0x20>*>(p1_);
}

// 0x71011de6c0
void Unk_11de6c0(void* a0) {
    Unk_11de6c0_Self* self = static_cast<Unk_11de6c0_Self*>(a0);
    Unk_11de6c0_S3 l3;
    Unk_11de6c0_S4 l4;
    Unk_11de6c0_S2 l2;
    Unk_11de6c0_S1 l1;
    Unk_11de6c0_S0 l0;
    Unk_11de6c0_Self_68* p0;
    Unk_11de6c0_Self_68_60* p1;
    Unk_11de6c0_Self_68_60* p2;
    Unk_239a418_Type* r0;
    Unk_239a418_Type* p3;
    Unk_239a418_Type* p4;
    Unk_239a418_Type* p5;
    Unk_239a418_Type* p6;
    void* p7;
    void* p8;
    void* p9;
    void* p10;
    void* p11;
    void* p12;
    void* p13;
    void* p14;
    void* p15;
    u64 v0;
    Unk_11de6c0_Self** p16;
    p0 = self->field_68;
    if (p0 != nullptr) {
        p1 = p0->field_60;
        p2 = p1;
    } else {
        p2 = nullptr;
    }
    if (p2 != nullptr) {
        r0 = p2->vf0();
        p3 = Unk_27771c8::Unk_GetType();
        p4 = r0;
        for (;;) {
            if (p4 == nullptr) {
                p5 = p4;
                goto label0;
            }
            if (p4 == p3) {
                break;
            }
            p6 = p4->field_0;
            p4 = p6;
        }
        p5 = reinterpret_cast<Unk_239a418_Type*>(reinterpret_cast<u8*>(p2) - 0x50);
    } else {
        p5 = nullptr;
    }
label0:;
    Unk_59bee0<Unk_24209b8>(reinterpret_cast<Unk_27771c8*>(p5),
                            *reinterpret_cast<Unk_59bee0_Tag<Unk_24209b8>*>(&l0))
        ->field_75 = false;
    p7 = self->field_468;
    if (p7 != nullptr) {
        Unk_11cbb30_call(Unk_59bee0<Unk_24202e0>(
            static_cast<Unk_27771c8*>(p7), *reinterpret_cast<Unk_59bee0_Tag<Unk_24202e0>*>(&l1)));
        Unk_11e4c30_call(
            Unk_59bee0<Unk_2421a40>(static_cast<Unk_27771c8*>(self->field_468),
                                    *reinterpret_cast<Unk_59bee0_Tag<Unk_2421a40>*>(&l2)));
    }
    p8 = self->field_400;
    if (p8 != nullptr) {
        Unk_112e3e0(Unk_11c9150(p8, &l3), false);
    }
    p9 = self->field_408;
    if (p9 != nullptr) {
        Unk_112e3e0(Unk_11c9150(p9, &l3), false);
    }
    p10 = self->field_410;
    if (p10 != nullptr) {
        Unk_112e3e0(Unk_11c9150(p10, &l3), false);
    }
    p11 = self->field_418;
    if (p11 != nullptr) {
        Unk_112e3e0(Unk_11c9150(p11, &l3), false);
    }
    p12 = self->field_420;
    if (p12 != nullptr) {
        Unk_112e3e0(Unk_11c9430(p12, &l4), false);
    }
    p13 = self->field_428;
    if (p13 != nullptr) {
        Unk_112e3e0(Unk_11c9430(p13, &l4), false);
    }
    p14 = self->field_430;
    if (p14 != nullptr) {
        Unk_112e3e0(Unk_11c9430(p14, &l4), false);
    }
    p15 = self->field_438;
    if (p15 != nullptr) {
        Unk_112e3e0(Unk_11c9430(p15, &l4), false);
    }
    self->field_100 = 2;
    v0 = self->field_88;
    if (v0 != 0) {
        self->field_90 = 0;
        self->field_98 = 0;
        self->field_80 = 0;
        self->field_88 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(reinterpret_cast<Unk_11de6c0_Self**>(self->field_a0));
        p16 = reinterpret_cast<Unk_11de6c0_Self**>(self->field_a0);
    } else {
        p16 = reinterpret_cast<Unk_11de6c0_Self**>(self->field_a0);
    }
    *p16 = self;
    self->field_a8 = 0x100;
    self->field_b0 = 1;
    self->field_80 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11e1200_call));
    self->field_88 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11e1220_update));
    self->field_90 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11e1230_set));
    self->field_98 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_11e1250_set));
}
