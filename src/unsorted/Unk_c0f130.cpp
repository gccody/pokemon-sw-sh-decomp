// Scope: common
// Unk_23d8e98's destructor (the class: src/unsorted/Unk_c0caf0.h), and
// Unk_23d8f80's vf7 and vf9: a demo command (vtable 0x71023d8f90, made by
// 0x7100bd2d00 in src/demo/Unk_bc27d0.cpp) that keeps an entry's values
// (+0x354), as Unk_23d8e98 keeps its entry. Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_c0caf0.h"

// 0x7100c02b30 (D2, folded with Unk_23d7e00's)
// 0x7100c0f130 (D0)
// 0x7100c0f240, 0x7100c0f2a0 (thunks, +0x48)
// 0x7100c0f460, 0x7100c0f4c0 (thunks, +0x50)
Unk_23d8e98::~Unk_23d8e98() {}

// vtable 0x71023d7a20, 0x360 bytes (made by 0x7100bd2be0). Its vtable and
// vf_type come out elsewhere (src/unsorted/virtual/Unk_bbbff0.cpp), so it's
// declared here, not claimed.
class Unk_23d7a10 : public Unk_23d4470 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7(u64 stream, const Unk_23d4470_Desc& desc) override;
    u32 vf8() override;
    // Its entry, by value (x8).
    virtual Unk_c0caf0_Slot vf9();

    u32 field_348;
    u8 field_34c;
    u32 field_350;
};
static_assert(sizeof(Unk_23d7a10) == 0x360, "Unk_23d7a10");
PKMN_OFFSET_ASSERT(Unk_23d7a10, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_23d7a10, field_34c, 0x34c);
PKMN_OFFSET_ASSERT(Unk_23d7a10, field_350, 0x350);

// vtable 0x71023d8f90, 0x380 bytes (Unk_bc27d0.cpp's constructor sets
// +0x36c to -1).
class Unk_23d8f80 : public Unk_23d7a10 {
public:
    const Unk_239a418_Type* vf_type() override;
    void vf7(u64 stream, const Unk_23d4470_Desc& desc) override;
    Unk_c0caf0_Slot vf9() override;

    // Its entry's values, as Unk_c0caf0_Slot's.
    u32 field_354;
    u16 field_358;
    u32 field_35c;
    u8 field_360;
    u8 field_361;
    u32 field_364;
    u32 field_368;
    s32 field_36c;
    Unk_c0caf0_Pair field_370;
};
static_assert(sizeof(Unk_23d8f80) == 0x380, "Unk_23d8f80");
PKMN_OFFSET_ASSERT(Unk_23d8f80, field_354, 0x354);
PKMN_OFFSET_ASSERT(Unk_23d8f80, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23d8f80, field_35c, 0x35c);
PKMN_OFFSET_ASSERT(Unk_23d8f80, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_23d8f80, field_361, 0x361);
PKMN_OFFSET_ASSERT(Unk_23d8f80, field_364, 0x364);
PKMN_OFFSET_ASSERT(Unk_23d8f80, field_368, 0x368);
PKMN_OFFSET_ASSERT(Unk_23d8f80, field_36c, 0x36c);
PKMN_OFFSET_ASSERT(Unk_23d8f80, field_370, 0x370);

// Reads `advance` values of the stream into `out`: a word, and a flag.
void Unk_140b690(u64 stream, void* out, u32 advance);
void Unk_140bd40(void* stream, void* out, u32 advance);

// 0x7100c0f520
void Unk_23d8f80::vf7(u64 stream, const Unk_23d4470_Desc& desc) {
    u32 value_0;
    u32 value_4;
    u8 value_14;
    Unk_140b690(stream, &value_0, 1);
    Unk_140b690(stream, &value_4, 1);
    Unk_140bd40(reinterpret_cast<void*>(stream), &value_14, 1);
    field_354 = value_0;
    field_358 = value_4;
    field_368 = value_14;
    Unk_23d7a10::vf7(stream, desc);
}

// 0x7100c0f670
Unk_c0caf0_Slot Unk_23d8f80::vf9() {
    return {field_354, field_358, field_35c, field_360, field_361,
            field_364, field_368, field_36c, field_370};
}
