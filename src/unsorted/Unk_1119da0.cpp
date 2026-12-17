// Scope: common
// Unk_2418c98 (vtable 0x7102418ca8), a class on gflib3's Unk_23a0820: two
// references of its own (+0x128, the Unk_2418d68 its constructor makes with
// it, src/unsorted/Unk_111a430.cpp, and +0x130). Its destructor is its key
// function: its vtables, its D0 and its destructor thunks are this TU's. Its
// constructor (0x7101119da0) and the two functions after it (0x7101119f30,
// 0x710111a030) aren't decompiled yet. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "unsorted/Unk_23a0820.h"

// claims Unk_2418c98
class Unk_2418c98 : public Unk_23a0820 {
public:
    // The key function.
    ~Unk_2418c98() override;

    void* field_120;
    Unk_239a418_Ref<Unk_239a418> field_128;
    Unk_239a418_Ref<Unk_239a418> field_130;
};
PKMN_SIZE_ASSERT(Unk_2418c98, 0x140);
PKMN_OFFSET_ASSERT(Unk_2418c98, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_2418c98, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_2418c98, field_130, 0x130);

// 0x710111a190; its D0 is 0x710111a200 (the family's operator delete is
// empty), its thunks 0x710111a270/0x710111a2e0 (+0x48) and
// 0x710111a350/0x710111a3c0 (+0x50).
Unk_2418c98::~Unk_2418c98() {}
