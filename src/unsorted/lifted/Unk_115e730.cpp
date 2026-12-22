// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
struct Unk_241b428_0 {
    virtual ~Unk_241b428_0() {}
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
    virtual void vf19() = 0;
    u8 _8[0x40];
};
struct Unk_241b428_48 {
    virtual ~Unk_241b428_48() {}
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
struct Unk_241b428_50 {
    virtual void vf50_0();
    virtual ~Unk_241b428_50() {}
};
struct Unk_241b428 : Unk_241b428_0, Unk_241b428_48, Unk_241b428_50 {
    ~Unk_241b428();
    u8 _58[0x2d0];
};
struct Unk_115e730_Self_328;
struct Unk_115e730_Self_330;
struct Unk_115e730_Self_338;
struct Unk_115e730_Self_340;
struct Unk_115e730_Self_358;
struct Unk_115e730_Self_370;
struct Unk_115e730_Self_388;
struct Unk_115e730_Self_3c8;
struct Unk_115e730_Self_410;
struct Unk_115e730_Self_500;
struct Unk_241b228 : Unk_241b428 {
    ~Unk_241b228();
    virtual void vf19();
    static void operator delete(void*) {}
    Unk_115e730_Self_328* field_328;
    Unk_115e730_Self_330* field_330;
    Unk_115e730_Self_338* field_338;
    Unk_115e730_Self_340* field_340;
    Unk_115e730_Self_340* field_348;
    s64 field_350;
    Unk_115e730_Self_358* field_358;
    u8 _360[0x10];
    Unk_115e730_Self_370* field_370;
    Unk_115e730_Self_370* field_378;
    u64 field_380;
    Unk_115e730_Self_388* field_388;
    u8 _390[0x38];
    Unk_115e730_Self_3c8* field_3c8;
    u8 _3d0[0x4];
    u8 field_3d4[0x3c];
    Unk_115e730_Self_410* field_410;
    u8 _418[0xe8];
    Unk_115e730_Self_500* field_500;
};
PKMN_OFFSET_ASSERT(Unk_241b228, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_241b228, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_241b228, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_241b228, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_241b228, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_241b228, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_241b228, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_241b228, field_370, 0x370);
PKMN_OFFSET_ASSERT(Unk_241b228, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_241b228, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_241b228, field_388, 0x388);
PKMN_OFFSET_ASSERT(Unk_241b228, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_241b228, field_3d4, 0x3d4);
PKMN_OFFSET_ASSERT(Unk_241b228, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_241b228, field_500, 0x500);
struct Unk_115e730_Self_500_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_115e730_Self_410_58 {
    u8 _0[0x54];
    u32 field_54;
    u8 _58[0x8];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_115e730_Self_410_58, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_115e730_Self_410_58, field_60, 0x60);
struct Unk_115e730_Self_410 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    u8 _8[0x50];
    Unk_115e730_Self_410_58* field_58;
};
PKMN_OFFSET_ASSERT(Unk_115e730_Self_410, field_58, 0x58);
struct Unk_115e730_Self_3c8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_115e730_Self_370_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_115e730_Self_388 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_115e730_Self_340_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_115e730_Self_358 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_115e730_Self_338_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_115e730_Self_330_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_115e730_Self_328_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_115e730_Self_370 {};
struct Unk_115e730_Self_340 {};
struct Unk_115e730_Self_500 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_115e730_Self_500, field_48, 0x48);
struct Unk_115e730_Self_3c8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_115e730_Self_3c8, field_48, 0x48);
struct Unk_115e730_Self_370_m8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_115e730_Self_370_m8, field_48, 0x48);
struct Unk_115e730_Self_340_m8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_115e730_Self_340_m8, field_48, 0x48);
struct Unk_115e730_Self_338 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_115e730_Self_338, field_48, 0x48);
struct Unk_115e730_Self_330 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_115e730_Self_330, field_48, 0x48);
struct Unk_115e730_Self_328 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_115e730_Self_328, field_48, 0x48);
void Unk_5cf8d0(nn::os::LightEventType*);

