// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_24ba5d8_Data_0 {
    u64 _0[0xa];
    u8 field_50;
};
PKMN_OFFSET_ASSERT(Unk_24ba5d8_Data_0, field_50, 0x50);
void Unk_130b6a0(u32);
void Unk_7c2380();
extern Unk_24ba5d8_Data_0* Unk_24ba5d8;

// 0x71007c22f0
void Unk_7c22f0(u8 a0, u64, u32 a2) {
    Unk_24ba5d8->field_50 = a0;
    u32 v0;
    switch (a0) {
        default: {
            v0 = 2;
            break;
        }
        case 1: {
            v0 = a2 & 1;
            break;
        }
        case 3: {
            v0 = 3;
            break;
        }
        case 4: {
            v0 = 4;
            break;
        }
        case 5: {
            v0 = 5;
            break;
        }
        case 7: {
            v0 = 6;
            break;
        }
        case 8: {
            v0 = 7;
            break;
        }
        case 9: {
            v0 = 8;
            break;
        }
        case 0xa: {
            v0 = 9;
            break;
        }
    }
    Unk_130b6a0(v0);
    Unk_7c2380();
}

// 0x71007c2af0
u32 Unk_7c2af0(u8 a0, bool a1) {
    switch (a0) {
        default:
            return 2;
        case 1:
            return a1;
        case 3:
            return 3;
        case 4:
            return 4;
        case 5:
            return 5;
        case 7:
            return 6;
        case 8:
            return 7;
        case 9:
            return 8;
        case 0xa:
            return 9;
    }
}
