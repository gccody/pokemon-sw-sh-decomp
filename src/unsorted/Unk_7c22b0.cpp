// Scope: common
#include <types.h>
struct Unk_24ba5d8_Data_0 {
    u64 _0[0xa];
    u8 field_50;
};
PKMN_OFFSET_ASSERT(Unk_24ba5d8_Data_0, field_50, 0x50);
extern const u32 Unk_1f0e940[] __attribute__((visibility("hidden")));
extern Unk_24ba5d8_Data_0* Unk_24ba5d8;

// 0x71007c22b0
u32 Unk_7c22b0() {
    switch (Unk_24ba5d8->field_50) {
        case 1:
            return 0;
        case 2:
            return 1;
        case 3:
            return 2;
        case 4:
            return 4;
        case 5:
            return 3;
        case 6:
            return 1;
        case 7:
            return 5;
        case 8:
            return 7;
        case 9:
            return 15;
        case 10:
            return 16;
        default:
            return 1;
    }
}
