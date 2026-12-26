#pragma once
// The pool with a flag (vtable 0x710236d0b8), and how one is made at the start
// of a block it then manages.
#include <new>

#include "gflib3/Unk_65f110.h"
#include "unsorted/registry/Unk_7be640.h"

class Unk_236d0b8 : public Unk_239f910 {
public:
    Unk_236d0b8(void* memory, u64 size, void* arg)
        : Unk_239f910(memory, size, arg), field_b8(false) {}
    ~Unk_236d0b8() override;

    bool field_b8;
};
PKMN_OFFSET_ASSERT(Unk_236d0b8, field_b8, 0xb8);
PKMN_SIZE_ASSERT(Unk_236d0b8, 0xc0);

// A record's block and the pool that manages it.
inline Unk_236d0b8* Unk_14249d0_Make(Unk_7be720_Entry& record,
                                     const u64& size,
                                     Unk_239f910_Base* resource) {
    record.field_8 = resource;
    record.field_18 = size;
    record.field_10 = resource->vf2(size, 8);
    if (!record.field_10)
        record.field_8->vf23();
    Unk_236d0b8* pool =
        new (record.field_10) Unk_236d0b8(static_cast<u8*>(record.field_10) + sizeof(Unk_236d0b8),
                                          size - sizeof(Unk_236d0b8), nullptr);
    record.field_0 = pool;
    return pool;
}
