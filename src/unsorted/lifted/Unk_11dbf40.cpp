// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_2421b90;
struct Unk_27771c8;
struct Unk_ea3d20;
template <typename>
struct Unk_59bee0_Tag;
struct Unk_Callable {
    ~Unk_Callable() {
        if (void (*dispose)(void*) = field_8) {
            Clear();
            dispose(field_20);
        }
    }
    void Clear() {
        field_18 = 0;
        field_10 = 0;
        field_8 = nullptr;
        field_0 = 0;
    }
    u64 field_0;
    void (*field_8)(void*);
    u64 field_10;
    u64 field_18;
    alignas(16) u8 field_20[0x60];
};
struct Unk_11dbf40_Self_58;
struct Unk_11dbf40_Self_68;
struct Unk_11dbf40_Self_3c8;
struct Unk_11dbf40_Self_3e0;
struct Unk_11dbf40_Self_3f8;
struct Unk_11dbf40_Self_400;
struct Unk_11dbf40_Self_408;
struct Unk_11dbf40_Self_410;
struct Unk_11dbf40_Self_418;
struct Unk_11dbf40_Self_420;
struct Unk_11dbf40_Self_428;
struct Unk_11dbf40_Self_430;
struct Unk_11dbf40_Self_438;
struct Unk_11dbf40_Self_440;
struct Unk_11dbf40_Self_448;
struct Unk_11dbf40_Self_450;
struct Unk_11dbf40_Self_458;
struct Unk_11dbf40_Self_460;
struct Unk_11dbf40_Self_468;
struct Unk_11dbf40_Self_470;
struct Unk_23c1b18_0 {
    virtual ~Unk_23c1b18_0() {}
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    u8 _8[0x40];
};
struct Unk_23c1b18_48 {
    virtual ~Unk_23c1b18_48() {}
    virtual void vf48_2();
    virtual void vf48_3();
    virtual void vf48_4();
    virtual void vf6();
    virtual void vf48_6() = 0;
    virtual void vf48_7() = 0;
    virtual void vf48_8() = 0;
    virtual void vf48_9() = 0;
    virtual void vf12() = 0;
    virtual void vf13() = 0;
};
struct Unk_23c1b18_50 {
    virtual void vf6();
    virtual ~Unk_23c1b18_50() {}
};
struct Unk_23c1b18 : Unk_23c1b18_0, Unk_23c1b18_48, Unk_23c1b18_50 {
    inline ~Unk_23c1b18();
    Unk_11dbf40_Self_58* field_58;
    u8 _60[0x8];
    Unk_11dbf40_Self_68* field_68;
    u8 _70[0x10];
    u8 field_80[0x8];
    u64 field_88;
    u8 _90[0x10];
    u8 field_a0[0x328];
    Unk_11dbf40_Self_3c8* field_3c8;
    Unk_11dbf40_Self_3c8* field_3d0;
    u64 field_3d8;
    Unk_11dbf40_Self_3e0* field_3e0;
    u8 _3e8[0x10];
    Unk_11dbf40_Self_3f8* field_3f8;
    Unk_11dbf40_Self_400* field_400;
    Unk_11dbf40_Self_408* field_408;
    Unk_11dbf40_Self_410* field_410;
    Unk_11dbf40_Self_418* field_418;
    Unk_11dbf40_Self_420* field_420;
    Unk_11dbf40_Self_428* field_428;
    Unk_11dbf40_Self_430* field_430;
    Unk_11dbf40_Self_438* field_438;
    Unk_11dbf40_Self_440* field_440;
    Unk_11dbf40_Self_448* field_448;
    Unk_11dbf40_Self_450* field_450;
    Unk_11dbf40_Self_458* field_458;
    Unk_11dbf40_Self_460* field_460;
    Unk_11dbf40_Self_468* field_468;
    Unk_11dbf40_Self_470* field_470;
    u8 _478[0x8];
    u8 field_480[0x8];
    u64 field_488;
    u8 _490[0x10];
    u8 field_4a0[0x80];
    u8 field_520[0x8];
    u64 field_528;
    u8 _530[0x10];
    u8 field_540[0x8];
};
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_3c8, 0x3c8);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_3f8, 0x3f8);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_418, 0x418);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_448, 0x448);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_458, 0x458);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_468, 0x468);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_488, 0x488);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_520, 0x520);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_528, 0x528);
PKMN_OFFSET_ASSERT(Unk_23c1b18, field_540, 0x540);
struct Unk_2399bf0 : Unk_23c1b18 {
    inline ~Unk_2399bf0();
    virtual void vf6();
    virtual void vf48_6();
    virtual void vf48_7();
    virtual void vf48_8();
    virtual void vf48_9();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    static void operator delete(void*) {}
};
struct Unk_2421620 : Unk_2399bf0 {
    ~Unk_2421620();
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
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    static void operator delete(void*) {}
};
struct Unk_11dbf40_Self_400_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11dbf40_Self_408_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11dbf40_Self_410_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11dbf40_Self_418_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11dbf40_Self_420_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11dbf40_Self_428_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11dbf40_Self_430_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11dbf40_Self_438_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_24206e8 {
    u8 _0[0x75];
    bool field_75;
};
PKMN_OFFSET_ASSERT(Unk_24206e8, field_75, 0x75);
struct Unk_11dbf40_Self_470_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11dbf40_Self_468_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11dbf40_Self_460_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11dbf40_Self_458_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11dbf40_Self_450_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11dbf40_Self_448_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11dbf40_Self_440_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11dbf40_Self_3f8_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11dbf40_Self_3c8_0_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11dbf40_Self_3c8_0;
struct Unk_11dbf40_Self_3c8 {
    Unk_11dbf40_Self_3c8_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_11dbf40_Self_3c8, field_0, 0x0);
