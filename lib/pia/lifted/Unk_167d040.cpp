// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace pia { namespace common { struct SocketStreamBase; } } }
struct nn::pia::common::SocketStreamBase {
    ~SocketStreamBase();
};
struct Unk_245a058 {
    ~Unk_245a058();
};

// 0x710167d040
void Unk_167d040(void* a0) {
    Unk_245a058* p0 = reinterpret_cast<Unk_245a058*>(static_cast<u8*>(a0) - 0x10);
    static_cast<nn::pia::common::SocketStreamBase*>(a0)->~SocketStreamBase();
    p0->~Unk_245a058();
}

// 0x710167d0a0
void Unk_167d0a0(void* a0) {
    Unk_245a058* p0 = reinterpret_cast<Unk_245a058*>(static_cast<u8*>(a0) - 0x10);
    static_cast<nn::pia::common::SocketStreamBase*>(a0)->~SocketStreamBase();
    p0->~Unk_245a058();
    operator delete(p0);
}
