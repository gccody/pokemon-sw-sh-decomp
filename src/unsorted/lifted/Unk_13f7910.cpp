// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_5cfaf0_Name;
struct Unk_13f7910_Self_370;
struct Unk_13f7910_Self_380;
struct Unk_13f7910_Self_3b0;
struct Unk_13f7910_Self_3c0;
struct Unk_13f7910_Self_3d8;
struct Unk_13f7910_Self_3f0;
struct Unk_13f7910_Self_408;
struct Unk_13f7910_Self_440;
struct Unk_13f7910_Self_470;
struct Unk_13f7910_Self_4b0;
struct Unk_13f7910_Self_4d0;
struct Unk_13f7910_Self_4e8;
struct Unk_13f7910_Self_4f0;
struct Unk_13f7910_Self_518;
struct Unk_13f7910_Self_520;
struct Unk_2436f28_0 {
    virtual ~Unk_2436f28_0() {}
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
    u8 _8[0x40];
};
struct Unk_2436f28_48 {
    virtual ~Unk_2436f28_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2436f28_50 {
    virtual void vf50_0();
    virtual ~Unk_2436f28_50() {}
};
struct Unk_2436f28 : Unk_2436f28_0, Unk_2436f28_48, Unk_2436f28_50 {
    ~Unk_2436f28();
    static void operator delete(void*) {}
    u8 _58[0x318];
    Unk_13f7910_Self_370* field_370;
    u8 _378[0x8];
    Unk_13f7910_Self_380* field_380;
    u8 _388[0x8];
    u8 field_390[0x20];
    Unk_13f7910_Self_3b0* field_3b0;
    u8 _3b8[0x8];
    Unk_13f7910_Self_3c0* field_3c0;
    Unk_13f7910_Self_3c0* field_3c8;
    u64 field_3d0;
    Unk_13f7910_Self_3d8* field_3d8;
    u8 _3e0[0x10];
    Unk_13f7910_Self_3f0* field_3f0;
    Unk_13f7910_Self_3f0* field_3f8;
    u64 field_400;
    Unk_13f7910_Self_408* field_408;
    u8 _410[0x18];
    u64 field_428;
    u64 field_430;
    u64 field_438;
    Unk_13f7910_Self_440* field_440;
    u8 _448[0x20];
    u64 field_468;
    Unk_13f7910_Self_470* field_470;
    u8 _478[0x38];
    Unk_13f7910_Self_4b0* field_4b0;
    u8 _4b8[0x8];
    u64 field_4c0;
    u64 field_4c8;
    Unk_13f7910_Self_4d0* field_4d0;
    u8 _4d8[0x10];
    Unk_13f7910_Self_4e8* field_4e8;
    Unk_13f7910_Self_4f0* field_4f0;
    u8 _4f8[0x20];
    Unk_13f7910_Self_518* field_518;
    Unk_13f7910_Self_520* field_520;
    u64 field_528;
    u64 field_530;
};
PKMN_OFFSET_ASSERT(Unk_2436f28, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_4b0, 0x4b0);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_4e8, 0x4e8);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_518, 0x518);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_520, 0x520);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_2436f28, field_530, 0x530);
struct Unk_24ba5a8_Data_0_b8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f7910_Self_518_8;
struct Unk_13f7910_Self_518 {
    u64 _0[0x1];
    Unk_13f7910_Self_518_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_13f7910_Self_518, field_8, 0x8);
struct Unk_13f7910_Self_518_8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f7910_Self_520 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_13f7910_Self_370_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_b8_1c0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_2435e88 {
    void Unk_13e39a0(const Unk_5cfaf0_Name&);
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_2435e88, field_48, 0x48);
struct Unk_24ba5a8_Data_0_b8_1d8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f7910_Self_4e8_18_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f7910_Self_4e8_18;
struct Unk_13f7910_Self_4e8 {
    Unk_13f7910_Self_4e8* field_0;
    u8 _8[0x10];
    Unk_13f7910_Self_4e8_18* field_18;
};
PKMN_OFFSET_ASSERT(Unk_13f7910_Self_4e8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_13f7910_Self_4e8, field_18, 0x18);
struct Unk_13f7910_Self_4f0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_13f7910_Self_4d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_13f7910_Self_4b0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f7910_Self_470_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f7910_Self_440 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_13f7910_Self_3f0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f7910_Self_3f0_0;
struct Unk_13f7910_Self_3f0 {
    Unk_13f7910_Self_3f0_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13f7910_Self_3f0, field_0, 0x0);
struct Unk_13f7910_Self_408 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_13f7910_Self_3c0_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_13f7910_Self_3c0_0;
struct Unk_13f7910_Self_3c0 {
    Unk_13f7910_Self_3c0_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_13f7910_Self_3c0, field_0, 0x0);