struct Unk_11dbf40_Self_3e0 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
struct Unk_11dbf40_Self_68_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11dbf40_Self_58_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_11dbf40_Self_400 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11dbf40_Self_400, field_48, 0x48);
struct Unk_11dbf40_Self_408 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11dbf40_Self_408, field_48, 0x48);
struct Unk_11dbf40_Self_410 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11dbf40_Self_410, field_48, 0x48);
struct Unk_11dbf40_Self_418 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11dbf40_Self_418, field_48, 0x48);
struct Unk_11dbf40_Self_420 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11dbf40_Self_420, field_48, 0x48);
struct Unk_11dbf40_Self_428 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11dbf40_Self_428, field_48, 0x48);
struct Unk_11dbf40_Self_430 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11dbf40_Self_430, field_48, 0x48);
struct Unk_11dbf40_Self_438 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11dbf40_Self_438, field_48, 0x48);
struct Unk_11dbf40_Self_470 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11dbf40_Self_470, field_48, 0x48);
struct Unk_11dbf40_Self_468 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11dbf40_Self_468, field_48, 0x48);
struct Unk_11dbf40_Self_460 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11dbf40_Self_460, field_48, 0x48);
struct Unk_11dbf40_Self_458 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11dbf40_Self_458, field_48, 0x48);
struct Unk_11dbf40_Self_450 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11dbf40_Self_450, field_48, 0x48);
struct Unk_11dbf40_Self_448 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11dbf40_Self_448, field_48, 0x48);
struct Unk_11dbf40_Self_440 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11dbf40_Self_440, field_48, 0x48);
struct Unk_11dbf40_Self_3f8 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11dbf40_Self_3f8, field_48, 0x48);
struct Unk_11dbf40_Self_3c8_0 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11dbf40_Self_3c8_0, field_48, 0x48);
struct Unk_11dbf40_Self_68 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11dbf40_Self_68, field_48, 0x48);
struct Unk_11dbf40_Self_58 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_11dbf40_Self_58, field_48, 0x48);
struct Unk_11dbf40_S0 {
    u64 _0[0x1];
};
struct Unk_11dbf40_S1 {
    u64 _0[0x1];
};
struct Unk_11dbf40_S2 {
    u64 _0[0x1];
};
void* Unk_ea3d20_getField160Ptr(Unk_ea3d20*);
void Unk_ea5de0(void*, u32);
void Unk_ea5e60(u64, u32);
template <class T0>
T0* Unk_59bee0(Unk_27771c8*, const Unk_59bee0_Tag<T0>&);
template <class T0>
void Unk_b94360(void*, void*);
extern void* Unk_24ba608;
inline Unk_23c1b18::~Unk_23c1b18() {
    Unk_11dbf40_Self_58* p0 = static_cast<Unk_2421620*>(this)->field_58;
    if (p0 == nullptr) {
        return;
    }
    reinterpret_cast<Unk_11dbf40_Self_58_48*>(&p0->field_48)->vf3();
    static_cast<Unk_2421620*>(this)->field_58 = nullptr;
}

