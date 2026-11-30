// Scope: common
// The rest of the outer class of Unk_23cff68 (28 records): its destructors
// and vf2-vf4.
#include "unsorted/Unk_b4c130.h"

// 0x7100b4d680, 0x7100b4d880 (D0)
// NON_MATCHING: the D2, which inlines vf3, the inner object's D2 (clearing
// Unk_27d8630 and releasing the records) and then Unk_236d228's. Unk_23cff68
// declares no destructor (Unk_b4c910.h), so that middle part is missing
// here; and Unk_236d228's search for `this` doesn't match anyway (see
// there). The D0 calls it and matches.
Unk_23cff30::~Unk_23cff30() {
    vf3();
}

// 0x7100b4d8b0
void Unk_23cff30::vf2(Unk_b509c0_Callback* callback, u64 arg0, u64 arg1) {
    if (m_loaded)
        return;
    (*callback)(arg0, arg1);
    Unk_b4d8b0_Handles();
    m_loaded = true;
}

// 0x7100b4d950
void Unk_23cff30::vf3() {
    if (!m_loaded)
        return;
    for (u64 i = 0; i < 28; i++) {
        Unk_7be720_Entry& record = Unk_27d8630->m_entries[i];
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

// 0x7100b4da00
bool Unk_23cff30::vf4() {
    bool ok = true;
    for (Unk_7c2da0& handle : m_handles)
        ok &= Unk_7c2db0(&handle, 0);
    return ok;
}
