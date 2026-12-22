// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_803d20;
struct Unk_819600;
struct Unk_819680;
struct Unk_819690;
struct Unk_840b50_List;
u32 Unk_819600_call(const Unk_819600*, u32);
u16 Unk_819690_call(const Unk_819690*);
void* Unk_819680_call(const Unk_819680*, u32);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);

// 0x710086a940
void Unk_86a940(void* a0, u8 a1) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 3);
    if (r0 != a1) {
        return;
    }
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x1e) != 8) {
        return;
    }
    u16 r1 = Unk_819690_call(static_cast<const Unk_819690*>(a0));
    u32 r2 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 4);
    u32 v0;
    switch (r1) {
        case 0x30b: {
            v0 = 0x7b6;
            break;
        }
        case 0x23: {
            v0 = 0x448;
            break;
        }
        case 0x148: {
            v0 = 0x468;
            break;
        }
        case 0x80: {
            v0 = 0x452;
            break;
        }
        default:
            return;
        case 0x1cf: {
            v0 = 0x464;
            break;
        }
        case 0x263: {
            v0 = 0x680;
            break;
        }
        case 0x14: {
            v0 = 0x43e;
            break;
        }
        case 0xfa: {
            v0 = 0x45c;
            break;
        }
        case 0x53: {
            v0 = 0x460;
            break;
        }
    }
    void* r3 = Unk_819680_call(static_cast<const Unk_819680*>(a0), 0x44);
    Unk_803d20_set(static_cast<Unk_803d20*>(r3), 2, static_cast<u16>(v0));
    Unk_803d60(static_cast<Unk_840b50_List*>(r3), static_cast<u8>(r2));
    Unk_803d60(static_cast<Unk_840b50_List*>(r3), r0);
}
