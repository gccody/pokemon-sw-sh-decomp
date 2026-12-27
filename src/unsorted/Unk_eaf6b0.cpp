// Scope: common
#include <types.h>

// A point in time, broken down.
struct Unk_eaf6b0_Time {
    u32 field_0;  // the second
    u32 field_4;  // the minute
    s32 field_8;  // the hour
    u8 _c[0x2c];
};
PKMN_OFFSET_ASSERT(Unk_eaf6b0_Time, field_8, 0x8);
PKMN_SIZE_ASSERT(Unk_eaf6b0_Time, 0x38);
void Unk_eaec20(void* time);
void Unk_eaec80(void* time);
extern const u32 Unk_1f26668[24];

inline s32 Unk_eaf6b0_Get(bool a0) {
    if (a0) {
        Unk_eaf6b0_Time time;
        Unk_eaec20(&time);
        return time.field_8;
    }
    Unk_eaf6b0_Time time;
    Unk_eaec80(&time);
    return time.field_8;
}

// 0x7100eaf6b0
u32 Unk_eaf6b0(bool a0) {
    const s32 hour = Unk_eaf6b0_Get(a0);
    return static_cast<u32>(hour) < 24 ? Unk_1f26668[hour] : 0;
}