inline Unk_2399bf0::~Unk_2399bf0() {
    Unk_11dbf40_Self_68* p1 = static_cast<Unk_2421620*>(this)->field_68;
    if (p1 != nullptr) {
        reinterpret_cast<Unk_11dbf40_Self_68_48*>(&p1->field_48)->vf3();
        static_cast<Unk_2421620*>(this)->field_68 = nullptr;
    }
}

// 0x71011dbf40
Unk_2421620::~Unk_2421620() {
    Unk_11dbf40_Self_400* p2 = field_400;
    field_400 = nullptr;
    if (p2 != nullptr) {
        reinterpret_cast<Unk_11dbf40_Self_400_48*>(&p2->field_48)->vf3();
    }
    Unk_11dbf40_Self_408* p3 = field_408;
    field_408 = nullptr;
    if (p3 != nullptr) {
        reinterpret_cast<Unk_11dbf40_Self_408_48*>(&p3->field_48)->vf3();
    }
    Unk_11dbf40_Self_410* p4 = field_410;
    field_410 = nullptr;
    if (p4 != nullptr) {
        reinterpret_cast<Unk_11dbf40_Self_410_48*>(&p4->field_48)->vf3();
    }
    Unk_11dbf40_Self_418* p5 = field_418;
    field_418 = nullptr;
    if (p5 != nullptr) {
        reinterpret_cast<Unk_11dbf40_Self_418_48*>(&p5->field_48)->vf3();
    }
    Unk_11dbf40_Self_420* p6 = field_420;
    field_420 = nullptr;
    if (p6 != nullptr) {
        reinterpret_cast<Unk_11dbf40_Self_420_48*>(&p6->field_48)->vf3();
    }
    Unk_11dbf40_Self_428* p7 = field_428;
    field_428 = nullptr;
    if (p7 != nullptr) {
        reinterpret_cast<Unk_11dbf40_Self_428_48*>(&p7->field_48)->vf3();
    }
    Unk_11dbf40_Self_430* p8 = field_430;
    field_430 = nullptr;
    if (p8 != nullptr) {
        reinterpret_cast<Unk_11dbf40_Self_430_48*>(&p8->field_48)->vf3();
    }
    Unk_11dbf40_Self_438* p9 = field_438;
    field_438 = nullptr;
    if (p9 != nullptr) {
        reinterpret_cast<Unk_11dbf40_Self_438_48*>(&p9->field_48)->vf3();
    }
    void* r0 = Unk_ea3d20_getField160Ptr(static_cast<Unk_ea3d20*>(Unk_24ba608));
    Unk_ea5de0(r0, 2);
    Unk_ea5de0(r0, 1);
    Unk_ea5e60(reinterpret_cast<u64>(r0), 2);
    Unk_ea5e60(reinterpret_cast<u64>(r0), 1);
    Unk_11dbf40_Self_3f8* p10 = field_3f8;
    if (p10 != nullptr) {
        Unk_11dbf40_S2 l2;
        Unk_11dbf40_S1 l1;
        Unk_11dbf40_S0 l0;
        Unk_24206e8* r1 =
            Unk_59bee0<Unk_24206e8>(reinterpret_cast<Unk_27771c8*>(p10),
                                    *reinterpret_cast<Unk_59bee0_Tag<Unk_24206e8>*>(&l0));
        if (r1 != nullptr) {
            r1->field_75 = false;
        }
        Unk_b94360<Unk_24206e8>(field_3f8, &l1);
        Unk_b94360<Unk_2421b90>(field_3f8, &l2);
    }
    reinterpret_cast<Unk_Callable*>(field_520)->~Unk_Callable();
    reinterpret_cast<Unk_Callable*>(field_480)->~Unk_Callable();
    Unk_11dbf40_Self_470* p13 = field_470;
    if (p13 != nullptr) {
        reinterpret_cast<Unk_11dbf40_Self_470_48*>(&p13->field_48)->vf3();
        field_470 = nullptr;
    }
    Unk_11dbf40_Self_468* p14 = field_468;
    if (p14 != nullptr) {
        reinterpret_cast<Unk_11dbf40_Self_468_48*>(&p14->field_48)->vf3();
        field_468 = nullptr;
    }
    Unk_11dbf40_Self_460* p15 = field_460;
    if (p15 != nullptr) {
        reinterpret_cast<Unk_11dbf40_Self_460_48*>(&p15->field_48)->vf3();
        field_460 = nullptr;
    }
    Unk_11dbf40_Self_458* p16 = field_458;
    if (p16 != nullptr) {
        reinterpret_cast<Unk_11dbf40_Self_458_48*>(&p16->field_48)->vf3();
        field_458 = nullptr;
    }
    Unk_11dbf40_Self_450* p17 = field_450;
    if (p17 != nullptr) {
        reinterpret_cast<Unk_11dbf40_Self_450_48*>(&p17->field_48)->vf3();
        field_450 = nullptr;
    }
    Unk_11dbf40_Self_448* p18 = field_448;
    if (p18 != nullptr) {
        reinterpret_cast<Unk_11dbf40_Self_448_48*>(&p18->field_48)->vf3();
        field_448 = nullptr;
    }
    Unk_11dbf40_Self_440* p19 = field_440;
    if (p19 != nullptr) {
        reinterpret_cast<Unk_11dbf40_Self_440_48*>(&p19->field_48)->vf3();
        field_440 = nullptr;
    }
    Unk_11dbf40_Self_438* p20 = field_438;
    if (p20 != nullptr) {
        reinterpret_cast<Unk_11dbf40_Self_438_48*>(&p20->field_48)->vf3();
        field_438 = nullptr;
    }
    Unk_11dbf40_Self_430* p21 = field_430;
    if (p21 != nullptr) {
        reinterpret_cast<Unk_11dbf40_Self_430_48*>(&p21->field_48)->vf3();
        field_430 = nullptr;
    }
    Unk_11dbf40_Self_428* p22 = field_428;
    if (p22 != nullptr) {
        reinterpret_cast<Unk_11dbf40_Self_428_48*>(&p22->field_48)->vf3();
        field_428 = nullptr;
    }
    Unk_11dbf40_Self_420* p23 = field_420;
    if (p23 != nullptr) {
        reinterpret_cast<Unk_11dbf40_Self_420_48*>(&p23->field_48)->vf3();
        field_420 = nullptr;
    }
    Unk_11dbf40_Self_418* p24 = field_418;
    if (p24 != nullptr) {
        reinterpret_cast<Unk_11dbf40_Self_418_48*>(&p24->field_48)->vf3();
        field_418 = nullptr;
    }
    Unk_11dbf40_Self_410* p25 = field_410;
    if (p25 != nullptr) {
        reinterpret_cast<Unk_11dbf40_Self_410_48*>(&p25->field_48)->vf3();
        field_410 = nullptr;
    }
    Unk_11dbf40_Self_408* p26 = field_408;
    if (p26 != nullptr) {
        reinterpret_cast<Unk_11dbf40_Self_408_48*>(&p26->field_48)->vf3();
        field_408 = nullptr;
    }
    Unk_11dbf40_Self_400* p27 = field_400;
    if (p27 != nullptr) {
        reinterpret_cast<Unk_11dbf40_Self_400_48*>(&p27->field_48)->vf3();
        field_400 = nullptr;
    }
    Unk_11dbf40_Self_3f8* p28 = field_3f8;
    if (p28 != nullptr) {
        reinterpret_cast<Unk_11dbf40_Self_3f8_48*>(&p28->field_48)->vf3();
        field_3f8 = nullptr;
    }
    Unk_11dbf40_Self_3c8* p29 = field_3c8;
    if (p29 != nullptr) {
        Unk_11dbf40_Self_3c8* p30 = field_3d0;
        if (p30 != p29) {
            Unk_11dbf40_Self_3c8* p31 = p30;
            Unk_11dbf40_Self_3c8* p32 = p30;
            do {
                Unk_11dbf40_Self_3c8_0* p33 =
                    reinterpret_cast<Unk_11dbf40_Self_3c8*>(reinterpret_cast<u8*>(p32) - 0x8)
                        ->field_0;
                Unk_11dbf40_Self_3c8* p34 =
                    reinterpret_cast<Unk_11dbf40_Self_3c8*>(reinterpret_cast<u8*>(p32) - 0x8);
                if (p33 != nullptr) {
                    reinterpret_cast<Unk_11dbf40_Self_3c8_0_48*>(&p33->field_48)->vf3();
                    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(p31) - 0x8) = 0;
                }
                p31 = p34;
                p32 = p34;
            } while (p29 != p32);
        }
        void* p35 = field_3c8;
        field_3d0 = p29;
        u64 v2 = field_3d8;
        field_3e0->vf3(p35, v2 - reinterpret_cast<u64>(p35), 8);
    }
    reinterpret_cast<Unk_Callable*>(field_80)->~Unk_Callable();
}
