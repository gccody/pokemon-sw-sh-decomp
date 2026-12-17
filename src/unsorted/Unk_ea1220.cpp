// Scope: common
// Unk_23f5428 (vtable 0x71023f5438), a class on gflib3's Unk_23a0820 with
// Unk_2418c98's shape (src/unsorted/Unk_1119da0.cpp): a pointer its
// constructor is given (+0x120) and two references of its own (+0x128,
// +0x130). 0x7100e9ed70 allocates it (0x140 bytes, at 16). Its destructor is
// its key function: its vtables, its D0 and its destructor thunks are this
// TU's. Its constructor (0x7100ea0c10) isn't decompiled yet. Placeholder
// names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_23a0820.h"

class Unk_23f5428 : public Unk_23a0820 {
public:
    // The key function.
    ~Unk_23f5428() override;

    void* field_120;
    Unk_239a418_Ref<Unk_239a418> field_128;
    Unk_239a418_Ref<Unk_239a418> field_130;
};
PKMN_SIZE_ASSERT(Unk_23f5428, 0x140);
PKMN_OFFSET_ASSERT(Unk_23f5428, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_23f5428, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_23f5428, field_130, 0x130);

// 0x7100ea1220; its D0 is 0x7100ea1290 (the family's operator delete is
// empty), its thunks 0x7100ea1300/0x7100ea1370 (+0x48) and
// 0x7100ea13e0/0x7100ea1450 (+0x50).
Unk_23f5428::~Unk_23f5428() {}
