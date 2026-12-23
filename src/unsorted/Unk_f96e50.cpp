// Scope: common
#include <types.h>

struct Unk_f96e50_Entry {
    u8 field_0;
    u8 field_1;
};

// 0x7100f96e50
u32 Unk_f96e50(const Unk_f96e50_Entry* entries) {
    u8 sum = 0;
    for (u32 i = 0; i < 6; ++i)
        sum += entries[i].field_0;
    return sum;
}
