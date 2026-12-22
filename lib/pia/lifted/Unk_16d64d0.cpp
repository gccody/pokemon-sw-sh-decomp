// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace pia { namespace lan { struct LanMatchmakeSession; } } }
struct nn::pia::lan::LanMatchmakeSession {
    void vf31(u64);
};
void Unk_16c9550(void*);

// 0x71016d64d0
void Unk_16d64d0(void* a0) {
    Unk_16c9550(a0);
}

// 0x71016ee080
void Unk_16ee080(void* a0, u64 a1) {
    static_cast<nn::pia::lan::LanMatchmakeSession*>(a0)->nn::pia::lan::LanMatchmakeSession::vf31(a1);
}
