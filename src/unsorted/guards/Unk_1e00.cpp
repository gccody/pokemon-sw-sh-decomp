// Scope: common
//
// boost's `core_typeid_<T>::ti_` initialised (src/unsorted/Unk_1ec0.h). Written by
// tools/guardgen.py: regenerate, don't edit.
#include "unsorted/Unk_1ec0.h"

extern boost::core::typeinfo Unk_24ba390;
extern u64 Unk_24ba398;

// 0x7100001e00
void Unk_1e00_init() {
    if ((Unk_24ba398 & 1) == 0) {
        Unk_24ba390 = boost::core::typeinfo(
            UNK_1EC0_TYPEID_NAME(UNK_1EC0_LAMBDA("detail\\signal_template.hpp", "397:15")));
        Unk_24ba398 = 1;
    }
}
