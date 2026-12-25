// Scope: common
//
// CRC-16 (polynomial 0x8005, reflected, starting from 0) and CRC-32 (0x4c11db7,
// reflected), each on a table made the first time it's used. Placeholder names.
#include <types.h>

extern bool Unk_2777900;
extern u16 Unk_2777902[0x100];
extern bool Unk_2777b02;
extern u32 Unk_2777b04[0x100];

void Unk_65c940();
void Unk_65cb60();
u32 Unk_65cce0(u32 value);

template <class T>
static inline T Unk_65c700_Reflect(T value) {
    const u32 bits = sizeof(T) * 8;
    T result = 0;
    for (u32 i = 0; i < bits; ++i) {
        if (value & 1)
            result |= static_cast<T>(1) << (bits - 1 - i);
        value >>= 1;
    }
    return result;
}

// A byte's remainder, most significant bit first.
template <class T, T Polynomial>
static inline T Unk_65c700_Remainder(u8 byte) {
    const T top = static_cast<T>(1) << (sizeof(T) * 8 - 1);
    T crc = 0;
    for (u32 i = 0; i < 8; ++i) {
        if (byte & 0x80)
            crc ^= top;
        bool carry = crc & top;
        crc <<= 1;
        if (carry)
            crc ^= Polynomial;
        byte <<= 1;
    }
    return crc;
}

// 0x710065c700: the CRC-16 of `size` bytes.
u16 Unk_65c700(const void* data, s64 size) {
    Unk_65c940();
    const u8* p = static_cast<const u8*>(data);
    u16 crc = 0;
    for (s64 i = 0; i < size; ++i) {
        u8 index = *p ^ crc;
        crc = (crc >> 8) ^ Unk_2777902[index];
        ++p;
    }
    return crc;
}

// 0x710065c7c0: the same function again.
u16 Unk_65c7c0(const void* data, s64 size) {
    Unk_65c940();
    const u8* p = static_cast<const u8*>(data);
    u16 crc = 0;
    for (s64 i = 0; i < size; ++i) {
        u8 index = *p ^ crc;
        crc = (crc >> 8) ^ Unk_2777902[index];
        ++p;
    }
    return crc;
}

// 0x710065c880: the CRC-32 of `size` bytes.
u32 Unk_65c880(const void* data, s64 size) {
    Unk_65cb60();
    const u8* p = static_cast<const u8*>(data);
    u32 crc = 0xffffffff;
    for (s64 i = 0; i < size; ++i) {
        u8 index = *p ^ crc;
        crc = (crc >> 8) ^ Unk_2777b04[index];
        ++p;
    }
    return ~crc;
}

// 0x710065c940
void Unk_65c940() {
    if (Unk_2777900)
        return;
    u8 byte = 0;
    do {
        Unk_2777902[Unk_65c700_Reflect<u8>(byte)] =
            Unk_65c700_Reflect<u16>(Unk_65c700_Remainder<u16, 0x8005>(byte));
    } while (++byte != 0);
    Unk_2777900 = true;
}

// 0x710065cb60
void Unk_65cb60() {
    if (Unk_2777b02)
        return;
    u8 byte = 0;
    do {
        Unk_2777b04[Unk_65c700_Reflect<u8>(byte)] =
            Unk_65cce0(Unk_65c700_Remainder<u32, 0x4c11db7>(byte));
    } while (++byte != 0);
    Unk_2777b02 = true;
}

// 0x710065cce0
u32 Unk_65cce0(u32 value) {
    return Unk_65c700_Reflect<u32>(value);
}
