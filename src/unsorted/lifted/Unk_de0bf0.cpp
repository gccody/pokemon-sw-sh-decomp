// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_de0bf0_Self_58;
struct Unk_de0bf0_Self_a0;
struct Unk_de0bf0_Self_b0;
struct Unk_de0bf0_Self_e0;
struct Unk_de0bf0_Self_f0_0;
struct Unk_de0bf0_Self_140;
struct Unk_de0bf0_Self_150;
struct Unk_de0bf0_Self_180;
struct Unk_de0bf0_Self_190_0;
struct Unk_de0bf0_Self_200;
struct Unk_de0bf0_Self_210;
struct Unk_de0bf0_Self_240;
struct Unk_de0bf0_Self_250_0;
struct Unk_239a418_0 {
    virtual ~Unk_239a418_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_239a418_48 {
    virtual ~Unk_239a418_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a418_50 {
    virtual void vf50_0();
    virtual ~Unk_239a418_50() {}
};
struct Unk_239a418 : Unk_239a418_0, Unk_239a418_48, Unk_239a418_50 {
    inline ~Unk_239a418();
    static void operator delete(void*) {}
    Unk_de0bf0_Self_58* field_58;
    u8 _60[0x20];
    u8 field_80[0x20];
    Unk_de0bf0_Self_a0* field_a0;
    u8 _a8[0x8];
    Unk_de0bf0_Self_b0* field_b0;
    u8 _b8[0x8];
    u8 field_c0[0x20];
    Unk_de0bf0_Self_e0* field_e0;
    u8 _e8[0x8];
    Unk_de0bf0_Self_f0_0** field_f0;
    u64 field_f8;
    u64 field_100;
    u8 _108[0x18];
    u8 field_120[0x20];
    Unk_de0bf0_Self_140* field_140;
    u8 _148[0x8];
    Unk_de0bf0_Self_150* field_150;
    u8 _158[0x8];
    u8 field_160[0x20];
    Unk_de0bf0_Self_180* field_180;
    u8 _188[0x8];
    Unk_de0bf0_Self_190_0** field_190;
    u64 field_198;
    u64 field_1a0;
    u8 _1a8[0x38];
    u8 field_1e0[0x20];
    Unk_de0bf0_Self_200* field_200;
    u8 _208[0x8];
    Unk_de0bf0_Self_210* field_210;
    u8 _218[0x8];
    u8 field_220[0x20];
    Unk_de0bf0_Self_240* field_240;
    u8 _248[0x8];
    Unk_de0bf0_Self_250_0** field_250;
    u64 field_258;
    u64 field_260;
};
PKMN_OFFSET_ASSERT(Unk_239a418, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_239a418, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_239a418, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_239a418, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_239a418, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_239a418, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_239a418, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_239a418, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_239a418, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_239a418, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_239a418, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_239a418, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_239a418, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_239a418, field_220, 0x220);
PKMN_OFFSET_ASSERT(Unk_239a418, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_239a418, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_239a418, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_239a418, field_260, 0x260);
struct Unk_23f0bf0 : Unk_239a418 {
    ~Unk_23f0bf0();
    virtual void vf6();
    virtual void vf7();
    static void operator delete(void*) {}
};
struct Unk_de0bf0_Self_f0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_de0bf0_Self_250_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_de0bf0_Self_210 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_de0bf0_Self_240 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_de0bf0_Self_200 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_de0bf0_Self_190_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_de0bf0_Self_150 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_de0bf0_Self_180 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_de0bf0_Self_140 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_de0bf0_Self_b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_de0bf0_Self_e0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_de0bf0_Self_a0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_de0bf0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_de0bf0_Self_f0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_de0bf0_Self_f0_0, field_48, 0x48);
struct Unk_de0bf0_Self_250_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_de0bf0_Self_250_0, field_48, 0x48);
struct Unk_de0bf0_Self_190_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_de0bf0_Self_190_0, field_48, 0x48);
struct Unk_de0bf0_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_de0bf0_Self_58, field_48, 0x48);
inline Unk_239a418::~Unk_239a418() {
    Unk_de0bf0_Self_58* p0 = static_cast<Unk_23f0bf0*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_de0bf0_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_23f0bf0*>(this)->field_58 = nullptr;
}

