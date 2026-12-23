// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660;
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_e80580(u64, bool, bool);

// 0x710133c7c0
void Unk_133c7c0(void* a0, u32 a1) {
    switch (a1) {
        case 0:
        case 2:
            Unk_e806b0(static_cast<Unk_23f4660*>(a0), true, true);
            return;
        case 1:
        case 3:
            Unk_e80580(reinterpret_cast<u64>(a0), 0, 1);
            return;
        default:
            return;
    }
}

// 0x710133c800
void Unk_133c800(void* a0, u32 a1) {
    switch (a1) {
        case 0:
        case 2:
            Unk_e80580(reinterpret_cast<u64>(a0), 1, 1);
            return;
        case 1:
        case 3:
            Unk_e806b0(static_cast<Unk_23f4660*>(a0), false, true);
            return;
        default:
            return;
    }
}
