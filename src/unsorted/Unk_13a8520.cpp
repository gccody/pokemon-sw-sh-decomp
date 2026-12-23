// Scope: common

#include <types.h>
#include <unordered_map>
#include <vector>
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_239a4c0.h"
#include "unsorted/Unk_23d4470.h"
#include "unsorted/Unk_2771620.h"
struct Unk_24340d8_60 {
    u8 _0[0x18];
    Unk_239a418_Ref<Unk_239a418> field_18;
    Unk_23d4470_Callable field_20;
    Unk_23d4470_Callable field_a0;
    Unk_23d4470_Callable field_120;
    Unk_23d4470_Callable field_1a0;
};
PKMN_SIZE_ASSERT(Unk_24340d8_60, 0x220);
class Unk_24340d8 : public Unk_239a4c0 {
public:
    Unk_24340d8();
    ~Unk_24340d8() override;
    u64 field_58;
    std::vector<Unk_24340d8_60, Unk_2771620_Allocator<Unk_24340d8_60>> field_60;
    Unk_239a418_Ref<Unk_239a418> field_90;
    u64 field_98;
    Unk_239a418_Ref<Unk_239a418> field_a0;
    Unk_2771620_Map<u64, u64> field_a8;
};
PKMN_OFFSET_ASSERT(Unk_24340d8, field_a8, 0xa8);
// 0x71013a8520
Unk_24340d8::~Unk_24340d8() {}
