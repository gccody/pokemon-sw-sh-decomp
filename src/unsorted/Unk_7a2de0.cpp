// Scope: common
// Empties a list of the bag: for each of its entries, from the last, the two
// words of the entry's kind. The object is read as an array of words: with
// members for the three arrays, clang forms each one's address outside the
// loop. Placeholder names: rename once the class is known.
#include <types.h>

struct Unk_7a2de0_Self {
    enum {
        kCurrent = 0x640 / 4,  // the entry being removed
        kCount = 0x648 / 4,    // then the entries, their kinds in the low bytes
        kField740 = 0x740 / 4,
        kField764 = 0x764 / 4,
    };

    s32 field_0[0x790 / 4];
};

// 0x71007a2de0
void Unk_7a2de0(void* a0) {
    s32* words = static_cast<Unk_7a2de0_Self*>(a0)->field_0;
    for (s32 i = words[Unk_7a2de0_Self::kCount]; i > 0; --i) {
        words[Unk_7a2de0_Self::kCurrent] = i - 1;
        words[Unk_7a2de0_Self::kField764 + (words[Unk_7a2de0_Self::kCount + i] & 0xff)] = 0;
        words[Unk_7a2de0_Self::kField740 + (words[Unk_7a2de0_Self::kCount + i] & 0xff)] = 0;
    }
}
