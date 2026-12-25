// Scope: common
#include "Unk_1075380.h"

inline bool Unk_1075380_Bit(const u8* bytes, u64 bit) {
    return (bytes[bit >> 3] & 1 << (bit & 7)) != 0;
}
inline bool Unk_1075380_Ok(const u16& value) {
    return (value >= 1 && value <= 0x37a) || value == 0;
}

// 0x7101075380
Unk_1075380_Result Unk_1075380(const u8* bytes, const u64* at) {
    const u64 bit = *at;
    u16 value = 0;
    for (int i = 9; i >= 0; i--)
        value = value << 1 | Unk_1075380_Bit(bytes, bit + i);
    Unk_1075380_Result result;
    result.field_0 = Unk_1075380_Ok(value);
    result.field_2 = value;
    return result;
}