// 0x710115e730
Unk_241b228::~Unk_241b228() {
    Unk_115e730_Self_500* p0 = field_500;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_115e730_Self_500_48*>(&p0->field_48)->vf3();
        field_500 = nullptr;
    }
    Unk_115e730_Self_410* p1 = field_410;
    if (p1 != nullptr) {
        Unk_115e730_Self_410_58* p2 = p1->field_58;
        if (__atomic_fetch_sub(&p2->field_54, 1, __ATOMIC_ACQ_REL) == 1) {
            p2->field_60 = 0;
            p1->vf3();
        }
        field_410 = nullptr;
    }
    Unk_5cf8d0(reinterpret_cast<nn::os::LightEventType*>(field_3d4));
    Unk_115e730_Self_3c8* p3 = field_3c8;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_115e730_Self_3c8_48*>(&p3->field_48)->vf3();
        field_3c8 = nullptr;
    }
    Unk_115e730_Self_370* p4 = field_370;
    if (p4 != nullptr) {
        Unk_115e730_Self_370* p5 = field_378;
        if (p5 != p4) {
            Unk_115e730_Self_370* p6 = p5;
            Unk_115e730_Self_370* p7 = p5;
            do {
                Unk_115e730_Self_370_m8* p8 =
                    *reinterpret_cast<Unk_115e730_Self_370_m8**>(reinterpret_cast<u8*>(p7) - 0x8);
                if (p8 != nullptr) {
                    reinterpret_cast<Unk_115e730_Self_370_m8_48*>(&p8->field_48)->vf3();
                    *reinterpret_cast<Unk_115e730_Self_370_m8**>(reinterpret_cast<u8*>(p6) - 0x8) =
                        nullptr;
                }
                p6 = reinterpret_cast<Unk_115e730_Self_370*>(reinterpret_cast<u8*>(p7) - 0x8);
                p7 = reinterpret_cast<Unk_115e730_Self_370*>(reinterpret_cast<u8*>(p7) - 0x8);
            } while (p4 != p7);
        }
        void* p9 = field_370;
        field_378 = p4;
        u64 v0 = field_380;
        field_388->vf3(p9, v0 - reinterpret_cast<u64>(p9), 8);
    }
    Unk_115e730_Self_340* p10 = field_340;
    if (p10 != nullptr) {
        Unk_115e730_Self_340* p11 = field_348;
        if (p11 != p10) {
            Unk_115e730_Self_340* p12 = p11;
            Unk_115e730_Self_340* p13 = p11;
            do {
                Unk_115e730_Self_340_m8* p14 =
                    *reinterpret_cast<Unk_115e730_Self_340_m8**>(reinterpret_cast<u8*>(p13) - 0x8);
                if (p14 != nullptr) {
                    reinterpret_cast<Unk_115e730_Self_340_m8_48*>(&p14->field_48)->vf3();
                    *reinterpret_cast<Unk_115e730_Self_340_m8**>(reinterpret_cast<u8*>(p12) - 0x8) =
                        nullptr;
                }
                p12 = reinterpret_cast<Unk_115e730_Self_340*>(reinterpret_cast<u8*>(p13) - 0x8);
                p13 = reinterpret_cast<Unk_115e730_Self_340*>(reinterpret_cast<u8*>(p13) - 0x8);
            } while (p10 != p13);
        }
        void* p15 = field_340;
        field_348 = p10;
        u64 v1 = field_350 - reinterpret_cast<u64>(p15);
        field_358->vf3(p15, v1, 8);
    }
    Unk_115e730_Self_338* p16 = field_338;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_115e730_Self_338_48*>(&p16->field_48)->vf3();
        field_338 = nullptr;
    }
    Unk_115e730_Self_330* p17 = field_330;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_115e730_Self_330_48*>(&p17->field_48)->vf3();
        field_330 = nullptr;
    }
    Unk_115e730_Self_328* p18 = field_328;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_115e730_Self_328_48*>(&p18->field_48)->vf3();
        field_328 = nullptr;
    }
}
