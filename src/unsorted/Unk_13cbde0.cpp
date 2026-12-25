// Scope: common
//
// Makes an object with three vectors on the current allocator. Its constructor is
// the implicit one.
#include <types.h>
#include <vector>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2771620.h"

// vtable 0x7102435620.
class Unk_2435620 : public Unk_239a4c0 {
public:
    std::vector<u64, Unk_2771620_Allocator<u64>> field_58;
    std::vector<u64, Unk_2771620_Allocator<u64>> field_88;
    std::vector<u64, Unk_2771620_Allocator<u64>> field_b8;
};
PKMN_SIZE_ASSERT(Unk_2435620, 0xe8);

// Its constructor, 0x71013cbfe0, is emitted with Create.
// 0x71013cbde0
template Unk_2435620* Unk_New::Create<Unk_2435620>(Unk_239a418_Allocator*);
