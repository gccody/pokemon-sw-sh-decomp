// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a418;
struct Unk_e92dc0_Self_238;
struct Unk_e92dc0_Self_640;
struct Unk_e92dc0_Self_658;
struct Unk_23f4a18_0 {
    virtual ~Unk_23f4a18_0() {}
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_23f4a18_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_23f4a18 : Unk_23f4a18_0, Unk_23f4a18_48 {
    ~Unk_23f4a18();
    static void operator delete(void*) {}
    u8 field_50[0x1e8];
    Unk_e92dc0_Self_238* field_238;
    u64 field_240;
    u64 field_248;
    u64 field_250;
    u64 field_258;
    u8 field_260[0x60];
    u64 field_2c0;
    u64 field_2c8;
    u64 field_2d0;
    u64 field_2d8;
    u8 field_2e0[0x60];
    u64 field_340;
    u64 field_348;
    u64 field_350;
    u64 field_358;
    u8 field_360[0x60];
    u64 field_3c0;
    u64 field_3c8;
    u64 field_3d0;
    u64 field_3d8;
    u8 field_3e0[0x60];
    u64 field_440;
    u64 field_448;
    u64 field_450;
    u64 field_458;
    u8 field_460[0x60];
    u64 field_4c0;
    u64 field_4c8;
    u64 field_4d0;
    u64 field_4d8;
    u8 field_4e0[0x60];
    u64 field_540;
    u64 field_548;
    u64 field_550;
    u64 field_558;
    u8 field_560[0x60];
    u64 field_5c0;
    u64 field_5c8;
    u64 field_5d0;
    u64 field_5d8;
    u8 field_5e0[0x60];
    Unk_e92dc0_Self_640* field_640;
    Unk_e92dc0_Self_640* field_648;
    s64 field_650;
    Unk_e92dc0_Self_658* field_658;
};
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_2c0, 0x2c0);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_2d8, 0x2d8);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_4d8, 0x4d8);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_4e0, 0x4e0);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_540, 0x540);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_548, 0x548);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_558, 0x558);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_5c8, 0x5c8);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_648, 0x648);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_23f4a18, field_658, 0x658);
struct Unk_e92dc0_Self_640_m10_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e92dc0_Self_640 {};
struct Unk_e92dc0_Self_640_m18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e92dc0_Self_658 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_e92dc0_Self_238_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e92dc0_Self_640_m10 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e92dc0_Self_640_m10, field_48, 0x48);
struct Unk_e92dc0_Self_640_m18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e92dc0_Self_640_m18, field_48, 0x48);
struct Unk_e92dc0_Self_238 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e92dc0_Self_238, field_48, 0x48);
struct Unk_e933c0_Self_50;
struct Unk_e933c0_Self_68;
struct Unk_23f4a68_0 {
    virtual ~Unk_23f4a68_0() {}
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x40];
};
struct Unk_23f4a68_48 {
    virtual void vf48_0();
    virtual void vf48_1();
};
struct Unk_23f4a68 : Unk_23f4a68_0, Unk_23f4a68_48 {
    ~Unk_23f4a68();
    static void operator delete(void*) {}
    Unk_e933c0_Self_50* field_50;
    Unk_e933c0_Self_50* field_58;
    u64 field_60;
    Unk_e933c0_Self_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_23f4a68, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23f4a68, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23f4a68, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f4a68, field_68, 0x68);
struct Unk_e933c0_Self_50_m20 {
    virtual void vf0();
};
struct Unk_e933c0_Self_50_m18 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_e933c0_Self_68 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_e933c0_Self_50 {};
struct Unk_23f4ab8_0 {
    virtual ~Unk_23f4ab8_0() {}
};
struct Unk_23f4ab8 : Unk_23f4ab8_0 {
    ~Unk_23f4ab8();
    static void operator delete(void*) {}
    u8 _8[0x40];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f4ab8, field_48, 0x48);
