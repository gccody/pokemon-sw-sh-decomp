// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_239a360_0 {
    virtual ~Unk_239a360_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7() = 0;
    u8 _8[0x40];
};
struct Unk_239a360_48 {
    virtual ~Unk_239a360_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_239a360_50 {
    virtual void vf50_0();
    virtual ~Unk_239a360_50() {}
};
struct Unk_239a360 : Unk_239a360_0, Unk_239a360_48, Unk_239a360_50 {
    ~Unk_239a360();
    u8 _58[0x138];
};
struct Unk_14b1d50_Self_198;
struct Unk_14b1d50_Self_1b8;
struct Unk_14b1d50_Self_1d0;
struct Unk_2399fa8 : Unk_239a360 {
    inline ~Unk_2399fa8();
    virtual void vf7();
    virtual void vf8();
    static void operator delete(void*) {}
    u64 field_190;
    Unk_14b1d50_Self_198* field_198;
    u64 field_1a0;
    u64 field_1a8;
    u8 _1b0[0x8];
    Unk_14b1d50_Self_1b8* field_1b8;
    Unk_14b1d50_Self_1b8* field_1c0;
    u64 field_1c8;
    Unk_14b1d50_Self_1d0* field_1d0;
    u8 _1d8[0x10];
    u8 field_1e8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_198, 0x198);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_1a8, 0x1a8);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_2399fa8, field_1e8, 0x1e8);
