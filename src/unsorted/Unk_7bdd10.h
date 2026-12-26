#pragma once
// The base that Unk_23aa1b8 (Unk_7bdd10.cpp) and Unk_24442f0 (Unk_14de100.cpp)
// have, steps with the same members, and what both are told. Placeholder
// names: rename once the classes are known.
#include "unsorted/Unk_1253b10.h"
#include "unsorted/Unk_7bdab0.h"

// Its base (vtable 0x71023f5318). Its constructor is 0x7100ea03d0.
class Unk_23f5318 : public Unk_672c10_Step {
public:
    Unk_23f5318();
    ~Unk_23f5318() override;
    const Unk_239a418_Type* vf_type() override;
    virtual u32 vf7();
    virtual u32 vf8();
    virtual void vf9();
    virtual void vf10();
    virtual u32 vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual u32 vf17();
    virtual void vf18();

    bool field_80;
};

// What a step is told: what to do, and an object that goes with it.
struct Unk_7bdd10_Desc {
    struct Part {
        u32 field_0[15];
    } field_0;
    Unk_239a418_Ref2<Unk_239a418> field_40;
    u32 field_48;
    u32 field_4c;
    bool field_50;
    bool field_51;
};
PKMN_OFFSET_ASSERT(Unk_7bdd10_Desc, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_7bdd10_Desc, field_50, 0x50);

// How far a step is, and what comes of it: handed to what it starts (Unk_7be010.h).
struct Unk_7bdd10_State {
    u32 field_0 = 0;
    bool field_4 = false;
    u32 field_8[0x54] = {};
    s32 field_158 = -1;
    u32 field_15c;
    u32 field_160 = 0;
    u32 field_164 = 0;
    bool field_168 = false;
    bool field_169 = false;
    u32 field_16c;
};
PKMN_SIZE_ASSERT(Unk_7bdd10_State, 0x170);
