// Scope: common
//
// The functions of Unk_23d0548 and Unk_23d0580 (Unk_b53600.h).
// Written by tools/holdergen.py: regenerate, don't edit.
#include "unsorted/holders/Unk_b53600.h"

// 0x7100b53600
Unk_23d0580::Unk_23d0580() : m_entries() {
    Unk_27d86a8 = this;
}

// 0x7100b539b0
bool Unk_23d0548::vf4() {
    bool ok = true;
    for (Unk_7c2da0& handle : m_handles)
        ok &= Unk_7c2db0(&handle, 0);
    return ok;
}
