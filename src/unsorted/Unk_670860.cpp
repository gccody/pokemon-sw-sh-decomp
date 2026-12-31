// Scope: common
// The constructor of a class on gflib3's Unk_2399bf0 that plays what a resource holds. Placeholder
// names: rename once the classes are known.
#include <string.h>

#include <types.h>

#include "gflib3/Unk_23a0708.h"

void Unk_6709c0(void* self, void* root);

// 0x7100670860
Unk_23a0708::Unk_23a0708(void* source)
    : Unk_2399bf0(Unk_2399bf0_Field60{0x80, 0x81, 0x01, 0x80}),
      field_80(*static_cast<const Unk_236d3d8*>(source)) {
    memset(field_198, 0, sizeof(field_198));
    Unk_6709c0(this, const_cast<void*>(
                         static_cast<const Unk_23d11c8*>(static_cast<const Unk_236d3d8*>(source))
                             ->Unk_GetRoot()));
}
