// Scope: common
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }
namespace pead { struct Heap; }
struct Unk_2459708 {
    Unk_2459708(u64);
};
void* operator new(u64, pead::Heap*);
void* Unk_1652bd0();

// 0x710167ff60
Unk_2459708* Unk_167ff60(u64 a0) {
    void* r0 = operator new(0x68, static_cast<pead::Heap*>(Unk_1652bd0()));
    if (r0 != nullptr) {
        new (r0) Unk_2459708(a0);
        return static_cast<Unk_2459708*>(r0);
    }
    return static_cast<Unk_2459708*>(r0);
}