struct Unk_2442218 : Unk_2399fa8 {
    ~Unk_2442218();
    static void operator delete(void*) {}
};
struct Unk_14b1d50_Self_1b8_m8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14b1d50_Self_1b8;
struct Unk_14b1d50_Self_1d0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_14b1d50_Self_198 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(u64, u64, u64);
};
struct Unk_14b1d50_Self_1b8_m8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14b1d50_Self_1b8_m8, field_48, 0x48);
struct Unk_2441f08_0 {
    virtual ~Unk_2441f08_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8() = 0;
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13() = 0;
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17() = 0;
    virtual void vf18() = 0;
    virtual void vf19() = 0;
    virtual void vf20() = 0;
    virtual void vf21() = 0;
    virtual void vf22() = 0;
    u8 _8[0x40];
};
struct Unk_2441f08_48 {
    virtual ~Unk_2441f08_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf48_5();
};
struct Unk_2441f08_50 {
    virtual void vf50_0();
    virtual ~Unk_2441f08_50() {}
    u8 _58[0x8];
};
struct Unk_2441f08_60 {
    virtual void vf60_0();
    virtual void vf60_1();
    virtual void vf60_2();
};
struct Unk_2441f08 : Unk_2441f08_0, Unk_2441f08_48, Unk_2441f08_50, Unk_2441f08_60 {
    ~Unk_2441f08();
    u8 _68[0x320];
};
struct Unk_14b7b50_Self_388;
struct Unk_14b7b50_Self_390;
struct Unk_14b7b50_Self_390_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14b7b50_Self_388_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14b7b50_Self_390 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14b7b50_Self_390, field_48, 0x48);
struct Unk_14b7b50_Self_388 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14b7b50_Self_388, field_48, 0x48);
struct Unk_14ba4c0_Self_2f8;
struct Unk_14ba4c0_Self_318;
struct Unk_14ba4c0_Self {
    u64 _0[0x6];
    u8 field_30[0x160];
    u8 field_190[0x168];
    Unk_14ba4c0_Self_2f8* field_2f8;
    u64 field_300;
    u64 field_308;
    u64 field_310;
    Unk_14ba4c0_Self_318* field_318;
    u32 field_320;
    u8 _324[0x1c];
    u64 field_340;
    u64 field_348;
    u64 field_350;
    u64 field_358;
    u8 field_360[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14ba4c0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14ba4c0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_14ba4c0_Self, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_14ba4c0_Self, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_14ba4c0_Self, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_14ba4c0_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_14ba4c0_Self, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_14ba4c0_Self, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_14ba4c0_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_14ba4c0_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_14ba4c0_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_14ba4c0_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_14ba4c0_Self, field_360, 0x360);
struct Unk_14ba4c0_Self_2f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14ba4c0_Self_318_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14ba4c0_Self_2f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14ba4c0_Self_2f8, field_48, 0x48);
struct Unk_14ba4c0_Self_318 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14ba4c0_Self_318, field_48, 0x48);
struct Unk_2443000 {
    virtual ~Unk_2443000();
    virtual void vf2();
    virtual void vf3();
    Unk_2443000() {}
};
struct Unk_14ba6e0_Self_2f8;
struct Unk_14ba6e0_Self_318;
struct Unk_14ba6e0_Self {
    u64 _0[0x6];
    u8 field_30[0x160];
    u8 field_190[0x168];
    Unk_14ba6e0_Self_2f8* field_2f8;
    u64 field_300;
    u64 field_308;
    u64 field_310;
    Unk_14ba6e0_Self_318* field_318;
    u32 field_320;
    u8 _324[0x1c];
    u64 field_340;
    u64 field_348;
    u64 field_350;
    u64 field_358;
    u8 field_360[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14ba6e0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14ba6e0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_14ba6e0_Self, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_14ba6e0_Self, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_14ba6e0_Self, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_14ba6e0_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_14ba6e0_Self, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_14ba6e0_Self, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_14ba6e0_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_14ba6e0_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_14ba6e0_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_14ba6e0_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_14ba6e0_Self, field_360, 0x360);
struct Unk_14ba6e0_Self_2f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14ba6e0_Self_318_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14ba6e0_Self_2f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14ba6e0_Self_2f8, field_48, 0x48);
struct Unk_14ba6e0_Self_318 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14ba6e0_Self_318, field_48, 0x48);
struct Unk_14bb3f0_Self_2f8;
struct Unk_14bb3f0_Self_318;
struct Unk_14bb3f0_Self {
    u64 _0[0x6];
    u8 field_30[0x160];
    u8 field_190[0x168];
    Unk_14bb3f0_Self_2f8* field_2f8;
    u64 field_300;
    u64 field_308;
    u64 field_310;
    Unk_14bb3f0_Self_318* field_318;
    u32 field_320;
    u8 _324[0x1c];
    u64 field_340;
    u64 field_348;
    u64 field_350;
    u64 field_358;
    u8 field_360[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14bb3f0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14bb3f0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_14bb3f0_Self, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_14bb3f0_Self, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_14bb3f0_Self, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_14bb3f0_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_14bb3f0_Self, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_14bb3f0_Self, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_14bb3f0_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_14bb3f0_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_14bb3f0_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_14bb3f0_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_14bb3f0_Self, field_360, 0x360);
struct Unk_14bb3f0_Self_2f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14bb3f0_Self_318_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14bb3f0_Self_2f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14bb3f0_Self_2f8, field_48, 0x48);
struct Unk_14bb3f0_Self_318 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14bb3f0_Self_318, field_48, 0x48);
struct Unk_14bba00_Self_2f8;
struct Unk_14bba00_Self_318;
struct Unk_14bba00_Self {
    u64 _0[0x6];
    u8 field_30[0x160];
    u8 field_190[0x168];
    Unk_14bba00_Self_2f8* field_2f8;
    u64 field_300;
    u64 field_308;
    u64 field_310;
    Unk_14bba00_Self_318* field_318;
    u32 field_320;
    u8 _324[0x1c];
    u64 field_340;
    u64 field_348;
    u64 field_350;
    u64 field_358;
    u8 field_360[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14bba00_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14bba00_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_14bba00_Self, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_14bba00_Self, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_14bba00_Self, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_14bba00_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_14bba00_Self, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_14bba00_Self, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_14bba00_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_14bba00_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_14bba00_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_14bba00_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_14bba00_Self, field_360, 0x360);
struct Unk_14bba00_Self_2f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14bba00_Self_318_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14bba00_Self_2f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14bba00_Self_2f8, field_48, 0x48);
struct Unk_14bba00_Self_318 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14bba00_Self_318, field_48, 0x48);
struct Unk_14bc6d0_Self_2f8;
struct Unk_14bc6d0_Self_318;
struct Unk_14bc6d0_Self {
    u64 _0[0x6];
    u8 field_30[0x160];
    u8 field_190[0x168];
    Unk_14bc6d0_Self_2f8* field_2f8;
    u64 field_300;
    u64 field_308;
    u64 field_310;
    Unk_14bc6d0_Self_318* field_318;
    u32 field_320;
    u8 _324[0x1c];
    u64 field_340;
    u64 field_348;
    u64 field_350;
    u64 field_358;
    u8 field_360[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14bc6d0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14bc6d0_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_14bc6d0_Self, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_14bc6d0_Self, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_14bc6d0_Self, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_14bc6d0_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_14bc6d0_Self, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_14bc6d0_Self, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_14bc6d0_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_14bc6d0_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_14bc6d0_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_14bc6d0_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_14bc6d0_Self, field_360, 0x360);
struct Unk_14bc6d0_Self_2f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14bc6d0_Self_318_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14bc6d0_Self_2f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14bc6d0_Self_2f8, field_48, 0x48);
struct Unk_14bc6d0_Self_318 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14bc6d0_Self_318, field_48, 0x48);
struct Unk_14bca90_Self_2f8;
struct Unk_14bca90_Self_318;
struct Unk_14bca90_Self {
    u64 _0[0x6];
    u8 field_30[0x160];
    u8 field_190[0x168];
    Unk_14bca90_Self_2f8* field_2f8;
    u64 field_300;
    u64 field_308;
    u64 field_310;
    Unk_14bca90_Self_318* field_318;
    u32 field_320;
    u8 _324[0x1c];
    u64 field_340;
    u64 field_348;
    u64 field_350;
    u64 field_358;
    u8 field_360[0x8];
};
PKMN_OFFSET_ASSERT(Unk_14bca90_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14bca90_Self, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_14bca90_Self, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_14bca90_Self, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_14bca90_Self, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_14bca90_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_14bca90_Self, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_14bca90_Self, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_14bca90_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_14bca90_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_14bca90_Self, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_14bca90_Self, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_14bca90_Self, field_360, 0x360);
struct Unk_14bca90_Self_2f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14bca90_Self_318_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_14bca90_Self_2f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14bca90_Self_2f8, field_48, 0x48);
struct Unk_14bca90_Self_318 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_14bca90_Self_318, field_48, 0x48);
void Unk_14b20a0(void*);
void Unk_14ba590(void*);
inline Unk_2399fa8::~Unk_2399fa8() {
    u64 v0 = static_cast<Unk_2442218*>(this)->field_190;
    static_cast<Unk_2442218*>(this)->field_190 = 0;
    if (v0 != 0) {
        static_cast<Unk_2442218*>(this)->field_198->vf3(v0,
                                                        static_cast<Unk_2442218*>(this)->field_1a0,
                                                        static_cast<Unk_2442218*>(this)->field_1a8);
    }
}

