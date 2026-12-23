// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace pia { namespace common { struct SocketStreamBase; } } }
struct Unk_245ab08 {
    virtual ~Unk_245ab08();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    Unk_245ab08();
    u8 _8[0x8];
};
struct nn::pia::common::SocketStreamBase {
    virtual void vf0();
    virtual void vf1();
    SocketStreamBase();
};
struct Unk_2459228 : Unk_245ab08, nn::pia::common::SocketStreamBase {
    ~Unk_2459228();
    Unk_2459228();
};

// 0x710167ea00
Unk_2459228::Unk_2459228() : Unk_245ab08(), nn::pia::common::SocketStreamBase() {

}