struct Unk_23f4ad8 {
    Unk_23f4ad8();
};
struct Unk_23f4b08_0 {
    virtual ~Unk_23f4b08_0() {}
};
struct Unk_23f4b08 : Unk_23f4b08_0 {
    ~Unk_23f4b08();
    static void operator delete(void*) {}
    u8 _8[0x40];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f4b08, field_48, 0x48);
struct Unk_23f4b28 {
    Unk_23f4b28();
};
struct Unk_e95080_Self_478;
struct Unk_e95080_Self_490;
struct Unk_e95080_Self_498;
struct Unk_23f4c10_0 {
    virtual ~Unk_23f4c10_0() {}
};
struct Unk_23f4c10 : Unk_23f4c10_0 {
    ~Unk_23f4c10();
    static void operator delete(void*) {}
    u8 _8[0x40];
    u8 field_48[0x420];
    u64 field_468;
    u64 field_470;
    Unk_e95080_Self_478* field_478;
    u8 _480[0x10];
    Unk_e95080_Self_490* field_490;
    Unk_e95080_Self_498* field_498;
};
PKMN_OFFSET_ASSERT(Unk_23f4c10, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23f4c10, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_23f4c10, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_23f4c10, field_478, 0x478);
PKMN_OFFSET_ASSERT(Unk_23f4c10, field_490, 0x490);
PKMN_OFFSET_ASSERT(Unk_23f4c10, field_498, 0x498);
struct Unk_e95080_Self_498 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_e95080_Self_478 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_e95080_Self_490 {
    Unk_e95080_Self_490* field_0;
};
PKMN_OFFSET_ASSERT(Unk_e95080_Self_490, field_0, 0x0);
struct Unk_23f4c30_0 {
    virtual ~Unk_23f4c30_0() {}
};
struct Unk_23f4c30 : Unk_23f4c30_0 {
    ~Unk_23f4c30();
    static void operator delete(void*) {}
    u8 _8[0x40];
    u8 field_48[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f4c30, field_48, 0x48);
struct Unk_e96010_Self_80;
struct Unk_e96010_Self_90;
struct Unk_e96010_Self_c0;
struct Unk_e96010_Self_d0_0;
struct Unk_23f4c50_0 {
    virtual ~Unk_23f4c50_0() {}
};
struct Unk_23f4c50 : Unk_23f4c50_0 {
    ~Unk_23f4c50();
    static void operator delete(void*) {}
    u8 _8[0x58];
    u8 field_60[0x20];
    Unk_e96010_Self_80* field_80;
    u8 _88[0x8];
    Unk_e96010_Self_90* field_90;
    u8 _98[0x8];
    u8 field_a0[0x20];
    Unk_e96010_Self_c0* field_c0;
    u8 _c8[0x8];
    Unk_e96010_Self_d0_0** field_d0;
    u64 field_d8;
    u64 field_e0;
};
PKMN_OFFSET_ASSERT(Unk_23f4c50, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23f4c50, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23f4c50, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23f4c50, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f4c50, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_23f4c50, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_23f4c50, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_23f4c50, field_e0, 0xe0);
struct Unk_e96010_Self_d0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_e96010_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_e96010_Self_c0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_e96010_Self_80 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_e96010_Self_d0_0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e96010_Self_d0_0, field_48, 0x48);
struct Unk_e9af30_Self_18;
struct Unk_23f4d50_0 {
    virtual ~Unk_23f4d50_0() {}
    virtual void vf2();
    virtual void vf3();
};
struct Unk_23f4d50 : Unk_23f4d50_0 {
    ~Unk_23f4d50();
    u8 _8[0x8];
    u8 field_10[0x8];
    Unk_e9af30_Self_18* field_18;
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u64 field_38;
    u8 field_40[0x60];
    u64 field_a0;
    u64 field_a8;
    u64 field_b0;
    u64 field_b8;
    u8 field_c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f4d50, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_23f4d50, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23f4d50, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_23f4d50, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23f4d50, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23f4d50, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_23f4d50, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_23f4d50, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23f4d50, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_23f4d50, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23f4d50, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_23f4d50, field_c0, 0xc0);
