// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_762930;
struct Unk_762940;
u32 Unk_762930_call(const Unk_762930*);
void Unk_76bd60(u32, u32);
u32 Unk_762940_call(const Unk_762940*);
u32 Unk_76bdf0(u8);
void Unk_765830(void*, u32);

// 0x71008dddf0
void Unk_8dddf0(void* a0, u32 a1) {
    void** self = static_cast<void**>(a0);
    void* p0 = *self;
    u32 r0 = Unk_762930_call(static_cast<const Unk_762930*>(p0));
    void* p1 = *self;
    Unk_76bd60(r0, Unk_762940_call(static_cast<const Unk_762940*>(p1)));
    u32 r1 = Unk_76bdf0(static_cast<u8>(a1));
    void* p2 = *self;
    Unk_765830(p2, r1);
}
