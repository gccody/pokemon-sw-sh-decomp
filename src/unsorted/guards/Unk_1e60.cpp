// Scope: common
//
// boost's `core_typeid_<T>::ti_` initialised (src/unsorted/Unk_1ec0.h). Written by
// tools/guardgen.py: regenerate, don't edit.
#include "unsorted/Unk_1ec0.h"

extern boost::core::typeinfo Unk_24ba3b0;
extern u64 Unk_24ba3b8;

// 0x7100001e60
void Unk_1e60_init() {
    if ((Unk_24ba3b8 & 1) == 0) {
        Unk_24ba3b0 = boost::core::typeinfo(
            UNK_1EC0_TYPEID_NAME(UNK_1EC0_LAMBDA("detail\\signal_template.hpp", "164:13")));
        Unk_24ba3b8 = 1;
    }
}
