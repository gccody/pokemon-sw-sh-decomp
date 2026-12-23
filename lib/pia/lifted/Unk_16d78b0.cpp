// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace pead { struct Heap; }
struct Unk_245d908 {
    Unk_245d908();
};
void* operator new(u64, pead::Heap*);
void* Unk_1652bd0();

// 0x71016d78b0
Unk_245d908* Unk_16d78b0() {
    void* r0 = operator new(0x588, static_cast<pead::Heap*>(Unk_1652bd0()));
    if (r0 != nullptr) {
        new (r0) Unk_245d908();
        return static_cast<Unk_245d908*>(r0);
    }
    return static_cast<Unk_245d908*>(r0);
}