// 0x71014b1d50
Unk_2442218::~Unk_2442218() {
    Unk_14b20a0(field_1e8);
    Unk_14b1d50_Self_1b8* p0 = field_1b8;
    if (p0 != nullptr) {
        Unk_14b1d50_Self_1b8* p1 = field_1c0;
        if (p1 != p0) {
            Unk_14b1d50_Self_1b8* p2 = p1;
            do {
                Unk_14b1d50_Self_1b8_m8* p3 =
                    *reinterpret_cast<Unk_14b1d50_Self_1b8_m8**>(reinterpret_cast<u8*>(p2) - 0x8);
                Unk_14b1d50_Self_1b8* p4 =
                    reinterpret_cast<Unk_14b1d50_Self_1b8*>(reinterpret_cast<u8*>(p2) - 0x20);
                if (p3 != nullptr) {
                    reinterpret_cast<Unk_14b1d50_Self_1b8_m8_48*>(&p3->field_48)->vf3();
                    *reinterpret_cast<Unk_14b1d50_Self_1b8_m8**>(reinterpret_cast<u8*>(p2) - 0x8) =
                        nullptr;
                }
                p2 = p4;
            } while (p0 != p2);
        }
        void* p5 = field_1b8;
        field_1c0 = p0;
        field_1d0->vf3(p5, field_1c8 - reinterpret_cast<u64>(p5), 8);
    }
}

