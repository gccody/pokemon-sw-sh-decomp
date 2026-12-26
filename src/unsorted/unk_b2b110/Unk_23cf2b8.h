#pragma once
// What a battle is set up with (vtable 0x71023cf2b8, 0x2c8 bytes): the settings all
// kinds share (0x71023cf5e8, 0x71023cf298 and 0x71023cf648), and six more of them
// (0x71023cf278), one for each place. Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "gflib3/Unk_239a418.h"

// Not const: their values are read after the stores before them.
extern u64 Unk_1f23098;
extern u64 Unk_1f230a0;

class Unk_23cf5e8 {
public:
    virtual ~Unk_23cf5e8() {}

    s32 field_8 = 0;
    u64 field_10 = 0;
};

class Unk_23cf298 : public Unk_23cf5e8 {
public:
    ~Unk_23cf298() override {}

    Unk_239a418_Ref2<Unk_239a418_Handle> field_18;
    s32 field_20 = 0;
    bool field_24 = false;
    bool field_25 = false;
};
PKMN_OFFSET_ASSERT(Unk_23cf298, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_23cf298, field_25, 0x25);

class Unk_23cf648 : public Unk_23cf298 {
public:
    Unk_23cf648() { field_8 = 15; }
    ~Unk_23cf648() override {}

    u64 field_28 = 0;
};
PKMN_SIZE_ASSERT(Unk_23cf648, 0x30);

class Unk_23cf278 : public Unk_23cf648 {
public:
    ~Unk_23cf278() override {}

    u64 field_30 = Unk_1f23098;
    u64 field_38 = Unk_1f23098;
    u64 field_40 = Unk_1f23098;
    u64 field_48 = Unk_1f23098;
    s32 field_50 = 6;
    Unk_239a418_Ref2<Unk_239a418> field_58;
};
PKMN_SIZE_ASSERT(Unk_23cf278, 0x60);

struct Unk_23cf2b8_Pair {
    u64 field_0 = 0;
    u64 field_8 = 0;
};

class Unk_23cf2b8 : public Unk_23cf648 {
public:
    Unk_23cf2b8() { field_8 = 16; }
    Unk_23cf2b8(const Unk_23cf2b8& other);
    Unk_23cf2b8& operator=(const Unk_23cf2b8& other);
    ~Unk_23cf2b8() override;

    u64 field_30 = Unk_1f23098;
    u64 field_38 = Unk_1f23098;
    u64 field_40 = Unk_1f23098;
    u64 field_48 = Unk_1f23098;
    u64 field_50 = Unk_1f230a0;
    Unk_239a418_Ref2<Unk_239a418> field_58;
    Unk_23cf2b8_Pair field_60;
    Unk_239a418_Ref2<Unk_239a418> field_70;
    bool field_78 = true;
    Unk_23cf278 field_80[6];
    bool field_2c0[6] = {true, true, true, true, true, true};
};
PKMN_SIZE_ASSERT(Unk_23cf2b8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_23cf2b8, field_80, 0x80);
