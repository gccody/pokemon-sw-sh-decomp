// Scope: common
#include <types.h>
struct Unk_23f4660;
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_e80580(u64, bool, bool);

static inline void Unk_925060_Do(void* a0) {
    Unk_e806b0(static_cast<Unk_23f4660*>(a0), true, true);
    Unk_e80580(reinterpret_cast<u64>(a0), 0, true);
}
// 0x7100925060
void Unk_925060(void* a0, u32 a1) {
    if (a1 == 2) {
        Unk_925060_Do(a0);
    } else if (a1 == 3) {
        Unk_925060_Do(a0);
    }
}
