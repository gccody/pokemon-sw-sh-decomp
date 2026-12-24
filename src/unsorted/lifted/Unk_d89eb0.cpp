// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_d89eb0;
struct Unk_d89eb0_arg1;
struct Unk_d89f00;
struct Unk_d89f00_arg2;
void Unk_619300(void*, u32);

// 0x7100d89eb0
void Unk_d89eb0_call(const Unk_d89eb0* a0, const Unk_d89eb0_arg1* a1) {
    u32** self = reinterpret_cast<u32**>(const_cast<Unk_d89eb0*>(a0));
    void** p1_ = reinterpret_cast<void**>(const_cast<Unk_d89eb0_arg1*>(a1));
    Unk_619300(*p1_, **self);
}

// 0x7100d89f00
void Unk_d89f00_call(const Unk_d89f00* a0, u64, const Unk_d89f00_arg2* a2) {
    u32** self = reinterpret_cast<u32**>(const_cast<Unk_d89f00*>(a0));
    void** p2_ = reinterpret_cast<void**>(const_cast<Unk_d89f00_arg2*>(a2));
    Unk_619300(*p2_, **self);
}