struct Unk_e9af30_Self_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual u64 vf3();
};
struct Unk_e9af30_Self_18 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_e9af30_Self_18, field_48, 0x48);
struct Unk_23c1f90 {
    virtual void vf0();
    virtual void vf1();
    Unk_23c1f90() {}
};
struct Unk_e9bba0_Self_58;
struct Unk_e9bba0_Self_70;
struct Unk_23f4db0_0 {
    virtual ~Unk_23f4db0_0() {}
};
struct Unk_23f4db0 : Unk_23f4db0_0 {
    ~Unk_23f4db0();
    static void operator delete(void*) {}
    u8 _8[0x40];
    u64 field_48;
    u64 field_50;
    Unk_e9bba0_Self_58* field_58;
    u8 _60[0x10];
    Unk_e9bba0_Self_70* field_70;
    u8 field_78[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23f4db0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_23f4db0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23f4db0, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23f4db0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23f4db0, field_78, 0x78);
struct Unk_e9bba0_Self_78_0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_e9bba0_Self_58 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_e9bba0_Self_70 {
    Unk_e9bba0_Self_70* field_0;
    u8 _8[0x8];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e9bba0_Self_70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_e9bba0_Self_70, field_10, 0x10);
void Unk_e8b3e0(void*);
void Unk_e951a0(void*);
void Unk_e959f0(void*);
void Unk_5e2bc0(Unk_239a418*, void*);
void Unk_e9c290(u64, void*);

// 0x7100e92dc0
Unk_23f4a18::~Unk_23f4a18() {
    Unk_e92dc0_Self_640* p0 = field_640;
    if (p0 != nullptr) {
        Unk_e92dc0_Self_640* p1 = field_648;
        if (p1 != p0) {
            Unk_e92dc0_Self_640* p2 = p1;
            do {
                Unk_e92dc0_Self_640_m10* p3 =
                    *reinterpret_cast<Unk_e92dc0_Self_640_m10**>(reinterpret_cast<u8*>(p2) - 0x10);
                if (p3 != nullptr) {
                    reinterpret_cast<Unk_e92dc0_Self_640_m10_48*>(&p3->field_48)->vf3();
                    *reinterpret_cast<Unk_e92dc0_Self_640_m10**>(reinterpret_cast<u8*>(p2) - 0x10) =
                        nullptr;
                }
                Unk_e92dc0_Self_640_m18* p4 =
                    *reinterpret_cast<Unk_e92dc0_Self_640_m18**>(reinterpret_cast<u8*>(p2) - 0x18);
                Unk_e92dc0_Self_640* p5 =
                    reinterpret_cast<Unk_e92dc0_Self_640*>(reinterpret_cast<u8*>(p2) - 0x158);
                if (p4 != nullptr) {
                    reinterpret_cast<Unk_e92dc0_Self_640_m18_48*>(&p4->field_48)->vf3();
                    Unk_e92dc0_Self_640_m18_48* p6 =
                        reinterpret_cast<Unk_e92dc0_Self_640_m18_48*>(&p4->field_48);
                    *reinterpret_cast<Unk_e92dc0_Self_640_m18**>(reinterpret_cast<u8*>(p2) - 0x18) =
                        nullptr;
                }
                p2 = p5;
            } while (p0 != p2);
        }
        void* p7 = field_640;
        field_648 = p0;
        s64 v0 = field_650;
        field_658->vf3(p7, v0 - reinterpret_cast<u64>(p7), 8);
    }
    u64 v1 = field_5c8;
    if (v1 != 0) {
        field_5d8 = 0;
        field_5d0 = 0;
        field_5c8 = 0;
        field_5c0 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(field_5e0);
    }
    u64 v2 = field_548;
    if (v2 != 0) {
        field_558 = 0;
        field_550 = 0;
        field_548 = 0;
        field_540 = 0;
        reinterpret_cast<void (*)(void*)>(v2)(field_560);
    }
    u64 v3 = field_4c8;
    if (v3 != 0) {
        field_4d8 = 0;
        field_4d0 = 0;
        field_4c8 = 0;
        field_4c0 = 0;
        reinterpret_cast<void (*)(void*)>(v3)(field_4e0);
    }
    u64 v4 = field_448;
    if (v4 != 0) {
        field_458 = 0;
        field_450 = 0;
        field_448 = 0;
        field_440 = 0;
        reinterpret_cast<void (*)(void*)>(v4)(field_460);
    }
    u64 v5 = field_3c8;
    if (v5 != 0) {
        field_3d8 = 0;
        field_3d0 = 0;
        field_3c8 = 0;
        field_3c0 = 0;
        reinterpret_cast<void (*)(void*)>(v5)(field_3e0);
    }
    u64 v6 = field_348;
    if (v6 != 0) {
        field_350 = 0;
        field_358 = 0;
        field_348 = 0;
        field_340 = 0;
        reinterpret_cast<void (*)(void*)>(v6)(field_360);
    }
    u64 v7 = field_2c8;
    if (v7 != 0) {
        field_2d8 = 0;
        field_2d0 = 0;
        field_2c8 = 0;
        field_2c0 = 0;
        reinterpret_cast<void (*)(void*)>(v7)(field_2e0);
    }
    u64 v8 = field_248;
    if (v8 != 0) {
        field_258 = 0;
        field_248 = 0;
        field_250 = 0;
        field_240 = 0;
        reinterpret_cast<void (*)(void*)>(v8)(field_260);
    }
    Unk_e92dc0_Self_238* p8 = field_238;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_e92dc0_Self_238_48*>(&p8->field_48)->vf3();
        field_238 = nullptr;
    }
    Unk_e8b3e0(field_50);
}

