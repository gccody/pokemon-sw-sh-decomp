// Scope: common
//
// The functions of Unk_23d0410 and Unk_23d0448 (Unk_b51d50.h).
// Written by tools/holdergen.py: regenerate, don't edit.
#include "unsorted/holders/Unk_b51d50.h"

// 0x7100b51d50, 0x7100b51ef0 (D0)
// NON_MATCHING: the D2, which inlines vf3, the inner object's D2 and then
// Unk_236d228's, whose search for `this` doesn't match (see there). The D0
// calls it and matches.
Unk_23d0410::~Unk_23d0410() {
    vf3();
}

// 0x7100b51f20
void Unk_23d0410::vf2(Unk_b509c0_Callback* callback, u64 arg0, u64 arg1) {
    if (m_loaded)
        return;
    (*callback)(arg0, arg1);
    Unk_b51f20_Handles();
    m_loaded = true;
}

// 0x7100b51fd0
void Unk_23d0410::vf3() {
    if (!m_loaded)
        return;
    for (u64 i = 0; i < 3; i++) {
        Unk_7be720_Entry& record = Unk_27d8690->m_entries[i];
        if (record.field_0) {
            record.field_0->~Unk_239f910();
            record.field_0 = nullptr;
            record.field_8->vf3(record.field_10, record.field_18, 8);
            record.field_10 = nullptr;
            record.field_18 = 0;
            record.field_8 = nullptr;
        }
        Unk_7c2da0 handle;
        Unk_7c2da0_set(&handle);
        m_handles[i] = handle;
    }
    m_loaded = false;
}

// 0x7100b52100
bool Unk_23d0410::vf4() {
    bool ok = true;
    for (Unk_7c2da0& handle : m_handles)
        ok &= Unk_7c2db0(&handle, 0);
    return ok;
}
