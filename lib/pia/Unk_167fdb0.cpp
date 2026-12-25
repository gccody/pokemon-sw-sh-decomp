// Scope: common
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }
namespace pead { struct Heap; }
struct Unk_2459578 {
    Unk_2459578(u64);
};
void* operator new(u64, pead::Heap*);
void* Unk_1652bd0();

// 0x710167fdb0
Unk_2459578* Unk_167fdb0(u64 a0) {
    void* r0 = operator new(0x70, static_cast<pead::Heap*>(Unk_1652bd0()));
    if (r0 != nullptr) {
        new (r0) Unk_2459578(a0);
        return static_cast<Unk_2459578*>(r0);
    }
    return static_cast<Unk_2459578*>(r0);
}
