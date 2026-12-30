#pragma once
// Field script request built by 0x71013bd7b0 and initialized at 0x7101406b40.
#include <functional>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_b334e0.h"
#include "unsorted/Unk_d0c0.h"

// The seven words copied into the request at +0x70 by 0x7101406b40.
struct Unk_2437c90_Values {
    Unk_239a418_Allocator* field_0;
    Unk_b334e0_Names field_8;
    u64 field_28;
    bool field_30 = true;
};
PKMN_SIZE_ASSERT(Unk_2437c90_Values, 0x38);
PKMN_OFFSET_ASSERT(Unk_2437c90_Values, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_2437c90_Values, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_2437c90_Values, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_2437c90_Values, field_30, 0x30);

// What the request loads (vtable 0x71023dc888).
class Unk_23dc888 : public Unk_239a418 {
public:
    Unk_23dc888();
    const Unk_239a418_Type* vf_type() override;

    u8 _60[0x128];
    Unk_239a418_Ref<Unk_239a418_Handle> field_188;  // the model
    Unk_239a418_Ref<Unk_239a418> field_190;
    Unk_239a418_Ref<Unk_239a418> field_198;
    bool field_1a0;
};
PKMN_OFFSET_ASSERT(Unk_23dc888, field_188, 0x188);
PKMN_OFFSET_ASSERT(Unk_23dc888, field_1a0, 0x1a0);

class Unk_2437c90_Base : public Unk_239a418 {
public:
    explicit Unk_2437c90_Base(u64 a0) : field_60(a0) {}
    const Unk_239a418_Type* vf_type() override;

    u64 field_60;
};

PKMN_SIZE_ASSERT(Unk_2437c90_Base, 0x68);
PKMN_OFFSET_ASSERT(Unk_2437c90_Base, field_60, 0x60);

// vtable 0x7102437c90
class Unk_2437c90 : public Unk_2437c90_Base {
public:
    Unk_2437c90(u64 a0,
                const Unk_2437c90_Values& a1,
                const Unk_239a418_Ref2<Unk_239a418>& a2,
                const Unk_5cfaf0_Name& a3,
                const Unk_5cfaf0_Name& a4,
                const std::function<void(Unk_239a418_Ref<Unk_239a418>)>& a5);
    ~Unk_2437c90() override;
    virtual bool vf7();

    u32 field_68;
    Unk_2437c90_Values field_70;
    Unk_239a418_Ref<Unk_23dc888> field_a8;
    Unk_239a418_Ref2<Unk_239a418> field_b0;
    Unk_5cfaf0_Name field_b8;
    Unk_5cfaf0_Name field_d8;
    std::function<void(Unk_239a418_Ref<Unk_239a418>)> field_100;
};
PKMN_SIZE_ASSERT(Unk_2437c90, 0x130);
PKMN_OFFSET_ASSERT(Unk_2437c90, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_2437c90, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_2437c90, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_2437c90, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_2437c90, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_2437c90, field_d8, 0xd8);
PKMN_OFFSET_ASSERT(Unk_2437c90, field_100, 0x100);
