// Scope: common
// Makes a list of flags of a size, all of them clear.
#include <types.h>
#include "wwise/src/Unk_KeyArray.h"

struct Unk_38a240_Flags {
    Unk_GrowArray<bool, Unk_PoolDefault, 1> field_0;
    bool field_10;
    bool field_11;
    Unk_38a240_Flags() : field_10(false), field_11(false) {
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
};
PKMN_OFFSET_ASSERT(Unk_38a240_Flags, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_38a240_Flags, field_11, 0x11);

// 0x710038a240
Unk_38a240_Flags* Unk_38a240(u32 a0) {
    Unk_38a240_Flags* flags =
        static_cast<Unk_38a240_Flags*>(Unk_PoolDefault::Alloc(sizeof(Unk_38a240_Flags)));
    if (flags == nullptr)
        return nullptr;
    Unk_PlacementNew(flags) Unk_38a240_Flags;
    if (!flags->Unk_Init(a0)) {
        flags->field_0.Term();
        Unk_PoolDefault::Free(flags);
        return nullptr;
    }
    return flags;
}
