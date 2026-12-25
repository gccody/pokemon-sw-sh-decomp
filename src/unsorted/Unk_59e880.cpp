// Scope: common
// Two objects made on one of gflib3's allocators (src/unsorted/Unk_59e880.h).
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_59e880.h"

#include <vector>

#include <types.h>

// Vtable 0x71023984c0.
class Unk_23984c0 {
public:
    virtual void vf0();
    virtual void vf1();

    void* field_8;
    void* field_10;
    std::vector<u32, Unk_2771620_Allocator<u32>> field_18;
    u32 field_48 = 0;
};
PKMN_SIZE_ASSERT(Unk_23984c0, 0x50);
PKMN_OFFSET_ASSERT(Unk_23984c0, field_48, 0x48);

// 0x710059e880
template std::unique_ptr<Unk_23984c0, Unk_23f4660_Deleter> Unk_59e880_MakeUnique<Unk_23984c0>(
    Unk_239a418_Allocator* allocator);

// Eleven names.
struct Unk_769f50_T {
    Unk_769f50_T() : field_270(0) {}

    u64 field_0[11];
    Unk_23f4660_Name field_58[11];
    u64 field_268;
    u64 field_270;
    u64 field_278[4];
};
PKMN_SIZE_ASSERT(Unk_769f50_T, 0x298);
PKMN_OFFSET_ASSERT(Unk_769f50_T, field_270, 0x270);

// 0x7100769f50
template std::unique_ptr<Unk_769f50_T, Unk_23f4660_Deleter> Unk_59e880_MakeUnique<Unk_769f50_T>(
    Unk_239a418_Allocator* allocator);
