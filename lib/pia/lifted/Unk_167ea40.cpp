// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace pia { namespace common { struct SocketStreamBase; } } }
struct nn::pia::common::SocketStreamBase {
    ~SocketStreamBase();
};
struct Unk_245ab08 {
    ~Unk_245ab08();
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_245ab08, field_10, 0x10);

// 0x710167ea40
void Unk_167ea40(void* a0) {
    reinterpret_cast<nn::pia::common::SocketStreamBase*>(static_cast<Unk_245ab08*>(a0)->field_10)->~SocketStreamBase();
    static_cast<Unk_245ab08*>(a0)->~Unk_245ab08();
}

// 0x710167eaa0
void Unk_167eaa0(void* a0) {
    reinterpret_cast<nn::pia::common::SocketStreamBase*>(static_cast<Unk_245ab08*>(a0)->field_10)->~SocketStreamBase();
    static_cast<Unk_245ab08*>(a0)->~Unk_245ab08();
    operator delete(a0);
}
