// Scope: common
// The destructor of Unk_237c170 (Unk_237c170.h). Placeholder names.
#include "Unk_237c170.h"

// What field_e0 of the node is.
typedef Unk_GrowArray<void*> Unk_3097b0_List;

// 0x71003097b0
Unk_237c170::~Unk_237c170() {
    if (field_e0 != nullptr) {
        static_cast<Unk_3097b0_List*>(field_e0)->Term();
        if (field_e0 != nullptr)
            Unk_PoolDefault::Free(field_e0);
        field_e0 = nullptr;
    }
}
