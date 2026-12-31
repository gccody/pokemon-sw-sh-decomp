#pragma once
// A battle app object on gflib3's reference-counted object (vtable
// 0x71023bdda8, on Unk_23f4318) and the 0x5a0-byte object it holds at +0x638
// (vtable 0x71023bde58): sixteen small objects of one family (their shared D2
// is the `ret` at 0x71008eb220), a reference among them. Placeholder names:
// rename once the classes are known.
#include <functional>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"
#include "unsorted/Unk_10473b0.h"
#include "unsorted/Unk_12c98f0.h"
#include "unsorted/Unk_23f43c8.h"
#include "unsorted/Unk_8ecd50_Array.h"
#include "unsorted/Unk_c6e010_Callable.h"

// The battle logic's records (battle/battle_logic/source/netwatch/Unk_8a7f30.h).
struct Unk_8a7fc0;
struct Unk_8a8030;

// The family's base: an app, what holds its battle and a word. Its destructor
// is empty and inline, every class of the family gets it as its D2.
class Unk_23bd130_Base {
public:
    Unk_23bd130_Base() : field_8(0), field_10(0), field_18(0) {}
    virtual ~Unk_23bd130_Base() {}
    virtual void vf2() = 0;

    u64 field_8;
    u64 field_10;
    u64 field_18;
};
static_assert(sizeof(Unk_23bd130_Base) == 0x20, "Unk_23bd130_Base");

// The Battle Tower's views (vtable 0x71023bd140;
// src/unsorted/unk_8bf520/Unk_8e9e00.h has what they are): its vf2
// (0x71008ea080) isn't written here, so its vtable comes out with it.
class Unk_23bd130 : public Unk_23bd130_Base {
public:
    void vf2() override;

    void* field_20 = nullptr;
    void* field_28 = nullptr;
    void* field_30 = nullptr;
    void* field_38 = nullptr;
    void* field_40 = nullptr;
    bool field_48 = false;
};
static_assert(sizeof(Unk_23bd130) == 0x50, "Unk_23bd130");

// The family's classes from game/unk_8bf520 (vtables 0x71023bd168,
// 0x71023bd190, 0x71023bd1b8, 0x71023bd1e0, 0x71023bd208): their vf2s are out
// of line there.
class Unk_23bd158 : public Unk_23bd130_Base {
public:
    Unk_23bd158() : field_20(0) {}
    void vf2() override;

    u64 field_20;
};
static_assert(sizeof(Unk_23bd158) == 0x28, "Unk_23bd158");

class Unk_23bd180 : public Unk_23bd130_Base {
public:
    Unk_23bd180() : field_20(0) {}
    void vf2() override;

    u64 field_20;
};
static_assert(sizeof(Unk_23bd180) == 0x28, "Unk_23bd180");

class Unk_23bd1a8 : public Unk_23bd130_Base {
public:
    Unk_23bd1a8() : field_20(0) {}
    void vf2() override;

    u64 field_20;
};
static_assert(sizeof(Unk_23bd1a8) == 0x28, "Unk_23bd1a8");

class Unk_23bd1d0 : public Unk_23bd130_Base {
public:
    Unk_23bd1d0() : field_20(0) {}
    void vf2() override;

    u64 field_20;
};
static_assert(sizeof(Unk_23bd1d0) == 0x28, "Unk_23bd1d0");

// Part of Unk_23bd1f8: a word and a 32-bit value (it's padded).
struct Unk_23bd1f8_Pair {
    Unk_23bd1f8_Pair() : field_0(0), field_8(0) {}

    u64 field_0;
    u32 field_8;
};
static_assert(sizeof(Unk_23bd1f8_Pair) == 0x10, "Unk_23bd1f8_Pair");

class Unk_23bd1f8 : public Unk_23bd130_Base {
public:
    Unk_23bd1f8()
        : field_20(0),
          field_28(0),
          field_30(),
          field_38(0),
          field_3c(0),
          field_50(0),
          field_54(0) {}
    void vf2() override;

