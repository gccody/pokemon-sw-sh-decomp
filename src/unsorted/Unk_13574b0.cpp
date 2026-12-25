// Scope: common
#include <types.h>
struct Unk_13574b0_Flags {
    u32 field_0 : 4;
    u32 field_4 : 4;
    u32 field_8 : 24;
};
struct Unk_13574b0_Self {
    u8 _0[0x60];
    Unk_13574b0_Flags field_60;
};
// 0x71013574b0
bool Unk_13574b0(void* a0) {
    switch (static_cast<Unk_13574b0_Self*>(a0)->field_60.field_4) {
        case 0:
        case 2:
        case 3:
            return false;
        case 1:
            return true;
    }
    return false;
}
