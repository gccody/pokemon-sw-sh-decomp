// Scope: common
// The second pair's vf2 (Unk_b50940.h).
#include "battle/battle_engine/Unk_b50940.h"

// 0x7100b51130
void Unk_23d02d8::vf2(Unk_b509c0_Callback callback, Unk_239f910_Base* heap, const u64* sizes) {
    if (m_loaded)
        return;
    callback(heap, sizes);
    Unk_b50e50();
    m_loaded = true;
}
