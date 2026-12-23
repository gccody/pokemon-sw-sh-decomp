// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_7f88c0;
struct Unk_803c70;
struct Unk_803d20;
struct Unk_840b50_List;
void Unk_803c70_set(Unk_803c70*);
bool Unk_7f88c0_check(const Unk_7f88c0*);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u16 Unk_7f89e0(const u64*);

// 0x7100836ba0
void Unk_836ba0(u64, void* a1, u64 a2, u32 a3, u64 a4) {
    Unk_803c70_set(static_cast<Unk_803c70*>(a1));
    u16 v0;
    switch (a3) {
        case 4: {
            v0 = 0x15c;
            break;
        }
        case 1: {
            v0 = 0x174;
            break;
        }
        case 2: {
            v0 = 0x1a0;
            break;
        }
        case 3: {
            v0 = 0x188;
            break;
        }
        case 5: {
            v0 = Unk_7f88c0_check(reinterpret_cast<const Unk_7f88c0*>(a4)) ? 0x144 : 0x140;
            break;
        }
        case 6: {
            v0 = 0x1d4;
            break;
        }
        case 7: {
            v0 = 0x1bc;
            break;
        }
        case 9: {
            v0 = 0x1b4;
            break;
        }
        case 0xb: {
            v0 = 0x2fe;
            break;
        }
        case 0xc: {
            v0 = 0x30a;
            break;
        }
        case 0xd: {
            v0 = 0x31e;
            break;
        }
        case 0xe: {
            v0 = 0x384;
            break;
        }
        case 0xf: {
            v0 = 0x4a8;
            break;
        }
        case 0x11: {
            v0 = 0x1f4;
            break;
        }
        case 0x12: {
            v0 = 0x332;
            break;
        }
        case 0x13: {
            v0 = 0x3d4;
            break;
        }
        case 0x15: {
            v0 = 0x3e0;
            break;
        }
        default:
            return;
    }
    Unk_803d20_set(static_cast<Unk_803d20*>(a1), 2, v0);
    Unk_803d60(static_cast<Unk_840b50_List*>(a1),
               Unk_7ee6b0_getField7d(reinterpret_cast<const Unk_7ee6b0*>(a2)));
    if (a3 != 0xd) {
        return;
    }
    Unk_803d60(static_cast<Unk_840b50_List*>(a1), Unk_7f89e0(reinterpret_cast<const u64*>(a4)));
}
