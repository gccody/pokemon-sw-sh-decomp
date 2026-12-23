// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_769050;
void Unk_7636e0(void*, u32, u32);
void Unk_767730(void*, u32);
void Unk_769050_call(const Unk_769050*, u32);
void Unk_764df0(void*, u32, u32);
void Unk_763a10(void*, u32);
void Unk_769270(void*);
void Unk_769380_call(void*);

// 0x71013ea460
void Unk_13ea460(u64 a0, u16 a1, u32 a2) {
    u32 v0;
    switch (a1) {
        case 0x3e8:
            Unk_7636e0(reinterpret_cast<void*>(a0), 0, static_cast<u16>(a2));
            return;
        case 0x3e9:
            Unk_7636e0(reinterpret_cast<void*>(a0), 1, static_cast<u16>(a2));
            return;
        case 0x3ea:
            Unk_7636e0(reinterpret_cast<void*>(a0), 2, static_cast<u16>(a2));
            return;
        case 0x3eb:
            Unk_7636e0(reinterpret_cast<void*>(a0), 3, static_cast<u16>(a2));
            return;
        case 0x3ec:
            Unk_7636e0(reinterpret_cast<void*>(a0), 4, static_cast<u16>(a2));
            return;
        case 0x3ed:
            Unk_7636e0(reinterpret_cast<void*>(a0), 5, static_cast<u16>(a2));
            return;
        case 0x3ee:
            Unk_767730(reinterpret_cast<void*>(a0), static_cast<u16>(a2));
            return;
        case 0x3ef:
            Unk_769050_call(reinterpret_cast<const Unk_769050*>(a0), static_cast<u16>(a2));
            return;
        case 0x3f0:
            Unk_764df0(reinterpret_cast<void*>(a0), 0, static_cast<u16>(a2));
            return;
        case 0x3f1:
            Unk_764df0(reinterpret_cast<void*>(a0), 1, static_cast<u16>(a2));
            return;
        case 0x3f2:
            Unk_764df0(reinterpret_cast<void*>(a0), 2, static_cast<u16>(a2));
            return;
        case 0x3f3:
            Unk_764df0(reinterpret_cast<void*>(a0), 3, static_cast<u16>(a2));
            return;
        case 0x3f4:
            Unk_764df0(reinterpret_cast<void*>(a0), 4, static_cast<u16>(a2));
            return;
        case 0x3f5:
            Unk_764df0(reinterpret_cast<void*>(a0), 5, static_cast<u16>(a2));
            return;
        default:
            return;
        case 0x3fc:
            Unk_763a10(reinterpret_cast<void*>(a0), 0);
            break;
        case 0x3fd: {
            v0 = 1;
            Unk_763a10(reinterpret_cast<void*>(a0), v0);
            break;
        }
        case 0x3fe: {
            v0 = 2;
            Unk_763a10(reinterpret_cast<void*>(a0), v0);
            break;
        }
        case 0x3ff: {
            v0 = 3;
            Unk_763a10(reinterpret_cast<void*>(a0), v0);
            break;
        }
        case 0x400: {
            v0 = 4;
            Unk_763a10(reinterpret_cast<void*>(a0), v0);
            break;
        }
        case 0x401: {
            v0 = 5;
            Unk_763a10(reinterpret_cast<void*>(a0), v0);
            break;
        }
        case 0x402:
            Unk_769270(reinterpret_cast<void*>(a0));
            return;
    }
    Unk_769380_call(reinterpret_cast<void*>(a0));
}
