// Scope: common
//
// NEX: a value with two lists of lists of 16-bit numbers is assigned.
#include <vector>

#include <nn/nex/MemAllocator.h>

typedef std::vector<u16, nn::nex::MemAllocator<u16>> Unk_15acea0_List;
typedef std::vector<Unk_15acea0_List, nn::nex::MemAllocator<Unk_15acea0_List>> Unk_15acad0_Lists;

struct Unk_240ea28_Value {
    u64 field_0;  // a vtable
    u8 field_8;
    u32 field_c;
    Unk_15acad0_Lists field_10;
    Unk_15acad0_Lists field_28;
};
PKMN_OFFSET_ASSERT(Unk_240ea28_Value, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_240ea28_Value, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_240ea28_Value, field_28, 0x28);
PKMN_SIZE_ASSERT(Unk_240ea28_Value, 0x40);

// 0x71015a7d00
Unk_240ea28_Value* Unk_15a7d00(Unk_240ea28_Value* self, const Unk_240ea28_Value* other) {
    self->field_8 = other->field_8;
    self->field_c = other->field_c;
    self->field_10 = other->field_10;
    self->field_28 = other->field_28;
    return self;
}

// 0x71015acad0
template void Unk_15acad0_Lists::assign<Unk_15acea0_List*>(Unk_15acea0_List*, Unk_15acea0_List*);

// 0x71015acea0
template void Unk_15acea0_List::assign<u16*>(u16*, u16*);