struct Unk_13f7910_Self_3d8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_13f7910_Self_3b0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
};
struct Unk_13f7910_Self_380_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24ba5a8_Data_0_b8;
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x17];
    Unk_24ba5a8_Data_0_b8* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_b8, 0xb8);
struct Unk_24ba5a8_Data_0_b8_1d8;
struct Unk_24ba5a8_Data_0_b8 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x170];
    Unk_2435e88* field_1c0;
    u8 _1c8[0x10];
    Unk_24ba5a8_Data_0_b8_1d8* field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_1d8, 0x1d8);
struct Unk_13f7910_Self_518_8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f7910_Self_518_8, field_48, 0x48);
struct Unk_13f7910_Self_370_68;
struct Unk_13f7910_Self_370 {
    u64 _0[0x9];
    u64 field_48;
    u8 _50[0x18];
    Unk_13f7910_Self_370_68* field_68;
};
PKMN_OFFSET_ASSERT(Unk_13f7910_Self_370, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_13f7910_Self_370, field_68, 0x68);
struct Unk_24ba5a8_Data_0_b8_1d8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8_1d8, field_48, 0x48);
struct Unk_13f7910_Self_4e8_18 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f7910_Self_4e8_18, field_48, 0x48);
struct Unk_13f7910_Self_4b0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f7910_Self_4b0, field_48, 0x48);
struct Unk_13f7910_Self_470 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f7910_Self_470, field_48, 0x48);
struct Unk_13f7910_Self_3f0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f7910_Self_3f0_0, field_48, 0x48);
struct Unk_13f7910_Self_3c0_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f7910_Self_3c0_0, field_48, 0x48);
struct Unk_13f7910_Self_380 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_13f7910_Self_380, field_48, 0x48);
struct Unk_13f7910_Self_370_68 {
    u64 _0[0xb];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_13f7910_Self_370_68, field_58, 0x58);
struct Unk_23a8158 {
    virtual ~Unk_23a8158();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    Unk_23a8158() {}
};
void Unk_793de0(Unk_23a8158*);
void Unk_13fb840(void*, void*);
void Unk_13a2f60(void*);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
extern u64 Unk_1b14200;

