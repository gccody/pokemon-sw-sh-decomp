// Scope: common
#include <types.h>
struct Unk_8cb670_Entry {
    u16 field_0;
    u16 field_2;
};
static const Unk_8cb670_Entry Unk_1f15028_Table[9] = {{0xd, 0x1e8},  {0xe, 0x1e9},  {0x13, 0x1ea},
                                                      {0x14, 0x1eb}, {0x17, 0x1ec}, {0x18, 0x1ed},
                                                      {0x19, 0x1ee}, {0x1a, 0x1ef}, {0x104, 0x1f0}};
void Unk_8cb7b0(void*, u32, void*);
// 0x71008cb670
void Unk_8cb670(void* a0, u32 a1, void* a2) {
    u16 message = a1;
    for (u32 i = 0; i < 9; ++i) {
        if (Unk_1f15028_Table[i].field_0 == message) {
            message = Unk_1f15028_Table[i].field_2;
            break;
        }
    }
    Unk_8cb7b0(a0, message, a2);
}
