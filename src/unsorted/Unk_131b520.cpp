// Scope: common
//
// Makes an object with a hundred entries, a zeroed block and fifteen ranges that
// start empty.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_23f43c8.h"

struct Unk_131b520_Entry {
    u32 field_0 = 0;
    u64 field_8 = 0;
    u32 field_10 = 1;
    u16 field_14 = 0;
};

struct Unk_131b520_Range {
    s32 field_0 = -0x7fffffff - 1;
    s32 field_4 = -0x7fffffff - 1;
};

// vtable 0x710242f8c8.
class Unk_242f8c8 : public Unk_23f4318 {
public:
    using Unk_23f4318::Unk_23f4318;
    ~Unk_242f8c8() override;

    u64 field_60 = 0;
    u32 field_68 = 0;
    u32 field_6c = 1;
    u32 field_70 = 0;
    Unk_131b520_Entry field_78[100];
    u64 field_9d8[0x461] = {};
    Unk_131b520_Range field_2ce0[15];
};
PKMN_SIZE_ASSERT(Unk_242f8c8, 0x2d58);

// 0x710131b520
template Unk_242f8c8* Unk_New::Create<Unk_242f8c8>(Unk_239a418_Allocator*, void*&&);
