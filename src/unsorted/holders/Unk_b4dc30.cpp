// Scope: common
//
// The functions of Unk_23cff98 and Unk_23cffd0 (Unk_b4dc30.h).
// Written by tools/holdergen.py: regenerate, don't edit.
#include "unsorted/holders/Unk_b4dc30.h"

// 0x7100b4dc30
Unk_23cffd0::Unk_23cffd0() : m_entries() {
    Unk_27d8638 = this;
}

// 0x7100b4dd30, 0x7100b4df30 (D0)
// NON_MATCHING: the D2, which inlines vf3, the inner object's D2 and then
// Unk_236d228's, whose search for `this` doesn't match (see there). The D0
// calls it and matches.
Unk_23cff98::~Unk_23cff98() {
    vf3();
}

// 0x7100b4df60
void Unk_23cff98::vf2(Unk_b509c0_Callback* callback, u64 arg0, u64 arg1) {
    if (m_loaded)
        return;
    (*callback)(arg0, arg1);
    Unk_b4df60_Handles();
    m_loaded = true;
}

// 0x7100b4e000
void Unk_23cff98::vf3() {
    if (!m_loaded)
        return;
    for (u64 i = 0; i < 28; i++) {
        Unk_7be720_Entry& record = Unk_27d8638->m_entries[i];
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

// 0x7100b4e0b0
bool Unk_23cff98::vf4() {
    bool ok = true;
    for (Unk_7c2da0& handle : m_handles)
        ok &= Unk_7c2db0(&handle, 0);
    return ok;
}
