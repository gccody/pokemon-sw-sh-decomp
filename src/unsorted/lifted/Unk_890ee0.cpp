// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7cac80;
struct Unk_7cb850;
u8 Unk_890f40(void*, void*, void*, void*, void*);
u32 Unk_7cb850_getField174(const Unk_7cb850*);
u8 Unk_7cac80_call(const Unk_7cac80*, u8);

// 0x7100890ee0
u32 Unk_890ee0(void* a0, void* a1, void* a2, void* a3, void* a4) {
    u32 v0 = Unk_890f40(a0, a1, a2, a3, a4);
    if (v0 == 2) {
        return 2;
    }
    return v0 == Unk_7cac80_call(
                     static_cast<const Unk_7cac80*>(a0),
                     static_cast<u8>(Unk_7cb850_getField174(static_cast<const Unk_7cb850*>(a0))));
}
