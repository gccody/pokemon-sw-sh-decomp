// Scope: common
//
// Makes an object with a table of references on the current allocator. Its constructor is
// defaulted in the class: clang hints at inlining an implicit one, and Create would take it in.
#include <types.h>
#include <unordered_map>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_2771620.h"

// vtable 0x71024374c8. What the table's keys are isn't known yet.
class Unk_24374c8 : public Unk_239a418 {
public:
    Unk_24374c8() = default;
    ~Unk_24374c8() override;
    const Unk_239a418_Type* vf_type() override;

    std::unordered_map<u64,
                       Unk_239a418_Ref<Unk_239a418>,
                       std::hash<u64>,
                       std::equal_to<u64>,
                       Unk_2771620_Allocator<std::pair<const u64, Unk_239a418_Ref<Unk_239a418>>>>
        field_60;
    Unk_239a418_Ref<Unk_239a418> field_b8;
    Unk_239a418_Ref<Unk_239a418> field_c0;
};
PKMN_OFFSET_ASSERT(Unk_24374c8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_24374c8, field_b8, 0xb8);
PKMN_SIZE_ASSERT(Unk_24374c8, 0xc8);

// Its constructor, 0x7101400f90, is emitted with Create.
// 0x7101400db0
template Unk_24374c8* Unk_New::Create<Unk_24374c8>(Unk_239a418_Allocator*);
