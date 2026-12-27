// Scope: common
// Checks a name's characters and length (0x7101100af0). Placeholder names: rename once the
// functions are known.
#include <types.h>

namespace {

inline bool Unk_1100af0_IsHiragana(u16 c) {
    return c >= 0x3041 && c < 0x3091;
}
inline bool Unk_1100af0_IsKatakana(u16 c) {
    return c >= 0x30a1 && c < 0x30fb;
}
inline bool Unk_1100af0_IsKanji(u16 c) {
    return c >= 0x4e00 && c < 0x9fcd;
}
inline bool Unk_1100af0_IsHangul(u16 c) {
    return c >= 0xac00 && c < 0xd7a4;
}

}  // namespace

// 0x7101100af0: 0 when the name is fine, 1 when it's empty, 2 when it has no end within its size,
// 3 when it has kanji that its language doesn't allow, or wide characters and more than six.
u32 Unk_1100af0(void* a0, u32 a1, u8 language) {
    const u16* name = static_cast<const u16*>(a0);
    const s32 size = static_cast<s32>(a1);
    s32 i = 0;
    u8 isWide = 0;
    bool isBad = false;
    for (; i < size; ++i) {
        const u16 c = name[i];
        if (c == 0)
            break;
        // Languages 1 and 8 don't allow kanji.
        if (!((language == 1 || language == 8) && c >= 0x4e00 && c < 0x9fa1)) {
            if (Unk_1100af0_IsHiragana(c))
                isWide = 1;
            if (Unk_1100af0_IsKatakana(c) || Unk_1100af0_IsKanji(c))
                isWide = 1;
            if (Unk_1100af0_IsHangul(c))
                isWide = 1;
            if (i < 6)
                continue;
            if (!isWide) {
                isWide = 0;
                continue;
            }
        }
        isBad = true;
    }
    if (i == 0)
        return 1;
    if (isBad)
        return 3;
    if (i == size)
        return 2;
    return 0;
}