// 0x71013f7910
Unk_2436f28::~Unk_2436f28() {
    Unk_24ba5a8_Data_0_b8* p0 = Unk_24ba5a8->field_b8;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p0->field_48)->vf2();
    }
    Unk_13f7910_Self_518* p1 = field_518;
    if (p1 != nullptr) {
        Unk_793de0(reinterpret_cast<Unk_23a8158*>(p1));
        Unk_13f7910_Self_518* p2 = field_518;
        field_518 = nullptr;
        if (p2 != nullptr) {
            new (p2) Unk_23a8158;
            Unk_13f7910_Self_518_8* p3 = p2->field_8;
            if (p3 != nullptr) {
                reinterpret_cast<Unk_13f7910_Self_518_8_48*>(&p3->field_48)->vf3();
                p2->field_8 = nullptr;
            }
            field_520->vf3(p2, field_528, field_530);
            u64 v0 = field_530;
            u64 v1 = field_528;
        }
    }
    Unk_13f7910_Self_370* p4 = field_370;
    if (p4 != nullptr) {
        Unk_13f7910_Self_370_68* p5 = p4->field_68;
        u64 l0;
        l0 = *(p5 == nullptr ? &Unk_1b14200 : reinterpret_cast<u64*>(p5->field_58));
        field_370 = nullptr;
        reinterpret_cast<Unk_13f7910_Self_370_48*>(&p4->field_48)->vf3();
        Unk_2435e88* p6 = p0->field_1c0;
        if (p6 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_b8_1c0_48*>(&p6->field_48)->vf2();
        }
        p6->Unk_13e39a0(*reinterpret_cast<Unk_5cfaf0_Name*>(&l0));
        if (p6 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_b8_1c0_48*>(&p6->field_48)->vf3();
        }
    }
    if (field_468 != 0xcbf29ce484222645) {
        Unk_24ba5a8_Data_0_b8_1d8* p7 = p0->field_1d8;
        if (p7 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_b8_1d8_48*>(&p7->field_48)->vf2();
        }
        Unk_13fb840(p7, &field_468);
        if (p7 != nullptr) {
            reinterpret_cast<Unk_24ba5a8_Data_0_b8_1d8_48*>(&p7->field_48)->vf3();
        }
    }
    if (p0 != nullptr) {
        reinterpret_cast<Unk_24ba5a8_Data_0_b8_48*>(&p0->field_48)->vf3();
    }
    Unk_13f7910_Self_518* p8 = field_518;
    field_518 = nullptr;
    if (p8 != nullptr) {
        new (p8) Unk_23a8158;
        Unk_13f7910_Self_518_8* p9 = p8->field_8;
        if (p9 != nullptr) {
            reinterpret_cast<Unk_13f7910_Self_518_8_48*>(&p9->field_48)->vf3();
            p8->field_8 = nullptr;
        }
        field_520->vf3(p8, field_528, field_530);
        u64 v2 = field_528;
        u64 v3 = field_530;
    }
    Unk_13f7910_Self_4e8* p10 = field_4e8;
    Unk_13f7910_Self_4e8* p11 = p10;
    while (p11 != nullptr) {
        Unk_13f7910_Self_4e8* p12 = p11->field_0;
        Unk_13f7910_Self_4e8_18* p13 = p11->field_18;
        if (p13 != nullptr) {
            reinterpret_cast<Unk_13f7910_Self_4e8_18_48*>(&p13->field_48)->vf3();
            p11->field_18 = nullptr;
        }
        field_4f0->vf3(p11, 0x20, 8);
        p11 = p12;
    }
    u64 v4 = field_4c0;
    field_4c0 = 0;
    if (v4 != 0) {
        u64 v5 = field_4c8;
        field_4d0->vf3(v4, v5 << 3, 8);
    }
    Unk_13f7910_Self_4b0* p14 = field_4b0;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_13f7910_Self_4b0_48*>(&p14->field_48)->vf3();
        field_4b0 = nullptr;
    }
    Unk_13f7910_Self_470* p15 = field_470;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_13f7910_Self_470_48*>(&p15->field_48)->vf3();
        field_470 = nullptr;
    }
    u64 v6 = field_428;
    if (v6 != 0) {
        field_430 = v6;
        u64 v7 = field_438;
        field_440->vf3(v6, v7 - v6, 8);
    }
    Unk_13f7910_Self_3f0* p16 = field_3f0;
    if (p16 != nullptr) {
        Unk_13f7910_Self_3f0* p17 = field_3f8;
        if (p17 != p16) {
            Unk_13f7910_Self_3f0* p18 = p17;
            Unk_13f7910_Self_3f0* p19 = p17;
            do {
                Unk_13f7910_Self_3f0_0* p20 =
                    reinterpret_cast<Unk_13f7910_Self_3f0*>(reinterpret_cast<u8*>(p19) - 0x8)
                        ->field_0;
                Unk_13f7910_Self_3f0* p21 =
                    reinterpret_cast<Unk_13f7910_Self_3f0*>(reinterpret_cast<u8*>(p19) - 0x8);
                if (p20 != nullptr) {
                    reinterpret_cast<Unk_13f7910_Self_3f0_0_48*>(&p20->field_48)->vf3();
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p18) - 0x8) = 0;
                }
                p18 = p21;
                p19 = p21;
            } while (p16 != p19);
        }
        void* p22 = field_3f0;
        field_3f8 = p16;
        u64 v8 = field_400;
        field_408->vf3(p22, v8 - reinterpret_cast<u64>(p22), 8);
    }
    Unk_13f7910_Self_3c0* p23 = field_3c0;
    if (p23 != nullptr) {
        Unk_13f7910_Self_3c0* p24 = field_3c8;
        if (p24 != p23) {
            Unk_13f7910_Self_3c0* p25 = p24;
            Unk_13f7910_Self_3c0* p26 = p24;
            do {
                Unk_13f7910_Self_3c0_0* p27 =
                    reinterpret_cast<Unk_13f7910_Self_3c0*>(reinterpret_cast<u8*>(p26) - 0x8)
                        ->field_0;
                Unk_13f7910_Self_3c0* p28 =
                    reinterpret_cast<Unk_13f7910_Self_3c0*>(reinterpret_cast<u8*>(p26) - 0x8);
                if (p27 != nullptr) {
                    reinterpret_cast<Unk_13f7910_Self_3c0_0_48*>(&p27->field_48)->vf3();
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p25) - 0x8) = 0;
                }
                p25 = p28;
                p26 = p28;
            } while (p23 != p26);
        }
        void* p29 = field_3c0;
        field_3c8 = p23;
        u64 v9 = field_3d0;
        field_3d8->vf3(p29, v9 - reinterpret_cast<u64>(p29), 8);
    }
    Unk_13f7910_Self_3b0* p30 = field_3b0;
    if (static_cast<void*>(reinterpret_cast<Unk_13f7910_Self_3b0*>(field_390)) != p30) {
        if (p30 != nullptr) {
            p30->vf5();
        }
    } else {
        p30->vf4();
    }
    Unk_13f7910_Self_380* p31 = field_380;
    if (p31 != nullptr) {
        reinterpret_cast<Unk_13f7910_Self_380_48*>(&p31->field_48)->vf3();
        field_380 = nullptr;
    }
    Unk_13f7910_Self_370* p32 = field_370;
    if (p32 != nullptr) {
        reinterpret_cast<Unk_13f7910_Self_370_48*>(&p32->field_48)->vf3();
        field_370 = nullptr;
    }
    Unk_13a2f60(this);
}
