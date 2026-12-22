// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_91c270_Self {
    u32 _0[0x175];
    u32 field_5d4;
};
PKMN_OFFSET_ASSERT(Unk_91c270_Self, field_5d4, 0x5d4);

// 0x710091c270
void Unk_91c270(void* a0, u64 a1, u64 a2) {
    Unk_91c270_Self* self = static_cast<Unk_91c270_Self*>(a0);
    u32 v0;
    switch (a2) {
        case 0x4459671617f6dc3d: {
            v0 = 5;
            break;
        }
        case 0x2ef7b5774f4a3a69: {
            v0 = 3;
            break;
        }
        case 0x7e26b1b1592b43ea: {
            v0 = 6;
            break;
        }
        case 0x36bc196578632e9b:
        case 0xedfa310a838de0a3: {
            v0 = 4;
            break;
        }
        case 0x877993c456902c82: {
            v0 = 1;
            break;
        }
        case 0x1ab558e9128bc66e: {
            v0 = 2;
            break;
        }
        case 0x59d3a73a983a620e: {
            v0 = 7;
            break;
        }
        default:
            return;
    }
    self->field_5d4 = v0;
}
