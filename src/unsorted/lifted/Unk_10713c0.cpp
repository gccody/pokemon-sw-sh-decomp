// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

template <typename T, u64 N>
inline T Unk_ReadBits(const u8* data, u64 at) {
    T number = 0;
    for (u64 i = N; i > 0; --i) {
        u64 bit = at + i - 1;
        number = number << 1;
        if ((data[bit >> 3] & 1 << (bit & 7)) != 0)
            number |= 1;
    }
    return number;
}

// 0x71010713c0
u64 Unk_10713c0(void* a0, void* a1) {
    u64* p1_ = static_cast<u64*>(a1);
    u64 v0 = *p1_;
    return 1 | static_cast<u64>(static_cast<u16>(
                   static_cast<u64>(Unk_ReadBits<u16, 10>(static_cast<const u8*>(a0), v0))))
                   << 0x10;
}

// 0x7101071520
u64 Unk_1071520(void* a0, void* a1) {
    u64* p1_ = static_cast<u64*>(a1);
    u64 v0 = *p1_;
    return 1 | static_cast<u64>(static_cast<u16>(
                   static_cast<u64>(Unk_ReadBits<u16, 10>(static_cast<const u8*>(a0), v0))))
                   << 0x10;
}

// 0x7101071680
u64 Unk_1071680(void* a0, void* a1) {
    u64* p1_ = static_cast<u64*>(a1);
    u64 v0 = *p1_;
    return 1 | static_cast<u64>(static_cast<u16>(
                   static_cast<u64>(Unk_ReadBits<u16, 10>(static_cast<const u8*>(a0), v0))))
                   << 0x10;
}

// 0x71010717e0
u64 Unk_10717e0(void* a0, void* a1) {
    u64* p1_ = static_cast<u64*>(a1);
    u64 v0 = *p1_;
    return 1 | static_cast<u64>(static_cast<u16>(
                   static_cast<u64>(Unk_ReadBits<u16, 10>(static_cast<const u8*>(a0), v0))))
                   << 0x10;
}

// 0x7101071940
u64 Unk_1071940(void* a0, void* a1) {
    u64* p1_ = static_cast<u64*>(a1);
    u64 v0 = *p1_;
    return 1 | static_cast<u64>(static_cast<u16>(
                   static_cast<u64>(Unk_ReadBits<u16, 10>(static_cast<const u8*>(a0), v0))))
                   << 0x10;
}

// 0x7101071aa0
u64 Unk_1071aa0(void* a0, void* a1) {
    u64* p1_ = static_cast<u64*>(a1);
    u64 v0 = *p1_;
    return 1 | static_cast<u64>(static_cast<u16>(
                   static_cast<u64>(Unk_ReadBits<u16, 10>(static_cast<const u8*>(a0), v0))))
                   << 0x10;
}

// 0x7101071c00
u64 Unk_1071c00(void* a0, void* a1) {
    u64* p1_ = static_cast<u64*>(a1);
    u64 v0 = *p1_;
    return 1 | static_cast<u64>(static_cast<u16>(
                   static_cast<u64>(Unk_ReadBits<u16, 10>(static_cast<const u8*>(a0), v0))))
                   << 0x10;
}

// 0x7101071d60
u64 Unk_1071d60(void* a0, void* a1) {
    u64* p1_ = static_cast<u64*>(a1);
    u64 v0 = *p1_;
    return 1 | static_cast<u64>(static_cast<u16>(
                   static_cast<u64>(Unk_ReadBits<u16, 10>(static_cast<const u8*>(a0), v0))))
                   << 0x10;
}

// 0x7101071ec0
u64 Unk_1071ec0(void* a0, void* a1) {
    u64* p1_ = static_cast<u64*>(a1);
    u64 v0 = *p1_;
    return 1 | static_cast<u64>(static_cast<u16>(
                   static_cast<u64>(Unk_ReadBits<u16, 10>(static_cast<const u8*>(a0), v0))))
                   << 0x10;
}

// 0x7101072020
u64 Unk_1072020(void* a0, void* a1) {
    u64* p1_ = static_cast<u64*>(a1);
    u64 v0 = *p1_;
    return 1 | static_cast<u64>(static_cast<u16>(
                   static_cast<u64>(Unk_ReadBits<u16, 10>(static_cast<const u8*>(a0), v0))))
                   << 0x10;
}

// 0x7101072180
u64 Unk_1072180(void* a0, void* a1) {
    u64* p1_ = static_cast<u64*>(a1);
    u64 v0 = *p1_;
    return 1 | static_cast<u64>(static_cast<u16>(
                   static_cast<u64>(Unk_ReadBits<u16, 10>(static_cast<const u8*>(a0), v0))))
                   << 0x10;
}

// 0x71010722e0
u64 Unk_10722e0(void* a0, void* a1) {
    u64* p1_ = static_cast<u64*>(a1);
    u64 v0 = *p1_;
    return 1 | static_cast<u64>(static_cast<u16>(
                   static_cast<u64>(Unk_ReadBits<u16, 10>(static_cast<const u8*>(a0), v0))))
                   << 0x10;
}

// 0x7101072440
u64 Unk_1072440(void* a0, void* a1) {
    u64* p1_ = static_cast<u64*>(a1);
    u64 v0 = *p1_;
    return 1 | static_cast<u64>(static_cast<u16>(
                   static_cast<u64>(Unk_ReadBits<u16, 10>(static_cast<const u8*>(a0), v0))))
                   << 0x10;
}

// 0x71010725a0
u64 Unk_10725a0(void* a0, void* a1) {
    u64* p1_ = static_cast<u64*>(a1);
    u64 v0 = *p1_;
    return 1 | static_cast<u64>(static_cast<u16>(
                   static_cast<u64>(Unk_ReadBits<u16, 10>(static_cast<const u8*>(a0), v0))))
                   << 0x10;
}

// 0x7101072700
u64 Unk_1072700(void* a0, void* a1) {
    u64* p1_ = static_cast<u64*>(a1);
    u64 v0 = *p1_;
    return 1 | static_cast<u64>(static_cast<u16>(
                   static_cast<u64>(Unk_ReadBits<u16, 10>(static_cast<const u8*>(a0), v0))))
                   << 0x10;
}

// 0x7101072860
u64 Unk_1072860(void* a0, void* a1) {
    u64* p1_ = static_cast<u64*>(a1);
    u64 v0 = *p1_;
    return 1 | static_cast<u64>(static_cast<u16>(
                   static_cast<u64>(Unk_ReadBits<u16, 10>(static_cast<const u8*>(a0), v0))))
                   << 0x10;
}

// 0x71010729c0
u64 Unk_10729c0(void* a0, void* a1) {
    u64* p1_ = static_cast<u64*>(a1);
    u64 v0 = *p1_;
    return 1 | static_cast<u64>(static_cast<u16>(
                   static_cast<u64>(Unk_ReadBits<u16, 10>(static_cast<const u8*>(a0), v0))))
                   << 0x10;
}
