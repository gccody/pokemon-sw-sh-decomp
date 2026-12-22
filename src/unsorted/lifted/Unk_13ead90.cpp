// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

void Unk_767770(void*, u32);
void Unk_765070(void*, u32, u32);
void Unk_7677c0(void*, u32);
void Unk_763050(void*, u8);
void Unk_764da0(void*, u32, u32);

// 0x71013ead90
void Unk_13ead90(u64 a0, u16 a1, u32 a2) {
    u32 v0 = a1;
    switch (v0) {
        case 0x7d0:
            Unk_767770(reinterpret_cast<void*>(a0), static_cast<u16>(a2));
            return;
        default:
            switch (v0) {
                case 0xbb8:
                    Unk_765070(reinterpret_cast<void*>(a0), 0, static_cast<u16>(a2));
                    return;
                default:
                    return;
                case 0xbb9:
                    Unk_765070(reinterpret_cast<void*>(a0), 1, static_cast<u16>(a2));
                    return;
                case 0xbba:
                    Unk_765070(reinterpret_cast<void*>(a0), 2, static_cast<u16>(a2));
                    return;
                case 0xbbb:
                    Unk_765070(reinterpret_cast<void*>(a0), 3, static_cast<u16>(a2));
                    return;
                case 0xbbc:
                    Unk_765070(reinterpret_cast<void*>(a0), 4, static_cast<u16>(a2));
                    return;
                case 0xbbd:
                    Unk_765070(reinterpret_cast<void*>(a0), 5, static_cast<u16>(a2));
                    return;
                case 0xbbe:
                    Unk_7677c0(reinterpret_cast<void*>(a0), static_cast<u16>(a2));
                    return;
            }
        case 0x7d1:
            Unk_763050(reinterpret_cast<void*>(a0), static_cast<u8>(a2));
            return;
        case 0x7d2:
            Unk_764da0(reinterpret_cast<void*>(a0), 0, static_cast<u16>(a2));
            return;
        case 0x7d3:
            Unk_764da0(reinterpret_cast<void*>(a0), 1, static_cast<u16>(a2));
            return;
        case 0x7d4:
            Unk_764da0(reinterpret_cast<void*>(a0), 2, static_cast<u16>(a2));
            return;
        case 0x7d5:
            Unk_764da0(reinterpret_cast<void*>(a0), 3, static_cast<u16>(a2));
            return;
        case 0x7d6:
            Unk_764da0(reinterpret_cast<void*>(a0), 4, static_cast<u16>(a2));
            return;
        case 0x7d7:
            Unk_764da0(reinterpret_cast<void*>(a0), 5, static_cast<u16>(a2));
            return;
        case 0x7d8:
            Unk_767770(reinterpret_cast<void*>(a0), static_cast<u16>(a2));
            return;
    }
}
