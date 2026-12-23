// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7fe1e0;
struct Unk_8003c0;
struct Unk_80e190;
struct Unk_82a9c0;
struct Unk_82a9e0;
template <u32 Shift, u32 Mask>
inline u8 Unk_Flag(u32 word) {
    return word >> Shift & Mask;
}
u32 Unk_8003c0_getField11(const Unk_8003c0*);
void* Unk_7fe1e0_getField28(const Unk_7fe1e0*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void Unk_80e190_call(const Unk_80e190*, u32);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);

// 0x710082a460
void Unk_82a460(u64 a0, u32 a1) {
    u64 v0;
    switch (a1) {
        case 1: {
            v0 = 0x85;
            break;
        }
        case 2: {
            v0 = 0x87;
            break;
        }
        case 4: {
            v0 = 0xc8;
            break;
        }
        case 5: {
            v0 = 0xca;
            break;
        }
        case 8: {
            u8 v1 = Unk_8003c0_getField11(static_cast<const Unk_8003c0*>(
                        Unk_7fe1e0_getField28(static_cast<const Unk_7fe1e0*>(
                            Unk_82a9c0_getField10(reinterpret_cast<const Unk_82a9c0*>(a0)))))) -
                    1;
            if (Unk_Flag<0, 0xff>(v1) < 4) {
                u64 v2 = static_cast<u64>(static_cast<u8>(static_cast<u64>(v1))) << 4;
                u64 v3 = 0x15b00e300e100df >> v2;
                v0 = v3;
                break;
            }
            return;
        }
        default:
            return;
        case 9: {
            v0 = 0x198;
            break;
        }
    }
    Unk_80e190_call(static_cast<const Unk_80e190*>(
                        Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
                    static_cast<u32>(v0));
}
