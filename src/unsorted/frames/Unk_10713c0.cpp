// Scope: common
// The numbers of the record in Unk_1070050.cpp: each is read by its own
// function, all the same. Placeholder names: rename once the frames are known.
#include "Unk_1075380.h"

inline Unk_1075380_Result Unk_10713c0_Read(const u8* bytes, const u64* at) {
    const u64 bit = *at;
    u16 value = 0;
    for (u64 i = 10; i > 0; i--) {
        value = value << 1;
        if ((bytes[(bit + i - 1) >> 3] & 1 << ((bit + i - 1) & 7)) != 0)
            value |= 1;
    }
    Unk_1075380_Result result;
    result.field_0 = true;
    result.field_2 = value;
    return result;
}

// 0x71010713c0
Unk_1075380_Result Unk_10713c0(const u8* bytes, const u64* at) {
    return Unk_10713c0_Read(bytes, at);
}

// 0x7101071520
Unk_1075380_Result Unk_1071520(const u8* bytes, const u64* at) {
    return Unk_10713c0_Read(bytes, at);
}

// 0x7101071680
Unk_1075380_Result Unk_1071680(const u8* bytes, const u64* at) {
    return Unk_10713c0_Read(bytes, at);
}

// 0x71010717e0
Unk_1075380_Result Unk_10717e0(const u8* bytes, const u64* at) {
    return Unk_10713c0_Read(bytes, at);
}

// 0x7101071940
Unk_1075380_Result Unk_1071940(const u8* bytes, const u64* at) {
    return Unk_10713c0_Read(bytes, at);
}

// 0x7101071aa0
Unk_1075380_Result Unk_1071aa0(const u8* bytes, const u64* at) {
    return Unk_10713c0_Read(bytes, at);
}

// 0x7101071c00
Unk_1075380_Result Unk_1071c00(const u8* bytes, const u64* at) {
    return Unk_10713c0_Read(bytes, at);
}

// 0x7101071d60
Unk_1075380_Result Unk_1071d60(const u8* bytes, const u64* at) {
    return Unk_10713c0_Read(bytes, at);
}

// 0x7101071ec0
Unk_1075380_Result Unk_1071ec0(const u8* bytes, const u64* at) {
    return Unk_10713c0_Read(bytes, at);
}

// 0x7101072020
Unk_1075380_Result Unk_1072020(const u8* bytes, const u64* at) {
    return Unk_10713c0_Read(bytes, at);
}

// 0x7101072180
Unk_1075380_Result Unk_1072180(const u8* bytes, const u64* at) {
    return Unk_10713c0_Read(bytes, at);
}

// 0x71010722e0
Unk_1075380_Result Unk_10722e0(const u8* bytes, const u64* at) {
    return Unk_10713c0_Read(bytes, at);
}

// 0x7101072440
Unk_1075380_Result Unk_1072440(const u8* bytes, const u64* at) {
    return Unk_10713c0_Read(bytes, at);
}

// 0x71010725a0
Unk_1075380_Result Unk_10725a0(const u8* bytes, const u64* at) {
    return Unk_10713c0_Read(bytes, at);
}

// 0x7101072700
Unk_1075380_Result Unk_1072700(const u8* bytes, const u64* at) {
    return Unk_10713c0_Read(bytes, at);
}

// 0x7101072860
Unk_1075380_Result Unk_1072860(const u8* bytes, const u64* at) {
    return Unk_10713c0_Read(bytes, at);
}

// 0x71010729c0
Unk_1075380_Result Unk_10729c0(const u8* bytes, const u64* at) {
    return Unk_10713c0_Read(bytes, at);
}