// 0x7100e933c0
Unk_23f4a68::~Unk_23f4a68() {
    Unk_e933c0_Self_50* p0 = field_50;
    if (p0 == nullptr) {
        return;
    }
    Unk_e933c0_Self_50* p1 = field_58;
    if (p1 != p0) {
        Unk_e933c0_Self_50* p2 = p1;
        Unk_e933c0_Self_50* p3 = p1;
        do {
            Unk_e933c0_Self_50_m20* p4 =
                *reinterpret_cast<Unk_e933c0_Self_50_m20**>(reinterpret_cast<u8*>(p2) - 0x20);
            *reinterpret_cast<Unk_e933c0_Self_50_m20**>(reinterpret_cast<u8*>(p2) - 0x20) = nullptr;
            if (p4 != nullptr) {
                p4->vf0();
                (*reinterpret_cast<Unk_e933c0_Self_50_m18**>(reinterpret_cast<u8*>(p3) - 0x18))
                    ->vf3(p4, *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x10),
                          *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p3) - 0x8));
            }
            p3 = reinterpret_cast<Unk_e933c0_Self_50*>(reinterpret_cast<u8*>(p2) - 0x20);
            p2 = reinterpret_cast<Unk_e933c0_Self_50*>(reinterpret_cast<u8*>(p2) - 0x20);
        } while (p0 != p2);
    }
    void* p5 = field_50;
    field_58 = p0;
    field_68->vf3(p5, field_60 - reinterpret_cast<u64>(p5), 8);
}

// 0x7100e93b80
Unk_23f4ab8::~Unk_23f4ab8() {
    new (reinterpret_cast<Unk_23f4ad8*>(field_48)) Unk_23f4ad8();
}

// 0x7100e948f0
Unk_23f4b08::~Unk_23f4b08() {
    new (reinterpret_cast<Unk_23f4b28*>(field_48)) Unk_23f4b28();
}

// 0x7100e95080
Unk_23f4c10::~Unk_23f4c10() {
    Unk_e95080_Self_490* p0 = field_490;
    Unk_e95080_Self_490* p1 = p0;
    while (p1 != nullptr) {
        Unk_e95080_Self_498* p2 = field_498;
        Unk_e95080_Self_490* p3 = p1->field_0;
        p2->vf3(p1, 0x20, 8);
        p1 = p3;
    }
    u64 v0 = field_468;
    field_468 = 0;
    if (v0 != 0) {
        u64 v1 = field_470;
        Unk_e95080_Self_478* p4 = field_478;
        p4->vf3(v0, v1 << 3, 8);
    }
    Unk_e951a0(field_48);
}