// 0x71014ba4c0
void Unk_14ba4c0(void* a0) {
    Unk_14ba4c0_Self* self = static_cast<Unk_14ba4c0_Self*>(a0);
    new (self) Unk_2443000;
    u64 v0 = self->field_348;
    if (v0 != 0) {
        void* p0 = self->field_360;
        self->field_358 = 0;
        self->field_350 = 0;
        self->field_348 = 0;
        self->field_340 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    if (self->field_310 != 0) {
        Unk_14ba4c0_Self_2f8* p1 = self->field_2f8;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_14ba4c0_Self_2f8_48*>(&p1->field_48)->vf3();
            self->field_2f8 = nullptr;
        }
    }
    Unk_14ba4c0_Self_318* p2 = self->field_318;
    self->field_300 = 0xcbf29ce484222645;
    self->field_2f8 = nullptr;
    self->field_308 = reinterpret_cast<u64>("");
    self->field_310 = 0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14ba4c0_Self_318_48*>(&p2->field_48)->vf3();
        self->field_318 = nullptr;
    }
    void* p3 = self->field_190;
    self->field_318 = nullptr;
    void* p4 = self->field_30;
    self->field_320 = 0;
    Unk_14ba590(p3);
    Unk_14ba590(p4);
}

// 0x71014ba6e0
void Unk_14ba6e0(void* a0) {
    Unk_14ba6e0_Self* self = static_cast<Unk_14ba6e0_Self*>(a0);
    new (self) Unk_2443000;
    u64 v0 = self->field_348;
    if (v0 != 0) {
        void* p0 = self->field_360;
        self->field_358 = 0;
        self->field_350 = 0;
        self->field_348 = 0;
        self->field_340 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    if (self->field_310 != 0) {
        Unk_14ba6e0_Self_2f8* p1 = self->field_2f8;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_14ba6e0_Self_2f8_48*>(&p1->field_48)->vf3();
            self->field_2f8 = nullptr;
        }
    }
    Unk_14ba6e0_Self_318* p2 = self->field_318;
    self->field_300 = 0xcbf29ce484222645;
    self->field_2f8 = nullptr;
    self->field_308 = reinterpret_cast<u64>("");
    self->field_310 = 0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14ba6e0_Self_318_48*>(&p2->field_48)->vf3();
        self->field_318 = nullptr;
    }
    void* p3 = self->field_190;
    self->field_318 = nullptr;
    void* p4 = self->field_30;
    self->field_320 = 0;
    Unk_14ba590(p3);
    Unk_14ba590(p4);
    operator delete(self);
}

// 0x71014bb3f0
void Unk_14bb3f0(void* a0) {
    Unk_14bb3f0_Self* self = static_cast<Unk_14bb3f0_Self*>(a0);
    new (self) Unk_2443000;
    u64 v0 = self->field_348;
    if (v0 != 0) {
        void* p0 = self->field_360;
        self->field_358 = 0;
        self->field_350 = 0;
        self->field_348 = 0;
        self->field_340 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    if (self->field_310 != 0) {
        Unk_14bb3f0_Self_2f8* p1 = self->field_2f8;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_14bb3f0_Self_2f8_48*>(&p1->field_48)->vf3();
            self->field_2f8 = nullptr;
        }
    }
    Unk_14bb3f0_Self_318* p2 = self->field_318;
    self->field_300 = 0xcbf29ce484222645;
    self->field_2f8 = nullptr;
    self->field_308 = reinterpret_cast<u64>("");
    self->field_310 = 0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14bb3f0_Self_318_48*>(&p2->field_48)->vf3();
        self->field_318 = nullptr;
    }
    void* p3 = self->field_190;
    self->field_318 = nullptr;
    void* p4 = self->field_30;
    self->field_320 = 0;
    Unk_14ba590(p3);
    Unk_14ba590(p4);
    operator delete(self);
}

