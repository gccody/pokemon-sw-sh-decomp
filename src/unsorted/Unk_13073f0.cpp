// Scope: common
// What an Italian word's first letters make of the word before it (0x71013073f0). Placeholder
// names: rename once the functions are known.
#include <types.h>

bool Unk_1305dc0(u32 c, bool arg1);
// A bit for each character below 0x100: the vowels, the a's and the e's.
extern const u32 Unk_1b16100[] __attribute__((visibility("hidden")));
extern const u32 Unk_1b16360[] __attribute__((visibility("hidden")));
extern const u32 Unk_1b163e0[] __attribute__((visibility("hidden")));

namespace {

inline bool Unk_13073f0_Has(const u32* set, u16 c) {
    if (c > 0xff)
        return false;
    return (set[static_cast<u16>(c >> 5)] & 1 << c) != 0;
}
inline bool Unk_13073f0_IsVowel(u16 c) {
    return Unk_13073f0_Has(Unk_1b16100, c);
}

}  // namespace

// 0x71013073f0: 1 before a vowel or an h, 3 before an e, 4 before an a (as "ed" and "ad"), 2 before
// what takes "lo" (x, z, y, gn, pn, ps, or an s with a consonant), else 0.
u32 Unk_13073f0(u64 self, void* a1) {
    const u16* text = static_cast<const u16*>(a1);
    if (Unk_1305dc0(text[0], true))
        ++text;
    const u16 first = text[0];
    if (first == 0)
        return 0;
    const u16 second = text[1];
    if (Unk_13073f0_Has(Unk_1b163e0, first))
        return 3;
    if (Unk_13073f0_Has(Unk_1b16360, first))
        return 4;
    if (Unk_13073f0_IsVowel(first))
        return 1;
    switch (first) {
        case 'Y':
        case 'y':
            if (second != 0 && second != 'Y' && second != 'y' && !Unk_13073f0_IsVowel(second))
                return 1;
            // fallthrough
        case 'X':
        case 'x':
        case 'Z':
        case 'z':
            return 2;
    }
    if (second == 0)
        return 0;
    if ((first == 'G' || first == 'g') && (second == 'N' || second == 'n'))
        return 2;
    if ((first == 'P' || first == 'p') && (second == 'N' || second == 'n'))
        return 2;
    if ((first == 'P' || first == 'p') && (second == 'S' || second == 's'))
        return 2;
    if (first == 'H' || first == 'h')
        return 1;
    if ((first == 'S' || first == 's') && !(second == 'Y' || second == 'y') &&
        !Unk_13073f0_IsVowel(second))
        return 2;
    return 0;
}
