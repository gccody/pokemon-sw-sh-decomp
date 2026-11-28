// Scope: common
// The second pair's vf2 (Unk_b50940.h).
#include "battle/battle_engine/Unk_b50940.h"

// 0x7100b51130
void Unk_23d02d8::vf2(Unk_b509c0_Callback* callback, u64 arg0, u64 arg1) {
    if (m_loaded)
        return;
    (*callback)(arg0, arg1);
    Unk_b50e50();
    m_loaded = true;
}