// 0x7100e959b0
Unk_23f4c30::~Unk_23f4c30() {
    Unk_e959f0(field_48);
}

// 0x7100e96010
Unk_23f4c50::~Unk_23f4c50() {
    u64 v0 = field_d8;
    if (v0 != 0) {
        Unk_e96010_Self_d0_0** p0 = field_d0;
        Unk_e96010_Self_d0_0** p1 = p0;
        u64 v1 = v0;
        do {
            Unk_e96010_Self_d0_0* p2 = *p1;
            u64 v2 = v1 - 1;
            if (p2 != nullptr) {
                reinterpret_cast<Unk_e96010_Self_d0_0_48*>(&p2->field_48)->vf3();
                *p1 = nullptr;
            }
            p1 = p1 + 1;
            v1 = v2;
        } while (v1 != 0);
    }
    u64 v3 = field_e0;
    if (v3 != 0) {
        void* p3 = field_d0;
        field_90->vf3(p3, v3 << 3, 8);
    }
    Unk_e96010_Self_c0* p4 = field_c0;
    if (static_cast<void*>(reinterpret_cast<Unk_e96010_Self_c0*>(field_a0)) != p4) {
        if (p4 != nullptr) {
            p4->vf5();
        }
    } else {
        p4->vf4();
    }
    Unk_e96010_Self_80* p5 = field_80;
    if (static_cast<void*>(reinterpret_cast<Unk_e96010_Self_80*>(field_60)) != p5) {
        if (p5 == nullptr) {
            return;
        }
        p5->vf5();
        return;
    }
    p5->vf4();
}

// 0x7100e9af30
Unk_23f4d50::~Unk_23f4d50() {
    new (reinterpret_cast<u8*>(this) + 0x10) Unk_23c1f90;
    Unk_e9af30_Self_18* p0 = field_18;
    if (p0 != nullptr) {
        Unk_5e2bc0(reinterpret_cast<Unk_239a418*>(p0), field_10);
        Unk_e9af30_Self_18* p1 = field_18;
        field_18 = nullptr;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_e9af30_Self_18_48*>(&p1->field_48)->vf3();
        }
    } else {
        field_18 = nullptr;
    }
    u64 v0 = field_a8;
    if (v0 != 0) {
        field_b0 = 0;
        field_b8 = 0;
        field_a0 = 0;
        field_a8 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(field_c0);
    }
    u64 v1 = field_28;
    if (v1 != 0) {
        field_30 = 0;
        field_38 = 0;
        field_20 = 0;
        field_28 = 0;
        reinterpret_cast<void (*)(void*)>(v1)(field_40);
    }
    Unk_e9af30_Self_18* p2 = field_18;
    if (p2 != nullptr) {
        u64 r0 = reinterpret_cast<Unk_e9af30_Self_18_48*>(&p2->field_48)->vf3();
        field_18 = nullptr;
    }
}

// 0x7100e9bba0
Unk_23f4db0::~Unk_23f4db0() {
    Unk_e9bba0_Self_70* p0 = field_70;
    Unk_e9bba0_Self_70* p1 = p0;
    while (p1 != nullptr) {
        Unk_e9bba0_Self_70* p2 = p1->field_0;
        Unk_e9c290(reinterpret_cast<u64>(reinterpret_cast<Unk_e9bba0_Self_78_0**>(field_78)),
                   p1->field_10);
        (*reinterpret_cast<Unk_e9bba0_Self_78_0**>(field_78))->vf3(p1, 0x170, 0x10);
        p1 = p2;
    }
    u64 v0 = field_48;
    field_48 = 0;
    if (v0 == 0) {
        return;
    }
    field_58->vf3(v0, field_50 << 3, 0x10);
}
