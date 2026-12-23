// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a418;
struct Unk_239a418_Count {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
inline Unk_239a418_Count* Unk_CountOf(void* ptr) {
    return reinterpret_cast<Unk_239a418_Count*>(static_cast<u8*>(ptr) + 0x48);
}
struct Unk_23f4660_Name {
    static void Release(void*& ref) {
        if (ref != nullptr) {
            Unk_CountOf(ref)->vf3();
            ref = nullptr;
        }
    }
    void Reset() {
        if (field_18 != 0)
            Release(field_0);
        field_0 = nullptr;
        field_8 = 0xcbf29ce484222645;
        field_10 = "";
        field_18 = 0;
        Release(field_20);
        field_20 = nullptr;
        field_28 = 0;
    }
    ~Unk_23f4660_Name() { Reset(); }
    void* field_0;
    u64 field_8;
    const char* field_10;
    u64 field_18;
    void* field_20;
    u32 field_28;
};
struct Unk_12f9920_Local60_8;
struct Unk_5e3870 {
    Unk_5e3870(Unk_239a418*, const u8*);
    Unk_5e3870() {}
    u64 _0[0x1];
    Unk_12f9920_Local60_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_5e3870, field_8, 0x8);
struct Unk_12f9920_Local48_0;
struct Unk_12f9920_Local48 {
    Unk_12f9920_Local48() {}
    Unk_12f9920_Local48(const Unk_12f9920_Local48&);
    Unk_12f9920_Local48_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_12f9920_Local48, field_0, 0x0);
struct Unk_12f9920_Local48_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f9920_Self_0_18;
struct Unk_12f9920_Local48__0;
struct Unk_12f9920_Local48___0;
struct Unk_12f9920_Local48____0;
struct Unk_12f9920_Self_0 {
    u64 _0[0x3];
    Unk_12f9920_Self_0_18* field_18;
    u8 _20[0x100];
    u8 field_120[0x8];
    Unk_12f9920_Local48_0* field_128;
    u64 field_130;
    u8 _138[0x78];
    u64 field_1b0;
    u8 _1b8[0x78];
    u8 field_230[0x8];
    Unk_12f9920_Local48__0* field_238;
    u64 field_240;
    u8 _248[0x78];
    u64 field_2c0;
    u8 _2c8[0x78];
    u8 field_340[0x8];
    Unk_12f9920_Local48___0* field_348;
    u64 field_350;
    u8 _358[0x78];
    u64 field_3d0;
    u8 _3d8[0x78];
    u8 field_450[0x8];
    Unk_12f9920_Local48___0* field_458;
    u64 field_460;
    u8 _468[0x78];
    u64 field_4e0;
    u8 _4e8[0x78];
    u8 field_560[0x8];
    Unk_12f9920_Local48___0* field_568;
    u64 field_570;
    u8 _578[0x78];
    u64 field_5f0;
    u8 _5f8[0x78];
    u8 field_670[0x8];
    Unk_12f9920_Local48____0* field_678;
    u64 field_680;
    u8 _688[0x78];
    u64 field_700;
};
PKMN_OFFSET_ASSERT(Unk_12f9920_Self_0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_12f9920_Self_0, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_12f9920_Self_0, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_12f9920_Self_0, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_12f9920_Self_0, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_12f9920_Self_0, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_12f9920_Self_0, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_12f9920_Self_0, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_12f9920_Self_0, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_12f9920_Self_0, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_12f9920_Self_0, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_12f9920_Self_0, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_12f9920_Self_0, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_12f9920_Self_0, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_12f9920_Self_0, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_12f9920_Self_0, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_12f9920_Self_0, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_12f9920_Self_0, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_12f9920_Self_0, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_12f9920_Self_0, field_570, 0x570);
PKMN_OFFSET_ASSERT(Unk_12f9920_Self_0, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_12f9920_Self_0, field_670, 0x670);
PKMN_OFFSET_ASSERT(Unk_12f9920_Self_0, field_678, 0x678);
PKMN_OFFSET_ASSERT(Unk_12f9920_Self_0, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_12f9920_Self_0, field_700, 0x700);
struct Unk_12f9920_Local48_ {
    Unk_12f9920_Local48_() {}
    Unk_12f9920_Local48_(const Unk_12f9920_Local48_&);
    Unk_12f9920_Local48__0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_12f9920_Local48_, field_0, 0x0);
struct Unk_12f9920_Local48__0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f9920_Local48__ {
    Unk_12f9920_Local48__() {}
    Unk_12f9920_Local48__(const Unk_12f9920_Local48__&);
    Unk_12f9920_Local48___0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_12f9920_Local48__, field_0, 0x0);
struct Unk_12f9920_Local48___0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f9920_Local48___ {
    Unk_12f9920_Local48___() {}
    Unk_12f9920_Local48___(const Unk_12f9920_Local48___&);
    Unk_12f9920_Local48____0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_12f9920_Local48___, field_0, 0x0);
struct Unk_12f9920_Local48____0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_12f9920_Local60_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_12f9920_Self_0_18 {
    u64 _0[0x32];
    void* field_190;
};
PKMN_OFFSET_ASSERT(Unk_12f9920_Self_0_18, field_190, 0x190);
struct Unk_12f9920_Self {
    Unk_12f9920_Self_0* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_12f9920_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_12f9920_Self, field_8, 0x8);
struct Unk_12f9920_Local48_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f9920_Local48_0, field_48, 0x48);
struct Unk_12f9920_Local48__0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f9920_Local48__0, field_48, 0x48);
struct Unk_12f9920_Local48___0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f9920_Local48___0, field_48, 0x48);
struct Unk_12f9920_Local48____0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f9920_Local48____0, field_48, 0x48);
struct Unk_12f9920_Local60_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_12f9920_Local60_8, field_48, 0x48);
Unk_23f4660_Name Unk_955da0(const char*);
Unk_12f9920_Local48 Unk_96a5a0(void*, u32, void*, u32, u64, u64);
void Unk_5e2930(Unk_239a418*, void*, bool);
Unk_23f4660_Name Unk_96a3a0(const char*);
Unk_12f9920_Local48_ Unk_b77710(void*, u32, void*, u32, u64, u64);
Unk_23f4660_Name Unk_956130(const char*);
Unk_12f9920_Local48__ Unk_96bb80(void*, u32, void*, u32, u64, u64);
Unk_23f4660_Name Unk_9568b0(const char*);
Unk_23f4660_Name Unk_96e0d0(const char*);
Unk_12f9920_Local48___ Unk_ec20(void*, u32, void*, u32, u64, u64);
extern void* Unk_24ba738;

