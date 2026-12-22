// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_da9bf0_Self_58;
struct Unk_da9bf0_Self_80;
struct Unk_da9bf0_Self_1da0;
struct Unk_da9bf0_Self_1da8;
struct Unk_da9bf0_Self_1dc8;
struct Unk_da9bf0_Self_1ed8;
struct Unk_da9bf0_Self_1fe8;
struct Unk_da9bf0_Self_20f8;
struct Unk_da9bf0_Self {
    u8 _0[0x58];
    Unk_da9bf0_Self_58* field_58;
    u8 _60[0x20];
    Unk_da9bf0_Self_80* field_80;
    u8 _88[0x1d18];
    Unk_da9bf0_Self_1da0* field_1da0;
    Unk_da9bf0_Self_1da8* field_1da8;
    u8 _1db0[0x10];
    u8 field_1dc0[0x8];
    Unk_da9bf0_Self_1dc8* field_1dc8;
    u64 field_1dd0;
    u64 field_1dd8;
    u64 field_1de0;
    u64 field_1de8;
    u8 field_1df0[0x60];
    u64 field_1e50;
    u64 field_1e58;
    u64 field_1e60;
    u64 field_1e68;
    u8 field_1e70[0x60];
    u8 field_1ed0[0x8];
    Unk_da9bf0_Self_1ed8* field_1ed8;
    u64 field_1ee0;
    u64 field_1ee8;
    u64 field_1ef0;
    u64 field_1ef8;
    u8 field_1f00[0x60];
    u64 field_1f60;
    u64 field_1f68;
    u64 field_1f70;
    u64 field_1f78;
    u8 field_1f80[0x60];
    u8 field_1fe0[0x8];
    Unk_da9bf0_Self_1fe8* field_1fe8;
    u64 field_1ff0;
    u64 field_1ff8;
    u64 field_2000;
    u64 field_2008;
    u8 field_2010[0x60];
    u64 field_2070;
    u64 field_2078;
    u64 field_2080;
    u64 field_2088;
    u8 field_2090[0x60];
    u8 field_20f0[0x8];
    Unk_da9bf0_Self_20f8* field_20f8;
    u64 field_2100;
    u64 field_2108;
    u64 field_2110;
    u64 field_2118;
    u8 field_2120[0x60];
    u64 field_2180;
    u64 field_2188;
    u64 field_2190;
    u64 field_2198;
    u8 field_21a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_1da0, 0x1da0);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_1da8, 0x1da8);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_1dc0, 0x1dc0);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_1dc8, 0x1dc8);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_1dd0, 0x1dd0);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_1dd8, 0x1dd8);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_1de0, 0x1de0);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_1de8, 0x1de8);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_1df0, 0x1df0);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_1e50, 0x1e50);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_1e58, 0x1e58);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_1e60, 0x1e60);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_1e68, 0x1e68);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_1e70, 0x1e70);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_1ed0, 0x1ed0);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_1ed8, 0x1ed8);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_1ee0, 0x1ee0);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_1ee8, 0x1ee8);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_1ef0, 0x1ef0);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_1ef8, 0x1ef8);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_1f00, 0x1f00);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_1f60, 0x1f60);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_1f68, 0x1f68);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_1f70, 0x1f70);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_1f78, 0x1f78);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_1f80, 0x1f80);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_1fe0, 0x1fe0);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_1fe8, 0x1fe8);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_1ff0, 0x1ff0);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_1ff8, 0x1ff8);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_2000, 0x2000);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_2008, 0x2008);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_2010, 0x2010);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_2070, 0x2070);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_2078, 0x2078);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_2080, 0x2080);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_2088, 0x2088);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_2090, 0x2090);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_20f0, 0x20f0);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_20f8, 0x20f8);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_2100, 0x2100);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_2108, 0x2108);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_2110, 0x2110);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_2118, 0x2118);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_2120, 0x2120);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_2180, 0x2180);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_2188, 0x2188);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_2190, 0x2190);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_2198, 0x2198);
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self, field_21a0, 0x21a0);
struct Unk_da9bf0_Self_20f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_da9bf0_Self_1fe8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_da9bf0_Self_1ed8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_da9bf0_Self_1dc8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_da9bf0_Self_1da8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_da9bf0_Self_1da0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_da9bf0_Self_80_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_da9bf0_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_da9bf0_Self_20f8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self_20f8, field_48, 0x48);
struct Unk_da9bf0_Self_1fe8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self_1fe8, field_48, 0x48);
struct Unk_da9bf0_Self_1ed8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self_1ed8, field_48, 0x48);
struct Unk_da9bf0_Self_1dc8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self_1dc8, field_48, 0x48);
struct Unk_da9bf0_Self_1da8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self_1da8, field_48, 0x48);
struct Unk_da9bf0_Self_1da0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self_1da0, field_48, 0x48);
struct Unk_da9bf0_Self_80 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self_80, field_48, 0x48);
struct Unk_da9bf0_Self_58 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_da9bf0_Self_58, field_48, 0x48);
struct Unk_23ef3e8_0 {
    virtual ~Unk_23ef3e8_0();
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
    u8 _8[0x40];
};
struct Unk_23ef3e8_48 {
    virtual void vf48_0();
    virtual void vf48_1();
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_23ef3e8_50 {
    virtual void vf50_0();
    virtual void vf50_1();
    virtual void vf50_2();
};
struct Unk_23ef3e8 : Unk_23ef3e8_0, Unk_23ef3e8_48, Unk_23ef3e8_50 {
    ~Unk_23ef3e8();
    Unk_23ef3e8() {}
};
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
    Unk_239a418() {}
};
struct Unk_23c14c0 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c14c0() {}
};
void Unk_5e2bc0(Unk_239a418*, void*);

