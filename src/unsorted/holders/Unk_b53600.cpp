// Scope: common
//
// The functions of Unk_23d0548 and Unk_23d0580 (Unk_b53600.h).
// Written by tools/holdergen.py: regenerate, don't edit.
#include "unsorted/holders/Unk_b53600.h"

// 0x7100b53600
Unk_23d0580::Unk_23d0580() : m_entries() {
    Unk_27d86a8 = this;
}

// 0x7100b538a0
void Unk_23d0548::vf2(Unk_b509c0_Callback* callback, u64 arg0, u64 arg1) {
    if (m_loaded)
        return;
    (*callback)(arg0, arg1);
    Unk_b53ce0();
    m_loaded = true;
}

// 0x7100b539b0
bool Unk_23d0548::vf4() {
    bool ok = true;
    for (Unk_7c2da0& handle : m_handles)
        ok &= Unk_7c2db0(&handle, 0);
    return ok;
}
