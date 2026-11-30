// Scope: common
//
// boost's `core_typeid_<T>::ti_` initialised (src/unsorted/Unk_1ec0.h). Written by
// tools/guardgen.py: regenerate, don't edit.
#include "unsorted/Unk_1ec0.h"

extern boost::core::typeinfo Unk_24ba140;
extern u64 Unk_24ba148;

// 0x71000004e0
void Unk_4e0_init() {
    if ((Unk_24ba148 & 1) == 0) {
        Unk_24ba140 = boost::core::typeinfo(UNK_1EC0_TYPEID_NAME("void (*)(const void *)"));
        Unk_24ba148 = 1;
    }
}