// 0x7100da9bf0
Unk_da9bf0_Self_58* Unk_da9bf0(void* a0) {
    Unk_da9bf0_Self* self = static_cast<Unk_da9bf0_Self*>(a0);
    new (self) Unk_23ef3e8;
    new (reinterpret_cast<u8*>(self) + 0x20f0) Unk_23c14c0;
    Unk_da9bf0_Self_20f8* p0 = self->field_20f8;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), self->field_20f0);
        Unk_da9bf0_Self_20f8* p1 = self->field_20f8;
        self->field_20f8 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_da9bf0_Self_20f8_48*>(&p1->field_48)->vf3();
        }
    } else {
        self->field_20f8 = nullptr;
    }
    u64 v0 = self->field_2188;
    if (v0 != 0) {
        self->field_2198 = 0;
        self->field_2190 = 0;
        self->field_2188 = 0;
        self->field_2180 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(self->field_21a0);
    }
    u64 v1 = self->field_2108;
    if (v1 != 0) {
        self->field_2118 = 0;
        self->field_2110 = 0;
        self->field_2108 = 0;
        self->field_2100 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(self->field_2120);
    }
    Unk_da9bf0_Self_20f8* p2 = self->field_20f8;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_da9bf0_Self_20f8_48*>(&p2->field_48)->vf3();
        self->field_20f8 = nullptr;
    }
    Unk_da9bf0_Self_1fe8* p3 = self->field_1fe8;
    new (reinterpret_cast<u8*>(self) + 0x1fe0) Unk_23c14c0;
    if (p3 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p3), self->field_1fe0);
        Unk_da9bf0_Self_1fe8* p4 = self->field_1fe8;
        self->field_1fe8 = nullptr;
        if (p4 != nullptr) {
            reinterpret_cast<Unk_da9bf0_Self_1fe8_48*>(&p4->field_48)->vf3();
        }
    } else {
        self->field_1fe8 = nullptr;
    }
    u64 v2 = self->field_2078;
    if (v2 != 0) {
        self->field_2088 = 0;
        self->field_2080 = 0;
        self->field_2078 = 0;
        self->field_2070 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(self->field_2090);
    }
    u64 v3 = self->field_1ff8;
    if (v3 != 0) {
        self->field_2008 = 0;
        self->field_2000 = 0;
        self->field_1ff8 = 0;
        self->field_1ff0 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(self->field_2010);
    }
    Unk_da9bf0_Self_1fe8* p5 = self->field_1fe8;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_da9bf0_Self_1fe8_48*>(&p5->field_48)->vf3();
        self->field_1fe8 = nullptr;
    }
    Unk_da9bf0_Self_1ed8* p6 = self->field_1ed8;
    new (reinterpret_cast<u8*>(self) + 0x1ed0) Unk_23c14c0;
    if (p6 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p6), self->field_1ed0);
        Unk_da9bf0_Self_1ed8* p7 = self->field_1ed8;
        self->field_1ed8 = nullptr;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_da9bf0_Self_1ed8_48*>(&p7->field_48)->vf3();
        }
    } else {
        self->field_1ed8 = nullptr;
    }
    u64 v4 = self->field_1f68;
    if (v4 != 0) {
        self->field_1f78 = 0;
        self->field_1f70 = 0;
        self->field_1f68 = 0;
        self->field_1f60 = 0;
        reinterpret_cast<void (*)(void*)>(v4)(self->field_1f80);
    }
    u64 v5 = self->field_1ee8;
    if (v5 != 0) {
        self->field_1ef8 = 0;
        self->field_1ef0 = 0;
        self->field_1ee8 = 0;
        self->field_1ee0 = 0;
        reinterpret_cast<void (*)(void*)>(v5)(self->field_1f00);
    }
    Unk_da9bf0_Self_1ed8* p8 = self->field_1ed8;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_da9bf0_Self_1ed8_48*>(&p8->field_48)->vf3();
        self->field_1ed8 = nullptr;
    }
    Unk_da9bf0_Self_1dc8* p9 = self->field_1dc8;
    new (reinterpret_cast<u8*>(self) + 0x1dc0) Unk_23c14c0;
    if (p9 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p9), self->field_1dc0);
        Unk_da9bf0_Self_1dc8* p10 = self->field_1dc8;
        self->field_1dc8 = nullptr;
        if (p10 != nullptr) {
            reinterpret_cast<Unk_da9bf0_Self_1dc8_48*>(&p10->field_48)->vf3();
        }
    } else {
        self->field_1dc8 = nullptr;
    }
    u64 v6 = self->field_1e58;
    if (v6 != 0) {
        self->field_1e68 = 0;
        self->field_1e60 = 0;
        self->field_1e58 = 0;
        self->field_1e50 = 0;
        reinterpret_cast<void (*)(void*)>(v6)(self->field_1e70);
    }
    u64 v7 = self->field_1dd8;
    if (v7 != 0) {
        self->field_1de8 = 0;
        self->field_1de0 = 0;
        self->field_1dd8 = 0;
        self->field_1dd0 = 0;
        reinterpret_cast<void (*)(void*)>(v7)(self->field_1df0);
    }
    Unk_da9bf0_Self_1dc8* p11 = self->field_1dc8;
    if (p11 != nullptr) {
        reinterpret_cast<Unk_da9bf0_Self_1dc8_48*>(&p11->field_48)->vf3();
        self->field_1dc8 = nullptr;
    }
    Unk_da9bf0_Self_1da8* p12 = self->field_1da8;
    if (p12 != nullptr) {
        reinterpret_cast<Unk_da9bf0_Self_1da8_48*>(&p12->field_48)->vf3();
        self->field_1da8 = nullptr;
    }
    Unk_da9bf0_Self_1da0* p13 = self->field_1da0;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_da9bf0_Self_1da0_48*>(&p13->field_48)->vf3();
        self->field_1da0 = nullptr;
    }
    Unk_da9bf0_Self_80* p14 = self->field_80;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_da9bf0_Self_80_48*>(&p14->field_48)->vf3();
        self->field_80 = nullptr;
    }
    Unk_da9bf0_Self_58* p15 = self->field_58;
    new (self) Unk_239a418;
    if (p15 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_da9bf0_Self_58_48*>(&p15->field_48)->vf3();
        self->field_58 = nullptr;
        return reinterpret_cast<Unk_da9bf0_Self_58*>(r0);
    }
    return p15;
}
