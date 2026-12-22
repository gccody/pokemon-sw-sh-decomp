// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace pead { struct Mutex; }
struct pead::Mutex {
    void Unk_17219a0();
    void Unk_17219b0();
};
void Unk_171e480(void*, void*);
extern pead::Mutex Unk_27fbc30 __attribute__((visibility("hidden")));

// 0x7101720960
void Unk_1720960(void* a0, void* a1) {
    (&Unk_27fbc30)->Unk_17219a0();
    Unk_171e480(a0, a1);
    (&Unk_27fbc30)->Unk_17219b0();
}
