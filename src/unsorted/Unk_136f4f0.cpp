// Scope: common
#include <types.h>
struct Unk_136f4f0_Self {
    u8 _0[0x60];
    u16 field_60;
    u8 field_62;
    u8 field_63;
    u8 _64[0xac];
    bool field_110;
};

// 0x710136f4f0
void Unk_136f4f0(void* a0, u32 seconds) {
    Unk_136f4f0_Self* self = static_cast<Unk_136f4f0_Self*>(a0);
    if (seconds > 1 || !self->field_110)
        return;
    if (self->field_60 == 999 && self->field_62 == 59 && self->field_63 == 59)
        return;
    u32 hour = self->field_60;
    u32 minute = self->field_62;
    u32 second = self->field_63 + seconds;
    if (second > 60) {
        minute += second / 60;
        second %= 60;
        if (minute >= 60) {
            hour += minute / 60;
            minute %= 60;
            if (hour >= 999) {
                hour = 999;
                minute = 59;
                second = 59;
            }
        }
    }
    self->field_60 = hour;
    self->field_62 = minute;
    self->field_63 = second;
}
