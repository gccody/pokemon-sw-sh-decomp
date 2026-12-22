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
};

// 0x710167ea70
void Unk_167ea70(void* a0) {
    Unk_245ab08* p0 = reinterpret_cast<Unk_245ab08*>(static_cast<u8*>(a0) - 0x10);
    static_cast<nn::pia::common::SocketStreamBase*>(a0)->~SocketStreamBase();
    p0->~Unk_245ab08();
}

// 0x710167ead0
void Unk_167ead0(void* a0) {
    Unk_245ab08* p0 = reinterpret_cast<Unk_245ab08*>(static_cast<u8*>(a0) - 0x10);
    static_cast<nn::pia::common::SocketStreamBase*>(a0)->~SocketStreamBase();
    p0->~Unk_245ab08();
    operator delete(p0);
}