// 0x7100de0bf0
Unk_23f0bf0::~Unk_23f0bf0() {
    u64 v0 = field_f8;
    if (v0 != 0) {
        Unk_de0bf0_Self_f0_0** p1 = field_f0;
        Unk_de0bf0_Self_f0_0** p2 = p1;
        u64 v1 = v0;
        do {
            Unk_de0bf0_Self_f0_0* p3 = *p2;
            u64 v2 = v1 - 1;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_de0bf0_Self_f0_0_48*>(&p3->field_48)->vf3();
                *p2 = nullptr;
            }
            p2 = p2 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    u64 v3 = field_258;
    field_f8 = 0;
    if (v3 != 0) {
        Unk_de0bf0_Self_250_0** p4 = field_250;
        Unk_de0bf0_Self_250_0** p5 = p4;
        u64 v4 = v3;
        do {
            Unk_de0bf0_Self_250_0* p6 = *p5;
            u64 v5 = v4 - 1;
            if (p6 != nullptr) {
                reinterpret_cast<Unk_de0bf0_Self_250_0_48*>(&p6->field_48)->vf3();
                *p5 = nullptr;
            }
            p5 = p5 + 1;
            v4 = v5;
        } while (v4 != 0);
    }
    u64 v6 = field_260;
    if (v6 != 0) {
        void* p7 = field_250;
        field_210->vf3(p7, v6 << 3, 8);
    }
    Unk_de0bf0_Self_240* p8 = field_240;
    if (static_cast<void*>(reinterpret_cast<Unk_de0bf0_Self_240*>(field_220)) != p8) {
        if (p8 != nullptr) {
            p8->vf5();
        }
    } else {
        p8->vf4();
    }
    Unk_de0bf0_Self_200* p9 = field_200;
    if (static_cast<void*>(reinterpret_cast<Unk_de0bf0_Self_200*>(field_1e0)) != p9) {
        if (p9 != nullptr) {
            p9->vf5();
        }
    } else {
        p9->vf4();
    }
    u64 v7 = field_198;
    if (v7 != 0) {
        Unk_de0bf0_Self_190_0** p10 = field_190;
        Unk_de0bf0_Self_190_0** p11 = p10;
        u64 v8 = v7;
        do {
            Unk_de0bf0_Self_190_0* p12 = *p11;
            u64 v9 = v8 - 1;
            if (p12 != nullptr) {
                reinterpret_cast<Unk_de0bf0_Self_190_0_48*>(&p12->field_48)->vf3();
                *p11 = nullptr;
            }
            p11 = p11 + 1;
            v8 = v9;
        } while (v8 != 0);
    }
    u64 v10 = field_1a0;
    if (v10 != 0) {
        void* p13 = field_190;
        field_150->vf3(p13, v10 << 3, 8);
    }
    Unk_de0bf0_Self_180* p14 = field_180;
    if (static_cast<void*>(reinterpret_cast<Unk_de0bf0_Self_180*>(field_160)) != p14) {
        if (p14 != nullptr) {
            p14->vf5();
        }
    } else {
        p14->vf4();
    }
    Unk_de0bf0_Self_140* p15 = field_140;
    if (static_cast<void*>(reinterpret_cast<Unk_de0bf0_Self_140*>(field_120)) != p15) {
        if (p15 != nullptr) {
            p15->vf5();
        }
    } else {
        p15->vf4();
    }
    u64 v11 = field_f8;
    if (v11 != 0) {
        Unk_de0bf0_Self_f0_0** p16 = field_f0;
        Unk_de0bf0_Self_f0_0** p17 = p16;
        u64 v12 = v11;
        do {
            Unk_de0bf0_Self_f0_0* p18 = *p17;
            u64 v13 = v12 - 1;
            if (p18 != nullptr) {
                reinterpret_cast<Unk_de0bf0_Self_f0_0_48*>(&p18->field_48)->vf3();
                *p17 = nullptr;
            }
            p17 = p17 + 1;
            v12 = v13;
        } while (v12 != 0);
    }
    u64 v14 = field_100;
    if (v14 != 0) {
        void* p19 = field_f0;
        field_b0->vf3(p19, v14 << 3, 8);
    }
    Unk_de0bf0_Self_e0* p20 = field_e0;
    if (static_cast<void*>(reinterpret_cast<Unk_de0bf0_Self_e0*>(field_c0)) != p20) {
        if (p20 != nullptr) {
            p20->vf5();
        }
    } else {
        p20->vf4();
    }
    Unk_de0bf0_Self_a0* p21 = field_a0;
    if (static_cast<void*>(reinterpret_cast<Unk_de0bf0_Self_a0*>(field_80)) != p21) {
        if (p21 != nullptr) {
            p21->vf5();
        }
    } else {
        p21->vf4();
    }
}
