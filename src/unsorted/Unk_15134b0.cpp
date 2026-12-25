// Scope: common
//
// Makes an object with 400 zeroed entries.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f43c8.h"

struct Unk_15134b0_Entry {
    u64 field_0 = 0;
    u64 field_8 = 0;
    u64 field_10 = 0;
    u64 field_18 = 0;
    u32 field_20 = 0;
    u64 field_28 = 0;
};

// vtable 0x71024471b8.
class Unk_24471b8 : public Unk_23f4318 {
public:
    Unk_24471b8(void* a0) : Unk_23f4318(a0), field_78() {}
    ~Unk_24471b8() override;

    u64 field_60 = 0;
    u32 field_68 = 0;
    u32 field_6c = 1;
    u32 field_70 = 0;
    Unk_15134b0_Entry field_78[400];
    u32 field_4b78 = 0;
};
PKMN_SIZE_ASSERT(Unk_24471b8, 0x4b80);

// 0x71015134b0
template Unk_24471b8* Unk_New::Create<Unk_24471b8>(Unk_239a418_Allocator*, void*&&);
