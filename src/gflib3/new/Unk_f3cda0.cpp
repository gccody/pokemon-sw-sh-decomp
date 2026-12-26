// Scope: common
// Unk_New::Create of Unk_23fd518 (vtable 0x71023fd528; its destructor:
// src/unsorted/lifted/Unk_f3b2d0.cpp), whose constructor is inline here. Placeholder names.
#include <types.h>

#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f4e40.h"

// What 0x7100f3b1b0 passes on; the constructor doesn't use it.
struct Unk_f3b1b0_Arg;

// An object of its own, with the allocation to hand back.
struct Unk_23fd518_Owned {
    Unk_23fd518_Owned() : field_0(nullptr), field_8(nullptr), field_10(0), field_18(0) {}
    ~Unk_23fd518_Owned();

    void* field_0;
    Unk_239a418_Allocator* field_8;
    u64 field_10;
    u64 field_18;
};

// Destroyed by 0x7100f3b400.
struct Unk_23fd518_Field {
    Unk_23fd518_Field() {}
    ~Unk_23fd518_Field();

    u32 field_0 = 0;
    u64 field_8 = 0;
    bool field_10 = false;
    u8 _11[7];
    bool field_18 = false;
    u8 _19[7];
    u32 field_20 = 0;
    Unk_239a418_Ref<Unk_239a418> field_28;
    Unk_23fd518_Owned field_30;
    bool field_50 = false;
    u64 field_58[6];
    bool field_88 = false;
    u64 field_90[4];
    Unk_239a418_Ref<Unk_239a418> field_b0;
    u32 field_b8 = 0;
    bool field_bc = false;
};
PKMN_OFFSET_ASSERT(Unk_23fd518_Field, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_23fd518_Field, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_23fd518_Field, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_23fd518_Field, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_23fd518_Field, field_b0, 0xb0);
PKMN_SIZE_ASSERT(Unk_23fd518_Field, 0xc0);

class Unk_23fd518 : public Unk_23f4e40 {
public:
    explicit Unk_23fd518(const Unk_f3b1b0_Arg&) {}
    ~Unk_23fd518() override;
    const Unk_239a418_Type* vf_type() override;
    u32 vf7(Unk_23f4e40_Context* context) override;
    void vf8(Unk_23f4e40_Context* context) override;
    u32 vf9(Unk_23f4e40_Context* context) override;
    void vf10(Unk_23f4e40_Context* context) override;

    Unk_239a418_Ref<Unk_239a418> field_88;
    Unk_23fd518_Field field_90;
    bool field_150 = false;
    Unk_23fd518_Owned field_158;
    Unk_23fd518_Owned field_178;
};
PKMN_OFFSET_ASSERT(Unk_23fd518, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_23fd518, field_178, 0x178);
PKMN_SIZE_ASSERT(Unk_23fd518, 0x198);

// 0x7100f3cda0
template Unk_23fd518* Unk_New::Create<Unk_23fd518, const Unk_f3b1b0_Arg&>(Unk_239a418_Allocator*,
                                                                          const Unk_f3b1b0_Arg&);
