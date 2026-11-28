// Scope: common
// The growth of Unk_241b710's list of keyed shapes (src/unsorted/Unk_1163f80.h),
// and getters of eight tables of 0x18-byte entries that follow its vtables.
#include <types.h>

#include "unsorted/Unk_1163f80.h"

// 0x7101164bf0
template void Unk_241b710_List::__emplace_back_slow_path<u64&, const Unk_241b710_Shape&>(
    u64&,
    const Unk_241b710_Shape&);

// An entry of the tables (whether all eight hold one type isn't known).
struct Unk_1164e00_Entry {
    u8 _0[0x18];
};
PKMN_SIZE_ASSERT(Unk_1164e00_Entry, 0x18);

extern const Unk_1164e00_Entry Unk_241b868[] __attribute__((visibility("hidden")));
extern const Unk_1164e00_Entry Unk_241b8f8[] __attribute__((visibility("hidden")));
extern const Unk_1164e00_Entry Unk_241b928[] __attribute__((visibility("hidden")));
extern const Unk_1164e00_Entry Unk_241b9d0[] __attribute__((visibility("hidden")));
extern const Unk_1164e00_Entry Unk_241ba60[] __attribute__((visibility("hidden")));
extern const Unk_1164e00_Entry Unk_241bb20[] __attribute__((visibility("hidden")));
extern const Unk_1164e00_Entry Unk_241bbb0[] __attribute__((visibility("hidden")));
extern const Unk_1164e00_Entry Unk_241bc40[] __attribute__((visibility("hidden")));

// 0x7101164e00
const Unk_1164e00_Entry* Unk_1164e00(u32 index) {
    return &Unk_241b868[index];
}

// 0x7101164e20
const Unk_1164e00_Entry* Unk_1164e20(u32 index) {
    return &Unk_241b8f8[index];
}

// 0x7101164e40
const Unk_1164e00_Entry* Unk_1164e40(s32 index) {
    return &Unk_241b928[index];
}

// 0x7101164e60
const Unk_1164e00_Entry* Unk_1164e60(s32 index) {
    return &Unk_241b9d0[index];
}

// 0x7101164e80
const Unk_1164e00_Entry* Unk_1164e80(s32 index) {
    return &Unk_241ba60[index];
}

// 0x7101164ea0
const Unk_1164e00_Entry* Unk_1164ea0(u32 index) {
    return &Unk_241bb20[index];
}

// 0x7101164ec0
const Unk_1164e00_Entry* Unk_1164ec0(u32 index) {
    return &Unk_241bbb0[index];
}

// 0x7101164ee0
const Unk_1164e00_Entry* Unk_1164ee0(s32 index) {
    return &Unk_241bc40[index];
}
