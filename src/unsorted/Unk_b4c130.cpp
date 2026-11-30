// Scope: common
// The constructors of the outer resource holders of Unk_23cfe40
// (battle/battle_engine/Unk_137c470_Unk_23cfdd8.h). Only Unk_23cff30's is
// here: the others' classes are tools/holdergen.py's
// (src/unsorted/holders), declared in their .cpp files only.
#include "unsorted/Unk_b4c130.h"

// 0x7100b4c130
Unk_23cff30::Unk_23cff30() : m_loaded(false) {
    for (Unk_7c2da0& handle : m_handles)
        Unk_7c2da0_set(&handle);
}
