// Scope: common
// Makes a list of flags of a size, all of them clear.
#include <types.h>
#include "wwise/src/Unk_38a240.h"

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
