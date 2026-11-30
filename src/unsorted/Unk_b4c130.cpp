// Scope: common
// The constructor of Unk_23cff30, one of the outer resource holders of
// Unk_23cfe40 (battle/battle_engine/Unk_137c470_Unk_23cfdd8.h). The others'
// are tools/holdergen.py's (src/unsorted/holders/Constructors.cpp).
#include "unsorted/Unk_b4c130.h"

// 0x7100b4c130
Unk_23cff30::Unk_23cff30() : m_loaded(false) {
    for (Unk_7c2da0& handle : m_handles)
        Unk_7c2da0_set(&handle);
}
