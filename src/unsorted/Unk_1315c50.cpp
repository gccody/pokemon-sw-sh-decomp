// Scope: common
#include <types.h>
extern const u16 Unk_1b16180[][8] __attribute__((visibility("hidden")));
static inline u32 Unk_1315c50_Digit(u32 code, u32 kind) {
    return static_cast<u16>(code - 0x30) <= 9 ? (kind == 5 ? 0x49 : 0x1cb) >> (code - 0x30) & 1 : 0;
}
static inline bool Unk_1315c50_Final(s32 code, u32 kind) {
    const s32 index = (code - 0xac00) % 28;
    if (kind == 5)
        return index != 0 && index != 8;
    return index != 0;
}
static inline bool Unk_1315c50_IsHangul(u16 code) {
    return static_cast<u16>(code - 0xac00) < 11172;
}
// 0x7101315c50
u16 Unk_1315c50(u16 a0, u32 a1) {
    if (a1 >= 8)
        return 0;
    const u32 flag =
        Unk_1315c50_IsHangul(a0) ? Unk_1315c50_Final(a0, a1) : Unk_1315c50_Digit(a0, a1);
    return Unk_1b16180[flag][a1];
}
