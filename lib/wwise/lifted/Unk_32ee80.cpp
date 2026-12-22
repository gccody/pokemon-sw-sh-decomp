// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

extern "C" long time(long*);
extern void* Unk_24bbc28;

// 0x710032ee80
void Unk_32ee80(u64 a0) {
    if (a0 != 0) {
        Unk_24bbc28 = reinterpret_cast<void*>(a0);
        return;
    }
    Unk_24bbc28 = reinterpret_cast<void*>(time(reinterpret_cast<long*>(a0)));
}
