// Scope: common
//
// boost's `core_typeid_<T>::ti_` initialised (src/unsorted/Unk_1ec0.h). Written by
// tools/guardgen.py: regenerate, don't edit.
#include "unsorted/Unk_1ec0.h"

extern boost::core::typeinfo Unk_24ba350;
extern u64 Unk_24ba358;

// 0x7100001d40
void Unk_1d40_init() {
    if ((Unk_24ba358 & 1) == 0) {
        Unk_24ba350 = boost::core::typeinfo(
            UNK_1EC0_TYPEID_NAME(UNK_1EC0_LAMBDA("detail\\signal_template.hpp", "160:13")));
        Unk_24ba358 = 1;
    }
}
