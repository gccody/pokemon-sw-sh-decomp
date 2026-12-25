// Scope: common
#include <types.h>

extern s32 Unk_237e834;
struct Unk_24df108_Data {
    u8 _0[0x10];
    u16 field_10;
};
extern Unk_24df108_Data Unk_24df108;

inline u32 Unk_330cd0_Set(u16 a0) {
    Unk_24df108.field_10 = a0;
    return 1;
}
// 0x7100330cd0
u32 Unk_330cd0(u16 a0, s32 a1) {
    if (a0 == 0) {
        return 0x1f;
    }
    if (a1 > Unk_237e834) {
        return 1;
    }
    Unk_237e834 = a1;
    return Unk_330cd0_Set(a0);
}
