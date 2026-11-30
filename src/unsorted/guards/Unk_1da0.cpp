// Scope: common
//
// boost's `core_typeid_<T>::ti_` initialised (src/unsorted/Unk_1ec0.h). Written by
// tools/guardgen.py: regenerate, don't edit.
#include "unsorted/Unk_1ec0.h"

extern boost::core::typeinfo Unk_24ba370;
extern u64 Unk_24ba378;

// 0x7100001da0
void Unk_1da0_init() {
    if ((Unk_24ba378 & 1) == 0) {
        Unk_24ba370 = boost::core::typeinfo(
            UNK_1EC0_TYPEID_NAME(UNK_1EC0_LAMBDA("detail\\signal_template.hpp", "692:11")));
        Unk_24ba378 = 1;
    }
}