    u32 field_20;
    u64 field_28;
    u8 field_30[5];
    u32 field_38;
    u32 field_3c;
    Unk_23bd1f8_Pair field_40;
    u32 field_50;
    u8 field_54;
};
static_assert(sizeof(Unk_23bd1f8) == 0x58, "Unk_23bd1f8");
PKMN_OFFSET_ASSERT(Unk_23bd1f8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23bd1f8, field_54, 0x54);

// The battle app's classes of the family (vtable 0x71023bdd80): its vf2
// (0x710090e2d0, empty) is out of line, the others' vtables and D0s come out
// where they're constructed.
class Unk_23bdd70 : public Unk_23bd130_Base {
public:
    void vf2() override;
};
static_assert(sizeof(Unk_23bdd70) == 0x20, "Unk_23bdd70");

// vtable 0x71023bde78
class Unk_23bde68 : public Unk_23bdd70 {
public:
    Unk_23bde68()
        : field_20(0),
          field_28(0),
          field_29(0),
          field_2a(0),
          field_2b(0),
          field_30(0),
          field_38(false),
          field_39(false) {}

    u64 field_20;
    u8 field_28;
    u8 field_29;
    u8 field_2a;
    u8 field_2b;
    u64 field_30;
    bool field_38;
    bool field_39;
};
static_assert(sizeof(Unk_23bde68) == 0x40, "Unk_23bde68");

// vtable 0x71023bdea0
class Unk_23bde90 : public Unk_23bdd70 {
public:
    Unk_23bde90()
        : field_20(0),
          field_28(0),
          field_30(0),
          field_38(false),
          field_39(false),
          field_3a(false) {}

    u64 field_20;
    u8 field_28;
    u64 field_30;
    bool field_38;
    bool field_39;
    bool field_3a;
};
static_assert(sizeof(Unk_23bde90) == 0x40, "Unk_23bde90");

// vtable 0x71023bdec8
class Unk_23bdeb8 : public Unk_23bdd70 {
public:
    Unk_23bdeb8()
        : field_20(),
          field_26(0),
          field_28(0),
          field_29(0),
          field_2a(false),
          field_2b(false),
          field_2c(0),
          field_2d(0) {}

    u8 field_20[5];
    u16 field_26;
    u8 field_28;
    u8 field_29;
    bool field_2a;
    bool field_2b;
    u8 field_2c;
    u8 field_2d;
};
static_assert(sizeof(Unk_23bdeb8) == 0x30, "Unk_23bdeb8");

// vtable 0x71023bdef0
class Unk_23bdee0 : public Unk_23bdd70 {
public:
    Unk_23bdee0() : field_20(0), field_24(0), field_28(), field_2c(false), field_2d(false) {}

    u8 field_20;
    u32 field_24;
    u8 field_28[4];
    bool field_2c;
    bool field_2d;
};
static_assert(sizeof(Unk_23bdee0) == 0x30, "Unk_23bdee0");

// What Unk_23bdf08 holds: a few values and 48 entries. 0x71008eca00
// (src/unsorted/lifted/Unk_8eca00.cpp) clears something laid out the same way;
// whether it is this isn't known.
struct Unk_23bdf08_Entry {
    Unk_23bdf08_Entry() : field_0(0), field_4(0) {}

    u16 field_0;
    u32 field_4;
};
static_assert(sizeof(Unk_23bdf08_Entry) == 0x8, "Unk_23bdf08_Entry");
struct Unk_23bdf08_Data {
    u64 field_0 = 0;
    u32 field_8 = 0;
    bool field_c = false;
    bool field_d = false;
    Unk_23bdf08_Entry field_10[48];
};
static_assert(sizeof(Unk_23bdf08_Data) == 0x190, "Unk_23bdf08_Data");