// 0x71012f9920
u64 Unk_12f9920(void* a0) {
    Unk_12f9920_Self* self = static_cast<Unk_12f9920_Self*>(a0);
    Unk_12f9920_Self_0* p0 = self->field_0;
    Unk_12f9920_Self_0_18* p1 = p0->field_18;
    void* p2 = p1->field_190;
    Unk_5e3870 l0(reinterpret_cast<Unk_239a418*>(p1), static_cast<const u8*>(p2));
    {
        Unk_23f4660_Name l1 =
            Unk_955da0("bin/battle/waza/model/eg_cmn_cloud01/eg_cmn_cloud01.gfbmdl");
        u64 v0 = self->field_8;
        void* p3 = Unk_24ba738;
        Unk_12f9920_Local48_0* p5;
        {
            Unk_12f9920_Local48 l2 = Unk_96a5a0(p3, 1, &l1, 0, v0, reinterpret_cast<u64>(&l0));
            Unk_12f9920_Local48_0* p4 = p0->field_128;
            if (p4 != nullptr) {
                reinterpret_cast<Unk_12f9920_Local48_0_48*>(&p4->field_48)->vf3();
                p0->field_128 = nullptr;
            }
            p5 = l2.field_0;
        }
        p0->field_128 = p5;
        if (p5 != nullptr) {
            reinterpret_cast<Unk_12f9920_Local48_0_48*>(&p5->field_48)->vf2();
            u64 v1 = p0->field_130;
            if (v1 != 0 || p0->field_1b0 != 0) {
                Unk_5e2930(reinterpret_cast<Unk_239a418*>(p5), p0->field_120, true);
            }
            reinterpret_cast<Unk_12f9920_Local48_0_48*>(&p5->field_48)->vf3();
        }
    }
    {
        Unk_23f4660_Name l3 = Unk_96a3a0("bin/battle/waza/model/anm/eg_cmn_cloud01.gfbanmcfg");
        u64 v2 = self->field_8;
        void* p6 = Unk_24ba738;
        Unk_12f9920_Local48__0* p8;
        {
            Unk_12f9920_Local48_ l4 = Unk_b77710(p6, 1, &l3, 0, v2, reinterpret_cast<u64>(&l0));
            Unk_12f9920_Local48__0* p7 = p0->field_238;
            if (p7 != nullptr) {
                reinterpret_cast<Unk_12f9920_Local48__0_48*>(&p7->field_48)->vf3();
                p0->field_238 = nullptr;
            }
            p8 = l4.field_0;
        }
        p0->field_238 = p8;
        if (p8 != nullptr) {
            reinterpret_cast<Unk_12f9920_Local48__0_48*>(&p8->field_48)->vf2();
            u64 v3 = p0->field_240;
            if (v3 != 0 || p0->field_2c0 != 0) {
                Unk_5e2930(reinterpret_cast<Unk_239a418*>(p8), p0->field_230, true);
            }
            reinterpret_cast<Unk_12f9920_Local48__0_48*>(&p8->field_48)->vf3();
        }
    }
    {
        Unk_23f4660_Name l5 =
            Unk_956130("bin/battle/waza/particle/eg_cmn/eg_cmn_G_under_light.ptcl");
        u64 v4 = self->field_8;
        void* p9 = Unk_24ba738;
        Unk_12f9920_Local48___0* p11;
        {
            Unk_12f9920_Local48__ l6 = Unk_96bb80(p9, 1, &l5, 0, v4, reinterpret_cast<u64>(&l0));
            Unk_12f9920_Local48___0* p10 = p0->field_348;
            if (p10 != nullptr) {
                reinterpret_cast<Unk_12f9920_Local48___0_48*>(&p10->field_48)->vf3();
                p0->field_348 = nullptr;
            }
            p11 = l6.field_0;
        }
        p0->field_348 = p11;
        if (p11 != nullptr) {
            reinterpret_cast<Unk_12f9920_Local48___0_48*>(&p11->field_48)->vf2();
            u64 v5 = p0->field_350;
            if (v5 != 0 || p0->field_3d0 != 0) {
                Unk_5e2930(reinterpret_cast<Unk_239a418*>(p11), p0->field_340, true);
            }
            reinterpret_cast<Unk_12f9920_Local48___0_48*>(&p11->field_48)->vf3();
        }
    }
    {
        Unk_23f4660_Name l7 = Unk_9568b0("bin/battle/waza/particle/eg_cmn/eg_cmn_G_Thunder.ptcl");
        u64 v6 = self->field_8;
        void* p12 = Unk_24ba738;
        Unk_12f9920_Local48___0* p14;
        {
            Unk_12f9920_Local48__ l8 = Unk_96bb80(p12, 1, &l7, 0, v6, reinterpret_cast<u64>(&l0));
            Unk_12f9920_Local48___0* p13 = p0->field_458;
            if (p13 != nullptr) {
                reinterpret_cast<Unk_12f9920_Local48___0_48*>(&p13->field_48)->vf3();
                p0->field_458 = nullptr;
            }
            p14 = l8.field_0;
        }
        p0->field_458 = p14;
        if (p14 != nullptr) {
            reinterpret_cast<Unk_12f9920_Local48___0_48*>(&p14->field_48)->vf2();
            u64 v7 = p0->field_460;
            if (v7 != 0 || p0->field_4e0 != 0) {
                Unk_5e2930(reinterpret_cast<Unk_239a418*>(p14), p0->field_450, true);
            }
            reinterpret_cast<Unk_12f9920_Local48___0_48*>(&p14->field_48)->vf3();
        }
    }
    {
        Unk_23f4660_Name l9 = Unk_96e0d0("bin/battle/waza/particle/eg_cmn/eg_cmn_G_Storm.ptcl");
        u64 v8 = self->field_8;
        void* p15 = Unk_24ba738;
        Unk_12f9920_Local48___0* p17;
        {
            Unk_12f9920_Local48__ l10 = Unk_96bb80(p15, 1, &l9, 0, v8, reinterpret_cast<u64>(&l0));
            Unk_12f9920_Local48___0* p16 = p0->field_568;
            if (p16 != nullptr) {
                reinterpret_cast<Unk_12f9920_Local48___0_48*>(&p16->field_48)->vf3();
                p0->field_568 = nullptr;
            }
            p17 = l10.field_0;
        }
        p0->field_568 = p17;
        if (p17 != nullptr) {
            reinterpret_cast<Unk_12f9920_Local48___0_48*>(&p17->field_48)->vf2();
            u64 v9 = p0->field_570;
            if (v9 != 0 || p0->field_5f0 != 0) {
                Unk_5e2930(reinterpret_cast<Unk_239a418*>(p17), p0->field_560, true);
            }
            reinterpret_cast<Unk_12f9920_Local48___0_48*>(&p17->field_48)->vf3();
        }
    }
    {
        Unk_23f4660_Name l11 =
            Unk_955da0("bin/battle/g_resource/GTextures/projection_effect_col.bntx");
        u64 v10 = self->field_8;
        void* p18 = Unk_24ba738;
        Unk_12f9920_Local48___ l12 = Unk_ec20(p18, 1, &l11, 0, v10, reinterpret_cast<u64>(&l0));
        Unk_12f9920_Local48____0* p19 = p0->field_678;
        if (p19 != nullptr) {
            reinterpret_cast<Unk_12f9920_Local48____0_48*>(&p19->field_48)->vf3();
            p0->field_678 = nullptr;
        }
        Unk_12f9920_Local48____0* p20 = l12.field_0;
        p0->field_678 = p20;
        if (p20 != nullptr) {
            reinterpret_cast<Unk_12f9920_Local48____0_48*>(&p20->field_48)->vf2();
            u64 v11 = p0->field_680;
            if (v11 != 0 || p0->field_700 != 0) {
                Unk_5e2930(reinterpret_cast<Unk_239a418*>(p20), p0->field_670, true);
            }
            reinterpret_cast<Unk_12f9920_Local48____0_48*>(&p20->field_48)->vf3();
        }
    }
    Unk_12f9920_Local60_8* p21 = l0.field_8;
    if (p21 == nullptr) {
        return 0;
    }
    u64 r0 = reinterpret_cast<Unk_12f9920_Local60_8_48*>(&p21->field_48)->vf3();
    l0.field_8 = nullptr;
    return r0;
}

// 0x71012feb30
u32 Unk_12feb30(u8 a0) {
    if (!(static_cast<u8>(a0 - 0x18) < 6)) {
        if (!(static_cast<u8>(a0 - 0x1e) < 4)) {
            if (a0 == 0x22) {
                return 4;
            }
            if (!(static_cast<u8>(a0 - 0x23) < 7)) {
                if ((a0 & 0xfe) == 0x2c) {
                    return 6;
                }
                return static_cast<u8>(a0 & -2) == 0x2a ? 5 : 2;
            }
            return 3;
        }
        return 1;
    }
    return 0;
}
