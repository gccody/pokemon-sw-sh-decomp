// Scope: common
// The first pair of the classes of Unk_b4c910.h with 20 records (outer
// Unk_23d0618, inner Unk_23d0650).
#include "battle/battle_engine/Unk_b4c910.h"

// 0x7100b54940
Unk_23d0650::Unk_23d0650() : m_entries() {
    Unk_27d86b8 = this;
}

// 0x7100b54a40, 0x7100b54b10 (D0) and 0x7100b54c40 (vf3): inline in the
// class, emitted here with the vtable.

// 0x7100b54be0
void Unk_23d0618::vf2(Unk_b509c0_Callback* callback, u64 arg0, u64 arg1) {
    if (m_loaded)
        return;
    (*callback)(arg0, arg1);
    Unk_b550c0();
    m_loaded = true;
}

// 0x7100b54cf0
bool Unk_23d0618::vf4() {
    bool ok = true;
    for (Unk_7c2da0& handle : m_handles)
        ok &= Unk_7c2db0(&handle, 0);
    return ok;
}
