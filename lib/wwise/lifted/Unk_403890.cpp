// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

struct Unk_2386960 {
    Unk_2386960(u64);
};
Unk_2386960* Unk_3045e0(s32, u64);
extern u32 Unk_2381488;

// 0x7100403890
Unk_2386960* Unk_403890(u64 a0) {
    Unk_2386960* r0 = Unk_3045e0(Unk_2381488, 0x118);
    if (r0 != nullptr) {
        new (r0) Unk_2386960(a0);
        return r0;
    }
    return r0;
}
