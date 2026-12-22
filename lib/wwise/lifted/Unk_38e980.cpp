// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_2380db0 {
    Unk_2380db0();
};

// 0x710038e980
void Unk_38e980(void* a0) {
    new (a0) Unk_2380db0();
}
