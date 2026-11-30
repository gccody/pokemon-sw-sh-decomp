// Scope: common
//
// The functions of Unk_23d05b0 and Unk_23d05e8 (Unk_b53f10.h).
// Written by tools/holdergen.py: regenerate, don't edit.
#include "unsorted/holders/Unk_b53f10.h"

// 0x7100b53f10
Unk_23d05e8::Unk_23d05e8() : m_entries() {
    Unk_27d86b0 = this;
}

// 0x7100b541b0
void Unk_23d05b0::vf2(Unk_b509c0_Callback* callback, u64 arg0, u64 arg1) {
    if (m_loaded)
        return;
    (*callback)(arg0, arg1);
    Unk_b54690();
    m_loaded = true;
}

// 0x7100b542c0
bool Unk_23d05b0::vf4() {
    bool ok = true;
    for (Unk_7c2da0& handle : m_handles)
        ok &= Unk_7c2db0(&handle, 0);
    return ok;
}
