// Scope: common
// Placeholder names: rename once the owning class is known.
// The names of an archive's files, one after another.
#include <types.h>

namespace nn {
namespace util {
int SNPrintf(char*, u64, const char*, ...);
}
}  // namespace nn

struct Unk_1799d40_Header {
    u8 _0[6];
    u16 field_6;
};
struct Unk_1799d40_Entry {
    u32 field_0;
    u32 field_4;
    u32 _8[2];
};
struct Unk_1799d40_Self {
    u16 Unk_Swap(u16 x) const { return field_30 == 0 ? static_cast<u16>(x >> 8 | x << 8) : x; }
    u32 Unk_Swap(u32 x) const { return field_30 == 0 ? __builtin_bswap32(x) : x; }
    u8 _0[8];
    const Unk_1799d40_Header* field_8;
    const char* field_10;
    const Unk_1799d40_Entry* field_18;
    u8 _20[8];
    const char* field_28;
    int field_30;
};
inline int Unk_Strlcpy(char* dst, const char* src, int count) {
    const char* p = src;
    if (count > 0) {
        while (--count != 0) {
            if (*p == '\0')
                break;
            *dst++ = *p++;
        }
        *dst = '\0';
    }
    if (*p != '\0') {
        while (*++p != '\0') {
        }
    }
    return static_cast<int>(p - src);
}
inline u32 Unk_SwapIf(u32 x, bool isSwapped) {
    return isSwapped ? __builtin_bswap32(x) : x;
}

// 0x7101799d40: the next names; how many there were
int Unk_1799d40(const Unk_1799d40_Self* self, s32* index, char (*names)[256], s32 count) {
    s32 n = 0;
    for (;; ++n) {
        const s32 at = *index + n;
        const bool isSwapped = self->field_30 == 0;
        const u16 stored = self->field_8->field_6;
        const s16 entries = isSwapped ? static_cast<u16>(stored >> 8 | stored << 8) : stored;
        if (n >= count || at >= entries) {
            *index = at;
            return n;
        }
        const Unk_1799d40_Entry* entry = &self->field_18[at];
        u32 offset = Unk_SwapIf(entry->field_4, isSwapped);
        if (offset != 0) {
            const char* name = self->field_10 + (offset & 0xffffff);
            if (name > self->field_28)
                names[n][0] = 0;
            else
                Unk_Strlcpy(names[n], self->field_10 + (offset & 0xffffff) * 4, 256);
        } else {
            nn::util::SNPrintf(names[n], 256, "%08x", Unk_SwapIf(entry->field_0, isSwapped));
        }
    }
}
