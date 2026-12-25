#pragma once
#include "gflib3/Unk_239a418_Make.h"
#include "unsorted/Unk_23f43c8.h"

// A class on Unk_23f43c8 (vtable 0x71024283f8), in game/pokecamp: only what
// the classes on it (Unk_242ad98, Unk_2429a08) use of it is written here.
class Unk_24283e8 : public Unk_23f43c8 {
public:
    ~Unk_24283e8() override;  // 0x710126b950
    const Unk_239a418_Type* vf_type() override;
    void vf7() override;  // 0x7101269310
    u32 vf8() override;
    void vf9() override;
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();

    u8 _78[0x348];
    // What vf7 makes (a class on Unk_24284d0); vf7 runs it with the object.
    Unk_239a418_Ref<Unk_239a418> field_3c0;
    u8 _3c8[0x60];
    // Its "matching_status" view.
    Unk_239a418_Ref<Unk_239a418> field_428;
    u8 _430[0x670];
    bool field_aa0;
    u8 _aa1[0x8f];
};
PKMN_OFFSET_ASSERT(Unk_24283e8, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_428, 0x428);
PKMN_OFFSET_ASSERT(Unk_24283e8, field_aa0, 0xaa0);
PKMN_SIZE_ASSERT(Unk_24283e8, 0xb30);
