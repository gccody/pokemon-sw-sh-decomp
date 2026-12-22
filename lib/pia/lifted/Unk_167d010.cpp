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
    u64 _0[0x2];
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_245a058, field_10, 0x10);

// 0x710167d010
void Unk_167d010(void* a0) {
    reinterpret_cast<nn::pia::common::SocketStreamBase*>(static_cast<Unk_245a058*>(a0)->field_10)->~SocketStreamBase();
    static_cast<Unk_245a058*>(a0)->~Unk_245a058();
}

// 0x710167d070
void Unk_167d070(void* a0) {
    reinterpret_cast<nn::pia::common::SocketStreamBase*>(static_cast<Unk_245a058*>(a0)->field_10)->~SocketStreamBase();
    static_cast<Unk_245a058*>(a0)->~Unk_245a058();
    operator delete(a0);
}
