// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239a360_Self;
struct Unk_69d730_Self {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual u64 vf8();
};
void Unk_5e2750(Unk_239a360_Self*);
void Unk_5e2830(Unk_239a360_Self*);

// 0x710069d730
u64 Unk_69d730(void* a0) {
    Unk_69d730_Self* self = static_cast<Unk_69d730_Self*>(a0);
    Unk_5e2750(reinterpret_cast<Unk_239a360_Self*>(self));
    u64 r0 = self->vf8();
    Unk_5e2830(reinterpret_cast<Unk_239a360_Self*>(self));
    return r0 & 0xffffffff;
}
