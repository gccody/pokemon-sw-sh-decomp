// Scope: common
// Directly called leaf functions between two static initialisers (one or more
// TUs). Placeholder types: rename and move once the owning classes are known.
#include <types.h>

#include "pia/common/Unk_17167f0.h"

// 0x7101716870
void Unk_1716870_call(void* self, void* value, void* arg2, u64 arg3, bool arg4) {
    pead::ExpHeap::Unk_1716880(reinterpret_cast<size_t>(self), *static_cast<pead::SafeStringBase<char>*>(value),
                               static_cast<pead::Heap*>(arg2), arg3, arg4);
}

struct Unk_171aea0 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_171aea0, field_0, 0x0);

// 0x710171aea0
void Unk_171aea0_set(Unk_171aea0* self) {
    self->field_0 = 0;
}
