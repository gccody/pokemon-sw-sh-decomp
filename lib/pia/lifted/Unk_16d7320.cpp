// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace pead { struct Heap; }
struct Unk_245e498 {
    Unk_245e498();
};
void* operator new(u64, pead::Heap*);
void* Unk_1652bd0();

// 0x71016d7320
Unk_245e498* Unk_16d7320() {
    void* r0 = operator new(0x220, static_cast<pead::Heap*>(Unk_1652bd0()));
    if (r0 != nullptr) {
        new (r0) Unk_245e498();
        return static_cast<Unk_245e498*>(r0);
    }
    return static_cast<Unk_245e498*>(r0);
}
