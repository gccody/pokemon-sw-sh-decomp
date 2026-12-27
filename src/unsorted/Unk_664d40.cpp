// Scope: common
// The constructor of what plays a movie's sound track (48 kHz, two channels).  Placeholder names.
#include <types.h>

#include "unsorted/Unk_2771620.h"

// A block and what frees it.
struct Unk_664d40_Block {
    Unk_664d40_Block() : field_0(nullptr), field_8(nullptr), field_10(0), field_18(0) {}

    void* field_0;
    Unk_239a418_Allocator* field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_SIZE_ASSERT(Unk_664d40_Block, 0x20);

struct Unk_664d40_List {
    Unk_664d40_List() : field_0(nullptr), field_8(nullptr), field_10(nullptr) {}

    void* field_0;
    void* field_8;
    void* field_10;
};
PKMN_SIZE_ASSERT(Unk_664d40_List, 0x18);

class Unk_664d40 {
public:
    Unk_664d40();

    u64 field_0;
    u64 field_8 = 0;
    Unk_664d40_Block field_10;
    u32 field_30 = 0;
    bool field_34 = false;
    u32 field_38 = 48000;
    u32 field_3c = 2;
    s64 field_40 = -1;
    u32 field_48 = 0;
    u64 field_50 = 0;
    u64 field_58 = 0x20000;
    Unk_664d40_Block field_60;
    u8 _80[0x1c0];
    u64 field_240 = 0x10;
    Unk_664d40_Block field_248;
    u32 field_268;
    u32 field_26c = 0x10;
    u32 field_270 = 0x2000;
    u32 field_274 = 0x1000;
    bool field_278 = false;
    Unk_664d40_List field_280;
    Unk_664d40_List field_298;
    Unk_664d40_List field_2b0;
    Unk_664d40_Block field_2c8;
    u64 field_2e8 = 5;
    u64 field_2f0 = 0x8000;
    u8 _2f8[0x20];
    bool field_318 = false;
    Unk_664d40_Block field_320;
    bool field_340 = false;
    bool field_341;
    bool field_342 = false;
    u64 field_348 = 0;
    u64 field_350;
    u64 field_358 = 0;
    u64 field_360 = 0;
    Unk_239a418_Allocator* field_368;
};
PKMN_OFFSET_ASSERT(Unk_664d40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_664d40, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_664d40, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_664d40, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_664d40, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_664d40, field_3c, 0x3c);
PKMN_OFFSET_ASSERT(Unk_664d40, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_664d40, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_664d40, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_664d40, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_664d40, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_664d40, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_664d40, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_664d40, field_268, 0x268);
PKMN_OFFSET_ASSERT(Unk_664d40, field_26c, 0x26c);
PKMN_OFFSET_ASSERT(Unk_664d40, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_664d40, field_274, 0x274);
PKMN_OFFSET_ASSERT(Unk_664d40, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_664d40, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_664d40, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_664d40, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_664d40, field_2c8, 0x2c8);
PKMN_OFFSET_ASSERT(Unk_664d40, field_2e8, 0x2e8);
PKMN_OFFSET_ASSERT(Unk_664d40, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_664d40, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_664d40, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_664d40, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_664d40, field_341, 0x341);
PKMN_OFFSET_ASSERT(Unk_664d40, field_342, 0x342);
PKMN_OFFSET_ASSERT(Unk_664d40, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_664d40, field_350, 0x350);
PKMN_OFFSET_ASSERT(Unk_664d40, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_664d40, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_664d40, field_368, 0x368);
PKMN_SIZE_ASSERT(Unk_664d40, 0x370);

// 0x7100664d40
Unk_664d40::Unk_664d40() {
    field_268 = 0x20000;
    field_368 = Unk_2771620_Top();
}
