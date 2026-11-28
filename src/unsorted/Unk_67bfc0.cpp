// Scope: common
// Strings of u16 units. A string ends at a 0 unit; 0xa starts a new line, and
// 0x10 starts a tag: the unit after it is the number of units that follow (the
// tag's ID, then its parameters).
#include <types.h>

static const u16 kTag = 0x10;
static const u16 kNewLine = 0xa;

// 0x710067bfc0: the string's length, at most 0x800.
u32 Unk_67bfc0(void* string) {
    const u16* p = static_cast<const u16*>(string);
    u32 length = 0;
    do {
        if (*p == kTag) {
            const u16* end = p + (p[1] + 2);
            length += end - p;
            p = end;
        } else if (*p == 0) {
            break;
        } else {
            p++;
            length++;
        }
    } while (length < 0x800);
    return length;
}

// 0x710067c010: copies a string of at most 0x800 units; returns its length.
u32 Unk_67c010(u16* dst, const u16* src) {
    u32 length = 0;
    for (;;) {
        u16 unit = *src;
        *dst = unit;
        if (unit == kTag) {
            const u16* end = src + (src[1] + 2);
            length += end - src;
            while (src != end) {
                *++dst = *++src;
            }
        }
        if (*dst == 0) {
            break;
        }
        if (length + 1 >= 0x800) {
            dst[1] = 0;
            break;
        }
        length++;
        dst++;
        src++;
    }
    return length;
}

// 0x710067c120: copies at most `size` units of a string (a tag whole or not at
// all), always terminated; returns the length copied.
u32 Unk_67c120(u64 dstAddress, u64 srcAddress, u32 size) {
    u16* dst = reinterpret_cast<u16*>(dstAddress);
    const u16* src = reinterpret_cast<const u16*>(srcAddress);
    u32 length = 0;
    while (size != 0) {
        u16 unit = *src;
        *dst = unit;
        if (unit == kTag) {
            u32 tag = src[1] + 2;
            if (size <= tag) {
                *dst = 0;
                return length;
            }
            size -= tag;
            length += tag;
            u32 count = tag;
            while (count-- != 0) {
                *++dst = *++src;
            }
        } else if (unit == 0) {
            return length;
        } else {
            dst++;
            src++;
            length++;
            size--;
        }
    }
    if (length != 0) {
        length--;
        dst[-1] = 0;
    }
    return length;
}

// 0x710067c270: whether two strings are equal.
bool Unk_67c270(const u16* a, const u16* b) {
    if (*a != *b) {
        return false;
    }
    for (;;) {
        if (*a == kTag) {
            const u16* end = a + (a[1] + 2);
            while (a != end) {
                ++a;
                ++b;
                if (*a != *b) {
                    return false;
                }
            }
        }
        if (*a == 0) {
            return true;
        }
        if (*++a != *++b) {
            return false;
        }
    }
}

// 0x710067c2f0: the number of lines.
u32 Unk_67c2f0(const u16* string) {
    u32 lines = 1;
    const u16* p = string;
    for (;;) {
        u16 unit = *p;
        if (unit == kNewLine) {
            lines++;
            p++;
        } else if (unit == kTag) {
            p += p[1] + 2;
        } else if (unit == 0) {
            return lines;
        } else {
            p++;
        }
    }
}

// 0x710067c410: the start of line `line`, or null if the string has fewer.
const u16* Unk_67c410(const u16* string, u32 line) {
    const u16* p = string;
    if (line != 0) {
        for (;;) {
            u16 unit = *p;
            if (unit == kTag) {
                p += p[1] + 2;
            } else if (unit == 0) {
                break;
            } else if (unit == kNewLine) {
                p++;
                line--;
                if (line == 0) {
                    break;
                }
            } else {
                p += 1;
            }
        }
    }
    if (line != 0) {
        return nullptr;
    }
    return p;
}

// 0x710067c360: the length of line `line`.
u32 Unk_67c360(const u16* string, u32 line) {
    const u16* start = Unk_67c410(string, line);
    if (start == nullptr) {
        return 0;
    }
    const u16* p = start;
    for (;;) {
        u16 unit = *p;
        if (unit == kTag) {
            p += p[1] + 2;
        } else if (unit == 0 || unit == kNewLine) {
            break;
        } else {
            p++;
        }
    }
    return p - start;
}

// 0x710067c470: the unit after the tag at `p` (`p` itself if it isn't one).
const u16* Unk_67c470(const u16* p) {
    if (*p == kTag) {
        p += p[1] + 2;
    }
    return p;
}

// 0x710067c4b0: the number of parameters of the tag at `p`.
u32 Unk_67c4b0(const u16* p) {
    if (*p == kTag) {
        u32 count = p[1] - 1u;
        if (count < 15) {
            return count;
        }
    }
    return 0;
}

// 0x710067c4e0: parameter `index` of the tag at `p`.
u16 Unk_67c4e0(void* tag, u32 index) {
    const u16* p = static_cast<const u16*>(tag);
    if (*p != kTag) {
        return 0;
    }
    u32 size = p[1];
    if (size > 0x10) {
        return 0;
    }
    if (size != 0 && index < size - 1) {
        return p[index + 3];
    }
    return 0;
}
