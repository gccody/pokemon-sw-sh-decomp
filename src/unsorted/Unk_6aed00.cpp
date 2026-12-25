// Scope: common
#include <types.h>
#include "gflnet3/src/p2p/sync/ping/Unk_6c2a10.h"
struct Unk_6aed00_Self {
    u8 _0[0x58];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_6aed00_Self, field_58, 0x58);
struct Unk_23a3d58_Base;
bool Unk_6c2090(const Unk_23a3d58_Base*);
void Unk_6b2bd0(void*, void*, u64);
// 0x71006aed00
void Unk_6aed00(u64 a0, void* a1, u64 a2) {
    Unk_23a3d58 packet = Unk_6c2450(a1, &a2);
    if (Unk_6c2090(reinterpret_cast<const Unk_23a3d58_Base*>(&packet))) {
        const void* data = packet.vf2();
        if (void* channel = reinterpret_cast<Unk_6aed00_Self*>(a0)->field_58)
            Unk_6b2bd0(channel, const_cast<void*>(data), 0x168);
    }
}
