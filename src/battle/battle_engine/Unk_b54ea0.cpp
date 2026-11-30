// Scope: common
// The rest of the pair of Unk_b54690.cpp (the function that takes the
// handles), and the inner constructor and the outer destructors and vf2 of
// the pair with 16 records (outer Unk_23d0680, inner Unk_23d06b8).
#include "battle/battle_engine/Unk_b4c910.h"

// 0x7100b550c0
void Unk_23d0618::Unk_b550c0() {
    for (u64 i = 0; i < 20; i++) {
        if (Unk_239f910* resource = Unk_27d86b8->m_entries[i].field_0) {
            Unk_7c2d90 handle;
            Unk_7c2d90_set(&handle, reinterpret_cast<u64>(resource));
            m_handles[i] = reinterpret_cast<Unk_7c2da0&>(handle);
        }
    }
}

// 0x7100b55370
Unk_23d06b8::Unk_23d06b8() : m_entries() {
    Unk_27d86c0 = this;
}

// 0x7100b55470, 0x7100b55540 (D0): inline in the class, emitted here with
// the vtable.

// 0x7100b55610
void Unk_23d0680::vf2(Unk_b509c0_Callback* callback, u64 arg0, u64 arg1) {
    if (m_loaded)
        return;
    (*callback)(arg0, arg1);
    Unk_b55a50();
    m_loaded = true;
}
