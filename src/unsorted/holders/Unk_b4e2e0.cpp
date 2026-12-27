// Scope: common
//
// The functions of Unk_23d0000 and Unk_23d0038 (Unk_b4e2e0.h).
// Written by tools/holdergen.py: regenerate, don't edit.
#include "unsorted/holders/Unk_b4e2e0.h"

// 0x7100b4e360
void Unk_23d0000::vf2(Unk_b509c0_Callback callback, Unk_239f910_Base* heap, const u64* sizes) {
    if (m_loaded)
        return;
    callback(heap, sizes);
    Unk_b4e850();
    m_loaded = true;
}

// 0x7100b4e660
bool Unk_23d0000::vf4() {
    bool ok = true;
    for (Unk_7c2da0& handle : m_handles)
        ok &= Unk_7c2db0(&handle, 0);
    return ok;
}
