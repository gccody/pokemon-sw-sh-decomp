// Scope: common
// Whether a packet is of kind 0x10 and its code is of one number: six functions of one
// helper. Placeholder names.
#include <types.h>

// A packet's code: a group in its second byte, a number in its first.
// 0x710067c490
u32 Unk_67c490(const void* packet);

static inline bool Unk_130a6f0_IsGroup(const u16* packet) {
    if (*packet == 0x10)
        return (Unk_67c490(packet) & 0xff00) == 0x100;
    return false;
}

static inline bool Unk_130a6f0_Is(const u16* packet, u32 number) {
    if (Unk_130a6f0_IsGroup(packet)) {
        if ((Unk_67c490(packet) & 0xff) == number)
            return true;
    }
    return false;
}

// 0x710130a6f0
bool Unk_130a6f0(const u16* packet) {
    return Unk_130a6f0_Is(packet, 20);
}

// 0x710130a750
bool Unk_130a750(const u16* packet) {
    return Unk_130a6f0_Is(packet, 9);
}

// 0x710130a7b0
bool Unk_130a7b0(const u16* packet) {
    return Unk_130a6f0_Is(packet, 10);
}

// 0x710130a810
bool Unk_130a810(const u16* packet) {
    return Unk_130a6f0_Is(packet, 11);
}

// 0x710130a870
bool Unk_130a870(const u16* packet) {
    return Unk_130a6f0_Is(packet, 16);
}

// 0x710130a8d0
// NON_MATCHING: the original compares with 205 and 206 one after the other, ours tests the range
bool Unk_130a8d0(const u16* packet) {
    if (!Unk_130a6f0_IsGroup(packet))
        return false;
    const u32 number = Unk_67c490(packet) & 0xff;
    return number == 205 || number == 206;
}

// 0x710130a960
bool Unk_130a960(const u16* packet) {
    return Unk_130a6f0_Is(packet, 211);
}