// vtable 0x71023bdf18
class Unk_23bdf08 : public Unk_23bdd70 {
public:
    Unk_23bdf08_Data field_20;
    bool field_1b0 = false;
    bool field_1b1 = false;
};
static_assert(sizeof(Unk_23bdf08) == 0x1b8, "Unk_23bdf08");

// vtable 0x71023bdf40
class Unk_23bdf30 : public Unk_23bdd70 {
public:
    Unk_23bdf30()
        : field_20(0),
          field_28(0),
          field_2c(0),
          field_30(0),
          field_38(false),
          field_39(false),
          field_3a(true) {}

    Unk_8a7fc0* field_20;
    u32 field_28;
    u8 field_2c;
    u64 field_30;
    bool field_38;
    bool field_39;
    bool field_3a;
};
static_assert(sizeof(Unk_23bdf30) == 0x40, "Unk_23bdf30");

// vtable 0x71023bdf68
class Unk_23bdf58 : public Unk_23bdd70 {
public:
    Unk_23bdf58()
        : field_20(false), field_21(false), field_24(0), field_28(false), field_29(false) {}

    bool field_20;
    bool field_21;
    u32 field_24;
    bool field_28;
    bool field_29;
};
static_assert(sizeof(Unk_23bdf58) == 0x30, "Unk_23bdf58");

// vtable 0x71023bdf90: a reference (its D2 0x710090f2b0, D0 0x710090f300).
class Unk_23bdf80 : public Unk_23bdd70 {
public:
    Unk_23bdf80() : field_d0(false), field_d1(false) {}

    Unk_239a418_Ref<Unk_239a418> field_20;
    u8 field_28[0xa8];
    bool field_d0;
    bool field_d1;
};
static_assert(sizeof(Unk_23bdf80) == 0xd8, "Unk_23bdf80");
PKMN_OFFSET_ASSERT(Unk_23bdf80, field_d0, 0xd0);

// vtable 0x71023bdfb8
class Unk_23bdfa8 : public Unk_23bdd70 {
public:
    Unk_23bdfa8() : field_20(false), field_21(false) {}

    bool field_20;
    bool field_21;
};
static_assert(sizeof(Unk_23bdfa8) == 0x28, "Unk_23bdfa8");

// vtable 0x71023bde58, constructed at 0x710090e980.
class Unk_23bde48 {
public:
    Unk_23bde48();
    virtual ~Unk_23bde48();

    Unk_23bd1f8 field_8;
    Unk_23bde68 field_60;
    Unk_23bde90 field_a0;
    Unk_23bdeb8 field_e0;
    Unk_23bdee0 field_110;
    Unk_23bdf08 field_140;
    Unk_23bd130 field_2f8;
    Unk_23bd158 field_348;
    Unk_23bd180 field_370;
    Unk_23bd1a8 field_398;
    Unk_23bd1d0 field_3c0;
    Unk_23bdd70 field_3e8;
    Unk_8a7fc0* field_408;
    u8 field_410[13];
    Unk_8a8030* field_420;
    bool field_428;
    bool field_429;
    bool field_42a;
    Unk_23bdf30 field_430;
    Unk_23bdf58 field_470;
    Unk_23bdf80 field_4a0;
    Unk_23bdfa8 field_578;
};
static_assert(sizeof(Unk_23bde48) == 0x5a0, "Unk_23bde48");
PKMN_OFFSET_ASSERT(Unk_23bde48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23bde48, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23bde48, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23bde48, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_23bde48, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_23bde48, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_23bde48, field_2f8, 0x2f8);
PKMN_OFFSET_ASSERT(Unk_23bde48, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23bde48, field_3e8, 0x3e8);
PKMN_OFFSET_ASSERT(Unk_23bde48, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_23bde48, field_42a, 0x42a);
PKMN_OFFSET_ASSERT(Unk_23bde48, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_23bde48, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_23bde48, field_4a0, 0x4a0);
PKMN_OFFSET_ASSERT(Unk_23bde48, field_578, 0x578);

// What the array at +0x3d0 holds (8 bytes, 4-aligned: it frees with
// alignment 4).
struct Unk_23bdd98_Entry {
    u32 field_0;
    u32 field_4;
};