// 0x71014bba00
void Unk_14bba00(void* a0) {
    Unk_14bba00_Self* self = static_cast<Unk_14bba00_Self*>(a0);
    new (self) Unk_2443000;
    u64 v0 = self->field_348;
    if (v0 != 0) {
        void* p0 = self->field_360;
        self->field_358 = 0;
        self->field_350 = 0;
        self->field_348 = 0;
        self->field_340 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    if (self->field_310 != 0) {
        Unk_14bba00_Self_2f8* p1 = self->field_2f8;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_14bba00_Self_2f8_48*>(&p1->field_48)->vf3();
            self->field_2f8 = nullptr;
        }
    }
    Unk_14bba00_Self_318* p2 = self->field_318;
    self->field_300 = 0xcbf29ce484222645;
    self->field_2f8 = nullptr;
    self->field_308 = reinterpret_cast<u64>("");
    self->field_310 = 0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14bba00_Self_318_48*>(&p2->field_48)->vf3();
        self->field_318 = nullptr;
    }
    void* p3 = self->field_190;
    self->field_318 = nullptr;
    void* p4 = self->field_30;
    self->field_320 = 0;
    Unk_14ba590(p3);
    Unk_14ba590(p4);
    operator delete(self);
}

// 0x71014bc6d0
void Unk_14bc6d0(void* a0) {
    Unk_14bc6d0_Self* self = static_cast<Unk_14bc6d0_Self*>(a0);
    new (self) Unk_2443000;
    u64 v0 = self->field_348;
    if (v0 != 0) {
        void* p0 = self->field_360;
        self->field_358 = 0;
        self->field_350 = 0;
        self->field_348 = 0;
        self->field_340 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    if (self->field_310 != 0) {
        Unk_14bc6d0_Self_2f8* p1 = self->field_2f8;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_14bc6d0_Self_2f8_48*>(&p1->field_48)->vf3();
            self->field_2f8 = nullptr;
        }
    }
    Unk_14bc6d0_Self_318* p2 = self->field_318;
    self->field_300 = 0xcbf29ce484222645;
    self->field_2f8 = nullptr;
    self->field_308 = reinterpret_cast<u64>("");
    self->field_310 = 0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14bc6d0_Self_318_48*>(&p2->field_48)->vf3();
        self->field_318 = nullptr;
    }
    void* p3 = self->field_190;
    self->field_318 = nullptr;
    void* p4 = self->field_30;
    self->field_320 = 0;
    Unk_14ba590(p3);
    Unk_14ba590(p4);
    operator delete(self);
}

// 0x71014bca90
void Unk_14bca90(void* a0) {
    Unk_14bca90_Self* self = static_cast<Unk_14bca90_Self*>(a0);
    new (self) Unk_2443000;
    u64 v0 = self->field_348;
    if (v0 != 0) {
        void* p0 = self->field_360;
        self->field_358 = 0;
        self->field_350 = 0;
        self->field_348 = 0;
        self->field_340 = 0;
        reinterpret_cast<void (*)(void*)>(v0)(p0);
    }
    if (self->field_310 != 0) {
        Unk_14bca90_Self_2f8* p1 = self->field_2f8;
        if (p1 != nullptr) {
            reinterpret_cast<Unk_14bca90_Self_2f8_48*>(&p1->field_48)->vf3();
            self->field_2f8 = nullptr;
        }
    }
    Unk_14bca90_Self_318* p2 = self->field_318;
    self->field_300 = 0xcbf29ce484222645;
    self->field_2f8 = nullptr;
    self->field_308 = reinterpret_cast<u64>("");
    self->field_310 = 0;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_14bca90_Self_318_48*>(&p2->field_48)->vf3();
        self->field_318 = nullptr;
    }
    void* p3 = self->field_190;
    self->field_318 = nullptr;
    void* p4 = self->field_30;
    self->field_320 = 0;
    Unk_14ba590(p3);
    Unk_14ba590(p4);
    operator delete(self);
}
