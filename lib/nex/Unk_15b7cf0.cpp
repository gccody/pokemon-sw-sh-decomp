// Scope: common
#include <types.h>

struct Unk_15b7cf0_Arg1 {
    u16 year;
    u8 month;
    u8 day;
    u8 hour;
    u8 minute;
    u8 second;
};

// 0x71015b7cf0
void Unk_15b7cf0(u64* self, const Unk_15b7cf0_Arg1* t) {
    *self = ((static_cast<u64>(t->year) << 26) & (0x3fffull << 26)) | ((static_cast<u64>(t->month) << 22) & (0xfull << 22)) | ((static_cast<u64>(t->day) << 17) & (0x1full << 17)) |
            ((static_cast<u64>(t->hour) << 12) & (0x1full << 12)) | ((static_cast<u64>(t->minute) << 6) & (0x3full << 6)) | (t->second & 0x3f);
}
