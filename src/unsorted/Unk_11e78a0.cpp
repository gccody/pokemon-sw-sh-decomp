// Scope: common
// The constructor of a view of the camp (vtable 0x7102421df8): where things are on the field, the
// files it loads and what it's told. Placeholder names: rename once the class is known.
#include <types.h>

#include "unsorted/Unk_1163f80_Bases.h"
#include "unsorted/Unk_236d3d8.h"

// Unk_236d3d8 with vtables of their own.
class Unk_23c1440 : public Unk_236d3d8 {
public:
    void vf0() override;
    void vf1() override;
};
class Unk_23c14a0 : public Unk_236d3d8 {
public:
    void vf0() override;
    void vf1() override;
};

struct Unk_11e78a0_Slot {
    Unk_11e78a0_Slot() : field_0(0), field_8(-1) {}

    u64 field_0;
    s32 field_8;
};

struct Unk_11e78a0_Count {
    Unk_11e78a0_Count() : field_0(0), field_4(0) {}

    u32 field_0;
    u8 field_4;
};

struct alignas(16) Unk_11e78a0_Place {
    Unk_11e78a0_Place() : field_0(0), field_8(0), field_10(0) {}

    u64 field_0;
    u64 field_8;
    u32 field_10;
};

// Where things are on the field.
struct alignas(16) Unk_11e78a0_Field {
    Unk_11e78a0_Field() { Unk_Clear(); }
    void Unk_Clear() {
        field_c = 0;
        field_10 = 0;
        field_14 = 0;
        field_18 = 0;
        field_1c = 0;
    }

    u32 field_0 = 0;
    u32 field_4 = 2;
    u32 field_8 = 1;
    u32 field_c;
    u32 field_10;
    u32 field_14;
    u32 field_18;
    u8 field_1c;
    Unk_11e78a0_Count field_20[3];
    alignas(16) u32 field_40 = 0;
    Unk_11e78a0_Place field_50[8];
};
PKMN_OFFSET_ASSERT(Unk_11e78a0_Field, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_11e78a0_Field, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_11e78a0_Field, field_50, 0x50);

// What's shown of the field: 0x71011c6060 is its destructor.
struct Unk_11c6060_Parts {
    Unk_11c6060_Parts() {}
    ~Unk_11c6060_Parts();

    Unk_11e78a0_Slot field_0[6];
    Unk_11e78a0_Slot field_60;
    Unk_11e78a0_Slot field_70;
    u64 field_80[24] = {};
    Unk_11e78a0_Field field_140;
    Unk_11e78a0_Place field_290;
    u64 field_2b0 = 0;
    u64 field_2b8 = 0;
    u64 field_2c0 = 0;
    Unk_23c1440 field_2d0;
    Unk_239a418_Ref<Unk_239a418> field_3e0;
    Unk_23c14a0 field_3f0;
    Unk_23c14a0 field_500;
    Unk_239a418_Ref<Unk_239a418> field_610;
};
PKMN_OFFSET_ASSERT(Unk_11c6060_Parts, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_11c6060_Parts, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_11c6060_Parts, field_290, 0x290);
PKMN_OFFSET_ASSERT(Unk_11c6060_Parts, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_11c6060_Parts, field_2d0, 0x2d0);
PKMN_OFFSET_ASSERT(Unk_11c6060_Parts, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_11c6060_Parts, field_610, 0x610);

// The objects it shows: 0x71011e7c50 is their destructor.
struct Unk_11e7c50_Objects {
    ~Unk_11e7c50_Objects();

    Unk_239a418_Ref<Unk_239a418> field_0[10];
};

class Unk_2421de8 : public Unk_27d8f98 {
public:
    Unk_2421de8();
    ~Unk_2421de8() override;
    const Unk_239a418_Type* vf_type() override;
    void vf11() override;
    void vf15(const Unk_23c1b18_Context& context) override;

    Unk_11c6060_Parts field_80;
    Unk_239a418_Ref<Unk_239a418> field_6a0;
    Unk_11e7c50_Objects field_6a8;
    Unk_23d4470_Callable field_700;
    Unk_23d4470_Callable field_780;
    u64 field_800;
    Unk_239a418_Ref<Unk_239a418> field_808;
    u32 field_810;
};
PKMN_OFFSET_ASSERT(Unk_2421de8, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2421de8, field_6a0, 0x6a0);
PKMN_OFFSET_ASSERT(Unk_2421de8, field_6a8, 0x6a8);
PKMN_OFFSET_ASSERT(Unk_2421de8, field_700, 0x700);
PKMN_OFFSET_ASSERT(Unk_2421de8, field_808, 0x808);
PKMN_OFFSET_ASSERT(Unk_2421de8, field_810, 0x810);

// 0x71011e78a0
Unk_2421de8::Unk_2421de8() : Unk_27d8f98(5), field_800(0), field_810(0) {}