// What it keeps two of, one per side: a number up to 0x1f, which is none, and
// something of its own each.
struct Unk_23bdd98_A {
    u32 field_0 = 0x1f;
    u64 field_8 = 0;
};
struct Unk_23bdd98_B {
    u32 field_0 = 0x1f;
    u8 field_4 = 0;
    u64 field_8 = 0;
};
struct Unk_23bdd98_C {
    u32 field_0 = 0x1f;
    u16 field_4 = 0;
    u64 field_8 = 0;
};

// Constructed by 0x71010466c0.
void Unk_10466c0_call(void*);
struct Unk_23bdd98_Own {
    Unk_23bdd98_Own() { Unk_10466c0_call(this); }
    u64 field_0;
};

// The app (its type is in src/unsorted/types/Unk_90e070.cpp).
class Unk_23bdbb0;
// What it makes for itself (src/unsorted/battle_app/Unk_90f1e0.cpp).
class Unk_23bdfd0;

// vtable 0x71023bdda8 (type in src/unsorted/types/Unk_90e070.cpp): references,
// a callable, a function, an array and the object above. Its destructor is
// its key function; vf_type is out of line there.
class Unk_23bdd98 : public Unk_23f4318 {
public:
    explicit Unk_23bdd98(Unk_239a418& app);
    ~Unk_23bdd98() override;
    const Unk_239a418_Type* vf_type() override;

    u8 field_60 = 0;
    u32 field_64 = 0;
    u32 field_68 = 0;
    Unk_239a418_Ref<Unk_239a418> field_70;
    Unk_242cf00_98 field_78;
    Unk_239a418_Ref<Unk_239a418> field_180;
    u8 field_188[6] = {0x1f, 0x1f, 0x1f, 0x1f, 0x1f, 0x1f};
    Unk_242cf00_1a8 field_190;
    Unk_239a418_Ref<Unk_239a418> field_1e0;
    u8 field_1e8 = 0;
    Unk_242cf00_200 field_1f0;
    Unk_c6e010_Callable field_270{Unk_c6e010_Words(&Unk_a75fe0_update,
                                                   &Unk_a75ff0_update,
                                                   &Unk_a76000_update,
                                                   &Unk_a76010_update),
                                  Unk_242cf00_Nothing()};
    Unk_239a418_Ref<Unk_239a418> field_2f0;
    u8 field_2f8 = 0;
    u64 field_300[7] = {};
    u32 field_338 = 0;
    Unk_239a418_Ref<Unk_239a418> field_340;
    u32 field_348 = 1;
    u32 field_34c = 0;
    bool field_350 = false;
    bool field_351 = false;
    alignas(8) u8 field_358[7] = {};
    Unk_239a418_Ref<Unk_239a418> field_360;
    u8 field_368 = 0;
    void* field_370 = nullptr;
    u8 field_378 = 0;
    u8 field_379 = 0;
    u8 field_37a = 0;
    Unk_239a4c0_Ref<Unk_23bdfd0> field_380;
    bool field_388 = false;
    bool field_389 = false;
    bool field_38a = false;
    bool field_38b = false;
    Unk_8ecd50_Fields<Unk_23bdd98_Entry> field_390{0x1b, field_8};
    u8 field_430 = 0;
    Unk_23bdd98_A field_438[2];
    Unk_23bdd98_B field_458[2];
    Unk_23bdd98_C field_478[2];
    Unk_10473b0 field_498[3];
    Unk_23bdd98_Own field_618;
    u64 field_620 = 0;
    u64 field_628 = 0;
    Unk_23bdbb0* field_630;
    Unk_23bde48 field_638;
    s64 field_bd8 = -1;
    s64 field_be0 = -1;
};
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_438, 0x438);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_498, 0x498);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_618, 0x618);
PKMN_OFFSET_ASSERT(Unk_23bdd98, field_638, 0x638);
