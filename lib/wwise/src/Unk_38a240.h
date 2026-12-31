#pragma once
// Placeholder names.
#include <types.h>
#include "wwise/src/Unk_KeyArray.h"

// Flags for the paths of a list: which were played. Shared, with a count of its users.
struct Unk_38a240_Flags {
    Unk_GrowArray<bool, Unk_PoolDefault, 1> field_0;
    u16 field_10;

    Unk_38a240_Flags() : field_10(0) {
        field_0.field_0 = nullptr;
        field_0.field_8 = 0;
        field_0.field_c = 0;
    }
    bool Unk_Init(u32 size) {
        if (size != 0) {
            if (!field_0.GrowArray(size))
                return false;
            field_0.field_8 = size;
            for (u32 i = 0; i < field_0.Length(); ++i)
                field_0.field_0[i] = false;
        }
        return true;
    }
    void AddRef() { ++field_10; }
    void Release() {
        if (field_10 == 1) {
            field_0.Term();
            Unk_PoolDefault::Free(this);
        } else {
            --field_10;
        }
    }
    bool All() const {
        bool all = true;
        for (u32 i = 0; i < field_0.field_8; ++i)
            all = all && field_0.field_0[i];
        return all;
    }
    void Clear() {
        for (u32 i = 0; i < field_0.field_8; ++i)
            field_0.field_0[i] = false;
    }
};
PKMN_OFFSET_ASSERT(Unk_38a240_Flags, field_10, 0x10);
PKMN_SIZE_ASSERT(Unk_38a240_Flags, 0x18);

Unk_38a240_Flags* Unk_38a240(u32 count);
