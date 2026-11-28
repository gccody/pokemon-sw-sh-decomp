// Scope: common
// Conversions between UTF-8 and the game's strings of u16 units (see
// src/unsorted/Unk_67bfc0.cpp: 0x10 starts a tag).
#include <cstring>

#include <types.h>

static const u16 kTag = 0x10;

// What a sequence that doesn't fit in a u16 unit becomes: U+FF1F, the
// fullwidth question mark.
static const u16 kUnknown = 0xff1f;

// The length of the UTF-8 sequence that `lead` starts, or 0 if it can't start
// one.
static u64 Unk_SequenceLength(u8 lead) {
    if (lead < 0x80) {
        return 1;
    }
    if ((lead & 0x40) == 0) {
        return 0;
    }
    if ((lead & 0x20) == 0) {
        return 2;
    }
    if ((lead & 0x10) == 0) {
        return 3;
    }
    if ((lead & 0x08) == 0) {
        return 4;
    }
    if ((lead & 0x04) == 0) {
        return 5;
    }
    if ((lead & 0x02) == 0) {
        return 6;
    }
    return 0;
}

// 0x710067c530: converts `srcSize` bytes of UTF-8 (after a byte order mark)
// into at most `dstSize` units; returns the number of units, 0 if the text
// isn't UTF-8. With `dstSize` 0, only counts them.
// NON_MATCHING: block layout: the original tail-duplicates the counting loop's
// step into each sequence length and tests bit 2 of the lead byte after
// choosing 5; the registers of `pos` and `count` and an `& 0x3f` differ.
u64 Unk_67c530(u16* dst, u64 dstSize, const char* src, u64 srcSize) {
    const u8* text = reinterpret_cast<const u8*>(src);
    if (text[0] == 0xef && text[1] == 0xbb && text[2] == 0xbf) {
        text += 3;
    }
    if (srcSize == 0) {
        return 0;
    }
    u64 pos = 0;
    u64 count = 0;
    do {
        u8 bytes[6];
        u64 rest = srcSize - pos;
        u64 size = rest < 6 ? rest : 6;
        std::memcpy(bytes, text + pos, size);
        if (rest < 6) {
            std::memset(bytes + size, 0, 6 - size);
        }
        u64 length = Unk_SequenceLength(bytes[0]);
        if (length == 0) {
            return 0;
        }
        if (dstSize != 0) {
            if (count + 1 > dstSize) {
                return count;
            }
            u16 unit;
            if (length == 3) {
                unit = (bytes[0] << 12) | ((bytes[1] & 0x3f) << 6) | (bytes[2] & 0x3f);
            } else if (length == 2) {
                unit = ((bytes[0] << 6) | (bytes[1] & 0x3f)) & 0x7ff;
            } else if (length == 1) {
                unit = bytes[0];
            } else {
                unit = kUnknown;
            }
            dst[count] = unit;
        }
        pos += length;
        count++;
    } while (pos < srcSize);
    return count;
}

// Writes the UTF-8 sequence of `size` bytes for `unit`, and zeros up to 4.
static void Unk_Encode(u8* bytes, u16 unit, u64 size) {
    u8 first = 0;
    u8 second = 0;
    u8 third = 0;
    switch (size) {
        case 1:
            first = unit;
            break;
        case 2:
            first = 0xc0 | (unit >> 6);
            second = 0x80 | (unit & 0x3f);
            break;
        case 3:
            first = 0xe0 | (unit >> 12);
            second = 0x80 | ((unit >> 6) & 0x3f);
            third = 0x80 | (unit & 0x3f);
            break;
        default:
            return;
    }
    bytes[0] = first;
    bytes[1] = second;
    bytes[2] = third;
    bytes[3] = 0;
}

// 0x710067c7e0: converts at most `srcCount` units (tags left out) into UTF-8,
// terminated, in at most `dstSize` bytes; returns the number of bytes.
u64 Unk_67c7e0(char* dst, u64 dstSize, const u16* src, u64 srcCount) {
    if (dst == nullptr || dstSize == 0) {
        return 0;
    }
    u64 length = 0;
    u64 i = 0;
    do {
        while (*src == kTag) {
            src += src[1] + 2;
        }
        u16 unit = *src;
        if (unit == 0) {
            break;
        }
        u64 size = unit < 0x80 ? 1 : unit < 0x800 ? 2 : 3;
        u8 bytes[4];
        Unk_Encode(bytes, unit, size);
        if (length + size >= dstSize) {
            break;
        }
        std::memcpy(dst + length, bytes, size);
        length += size;
        src++;
        i++;
    } while (i < srcCount);
    dst[length] = 0;
    return length;
}

// 0x710067c910: Unk_67c530 into a buffer of `dstSize` units, terminated.
u64 Unk_67c910(u16* dst, u64 dstSize, const char* src, u64 srcSize) {
    if (dst == nullptr || dstSize == 0) {
        return 0;
    }
    u64 count = Unk_67c530(dst, dstSize, src, srcSize);
    if (count == 0) {
        return 0;
    }
    if (count == dstSize) {
        count--;
    }
    dst[count] = 0;
    return count;
}
