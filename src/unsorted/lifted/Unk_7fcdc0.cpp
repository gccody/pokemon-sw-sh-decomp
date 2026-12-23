// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7fcdc0_S0 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_7fcdc0_S0, field_4, 0x4);
extern u8 Unk_1f11dd4 __attribute__((visibility("hidden")));

// 0x71007fcdc0
u32 Unk_7fcdc0(u32 a0) {
    u64 v0;
    switch (a0) {
        case 6: {
            v0 = 0;
            break;
        }
        case 0xc: {
            v0 = 1;
            break;
        }
        case 0x19: {
            v0 = 2;
            break;
        }
        case 0x34: {
            v0 = 3;
            break;
        }
        case 0x44: {
            v0 = 4;
            break;
        }
        case 0x5e: {
            v0 = 5;
            break;
        }
        case 0x63: {
            v0 = 0x18;
            break;
        }
        case 0x83: {
            v0 = 6;
            break;
        }
        case 0x85: {
            v0 = 7;
            break;
        }
        case 0x8f: {
            v0 = 8;
            break;
        }
        case 0x239: {
            v0 = 9;
            break;
        }
        case 0x329: {
            v0 = 0x17;
            break;
        }
        case 0x337: {
            v0 = 0xb;
            break;
        }
        case 0x33a: {
            v0 = 0xf;
            break;
        }
        case 0x342: {
            v0 = 0xa;
            break;
        }
        case 0x347: {
            v0 = 0x10;
            break;
        }
        case 0x349: {
            v0 = 0x13;
            break;
        }
        case 0x34a: {
            v0 = 0x14;
            break;
        }
        case 0x34c: {
            v0 = 0x11;
            break;
        }
        case 0x351: {
            v0 = 0xc;
            break;
        }
        case 0x353: {
            v0 = 0x19;
            break;
        }
        case 0x35a: {
            v0 = 0x15;
            break;
        }
        case 0x35d: {
            v0 = 0x12;
            break;
        }
        case 0x365: {
            v0 = 0xd;
            break;
        }
        case 0x36f: {
            v0 = 0x16;
            break;
        }
        case 0x374: {
            v0 = 0xe;
            break;
        }
        default:
            return 0x1000;
    }
    return reinterpret_cast<Unk_7fcdc0_S0*>(&Unk_1f11dd4)[v0].field_4;
}
