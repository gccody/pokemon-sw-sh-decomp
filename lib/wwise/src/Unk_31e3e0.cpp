// Scope: common
// Makes the object with three filters whose vtable is at 0x710237e010.
// Placeholder names.
#include <types.h>
#include "wwise/src/Unk_3cd230_Filter.h"
#include "wwise/src/Unk_PlacementNew.h"

struct Unk_31e3e0_Allocator {
    virtual void vf0();
    virtual void vf1();
    virtual void* vf2(size_t size);
};

struct Unk_237e010 {
    virtual void vf0();
    Unk_3cd230_Filter field_10;
    Unk_3cd230_Filter field_c0;
    Unk_3cd230_Filter field_170;
    u64 field_220;
    u8 _228[8];
    u64 field_230;
    u8 _238[8];

    Unk_237e010() : field_220(0), field_230(0) {}
};
PKMN_SIZE_ASSERT(Unk_237e010, 0x240);

// 0x710031e3e0
void* Unk_31e3e0(void* allocator) {
    void* p = static_cast<Unk_31e3e0_Allocator*>(allocator)->vf2(sizeof(Unk_237e010));
    if (p == nullptr)
        return nullptr;
    return Unk_PlacementNew(p) Unk_237e010;
}
