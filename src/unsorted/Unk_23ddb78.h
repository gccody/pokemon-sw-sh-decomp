#pragma once
// A class on Unk_23dc940 (src/unsorted/Unk_23dc940.h), vtable 0x71023ddb78, 47
// slots (none of its own), 0x3d0 bytes, made from a table of a serialized
// buffer (unsorted/Unk_Table.h). Its constructor is in src/unsorted/Unk_c84310.cpp.
// One of the objects the classes on Unk_23e14a8 make is on it
// (src/unsorted/Unk_ce7520.cpp). Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23dc940.h"

// It has no key function: its vtable is emitted with its constructor, with its
// D0 (0x7100c84990), its destructor thunks (0x7100c84a10, 0x7100c84a20,
// 0x7100c84c10, 0x7100c84c20) and vf_type's thunks (0x7100c84a30, 0x7100c84b20).
// claims Unk_23ddb78
class Unk_23ddb78 : public Unk_23dc940 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_23dc940::Unk_GetType());
        return &type;
    }

    // 0x7100c84310
    Unk_23ddb78(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& field_78,
                const Unk_Table* table);
    ~Unk_23ddb78() override {}
    // 0x7100c849a0
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    u64 field_390;
    u64 field_398;
    u64 field_3a0;
    u64 field_3a8;
    u64 field_3b0;
    u32 field_3b8;
    u32 field_3bc;
    u32 field_3c0;
    u32 field_3c4;
    bool field_3c8;
};
static_assert(sizeof(Unk_23ddb78) == 0x3d0, "Unk_23ddb78");
PKMN_OFFSET_ASSERT(Unk_23ddb78, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_23ddb78, field_3b8, 0x3b8);
PKMN_OFFSET_ASSERT(Unk_23ddb78, field_3c8, 0x3c8);
