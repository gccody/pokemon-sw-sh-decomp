// Scope: common
//
// The functions of Unk_23d0478 and Unk_23d04b0 (Unk_b521a0.h).
// Written by tools/holdergen.py: regenerate, don't edit.
#include "unsorted/holders/Unk_b521a0.h"

// 0x7100b521a0
Unk_23d04b0::Unk_23d04b0() : m_entries() {
    Unk_27d8698 = this;
}

// 0x7100b52440
void Unk_23d0478::vf2(Unk_b509c0_Callback* callback, u64 arg0, u64 arg1) {
    if (m_loaded)
        return;
    (*callback)(arg0, arg1);
    Unk_b52920();
    m_loaded = true;
}

// 0x7100b52550
bool Unk_23d0478::vf4() {
    bool ok = true;
    for (Unk_7c2da0& handle : m_handles)
        ok &= Unk_7c2db0(&handle, 0);
    return ok;
}
