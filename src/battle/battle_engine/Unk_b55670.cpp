// Scope: common
// The rest of the pair of Unk_b4c910.h with 16 records (outer Unk_23d0680,
// inner Unk_23d06b8): vf3, vf4 and the function that takes the handles. The
// inner D2 is inline in the class (emitted in Unk_b54ea0.cpp, for the outer
// D2).
#include "battle/battle_engine/Unk_b4c910.h"

// 0x7100b55670
void Unk_23d0680::vf3() {
    Unk_b55670_Body();
}

// 0x7100b55720
bool Unk_23d0680::vf4() {
    bool ok = true;
    for (Unk_7c2da0& handle : m_handles)
        ok &= Unk_7c2db0(&handle, 0);
    return ok;
}

// 0x7100b55a50
void Unk_23d0680::Unk_b55a50() {
    for (u64 i = 0; i < 16; i++) {
        if (Unk_239f910* resource = Unk_27d86c0->m_entries[i].field_0) {
            Unk_7c2d90 handle;
            Unk_7c2d90_set(&handle, reinterpret_cast<u64>(resource));
            m_handles[i] = reinterpret_cast<Unk_7c2da0&>(handle);
        }
    }
}
