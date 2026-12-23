// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace pia { namespace common { struct SocketStreamBase; } } }
struct Unk_245a058 {
    virtual ~Unk_245a058();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    Unk_245a058();
    u8 _8[0x8];
};
struct nn::pia::common::SocketStreamBase {
    virtual void vf0();
    virtual void vf1();
    SocketStreamBase();
};
struct Unk_2458f58 : Unk_245a058, nn::pia::common::SocketStreamBase {
    ~Unk_2458f58();
    Unk_2458f58();
};

// 0x710167cfd0
Unk_2458f58::Unk_2458f58() : Unk_245a058(), nn::pia::common::SocketStreamBase() {

}
