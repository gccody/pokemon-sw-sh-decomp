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

// 0x7100eaf710
u32 Unk_eaf710(bool a0) {
    const s32 hour = Unk_eaf6b0_Get(a0);
    if (static_cast<u32>(hour) < 24)
        return Unk_1f26668[hour] + (static_cast<u32>(hour) < 4 ? -6 : 1);
    return 1;
}

inline u32 Unk_eaf780_Start(bool a0) {
    const s32 hour = Unk_eaf6b0_Get(a0);
    return static_cast<u32>(hour) < 24 ? Unk_1f26668[hour] : 0;
}

inline u32 Unk_eaf780_End(bool a0) {
    const s32 hour = Unk_eaf6b0_Get(a0);
    if (static_cast<u32>(hour) < 24)
        return Unk_1f26668[hour] + (static_cast<u32>(hour) < 4 ? -6 : 1);
    return 1;
}

inline void Unk_eaf780_Now(bool a0, s32& hour, s32& minute, s32& second) {
    if (a0) {
        Unk_eaf6b0_Time time;
        Unk_eaec20(&time);
        hour = time.field_8;
        minute = time.field_4;
        second = time.field_0;
    } else {
        Unk_eaf6b0_Time time;
        Unk_eaec80(&time);
        hour = time.field_8;
        minute = time.field_4;
        second = time.field_0;
    }
}

u32 Unk_eaf8d0(u32, void*);

// 0x7100eaf780: how long the part of the day that now is in lasts, and how much of
// it is over, in seconds.
void Unk_eaf780(bool a0, u32* length, u32* elapsed) {
    u32 start = Unk_eaf780_Start(a0);
    u32 end = Unk_eaf780_End(a0);
    start = Unk_eaf8d0(start, const_cast<u32*>(Unk_1f26668));
    end = Unk_eaf8d0(end, const_cast<u32*>(Unk_1f26668));
    s32 hours = end - start;
    s32 hour, minute, second;
    Unk_eaf780_Now(a0, hour, minute, second);
    s32 passed = hour - start;
    if (passed < 0)
        passed += 24;
    if (hours < 0)
        hours += 24;
    *length = hours * 3600;
    *elapsed = passed * 3600 + minute * 60 + second;
}
