#pragma once
// A block of 0x80 objects' states, on Unk_2431de8. Placeholder names: rename once they're known.
#include <types.h>

#include "gflib3/Unk_1f07ae0.h"
#include "unsorted/Unk_2431de8.h"

struct Unk_2433558_Pair {
    u64 field_0;
    u64 field_8;
};
// What an object's state holds from its field_60 on (Unk_2433620, unsorted/Unk_23dc940.h): the
// object's name (its hash), its place, its scale and its rotation, and what its class keeps.
struct Unk_2433558_Entry {
    u64 field_0 = 0xcbf29ce484222645;
    u64 field_8;
    Unk_2433558_Pair field_10 = {0, 0};
    Unk_2433558_Pair field_20 = Unk_ConstantAs<Unk_2433558_Pair>(Unk_1f07af0);
    Unk_2433558_Pair field_30 = Unk_ConstantAs<Unk_2433558_Pair>(Unk_1f07bd0);
    u64 field_40[16] = {};
};
PKMN_SIZE_ASSERT(Unk_2433558_Entry, 0xc0);

class alignas(16) Unk_2433558 : public Unk_2431de8 {
public:
    ~Unk_2433558() override;
    void vf7() override;
    void vf8() override;
    void vf9() override;

    // The entry with the name, or null.
    Unk_2433558_Entry* Unk_Find(const u64& name) {
        for (u64 i = 0; i < 0x80; ++i)
            if (field_60[i].field_0 == name)
                return &field_60[i];
        return nullptr;
    }

    Unk_2433558_Entry field_60[0x80];
    u64 field_6060 = 0;
};
PKMN_SIZE_ASSERT(Unk_2433558, 0x6070);
