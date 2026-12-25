// Scope: common
// Whether a key is in a list. Placeholder names: rename once the classes are
// known.
#include <types.h>

#include <algorithm>
#include <vector>

struct Unk_1047180_Key {
    u64 field_0;
    u64 field_8;
};
inline bool operator==(const Unk_1047180_Key& a, const Unk_1047180_Key& b) {
    return a.field_0 == b.field_0 && a.field_8 == b.field_8;
}
struct Unk_1047180_Entry {
    u8 _0[0x20];
    Unk_1047180_Key field_20;
    u8 _30[0x50];
};
PKMN_SIZE_ASSERT(Unk_1047180_Entry, 0x80);
struct Unk_1047180_Data {
    u64 field_0;
    std::vector<Unk_1047180_Entry> field_8;
};
extern Unk_1047180_Data Unk_27e3668;

// 0x7101047180
bool Unk_1047180(void* /*unused*/, void* a1) {
    const Unk_1047180_Key& key = *static_cast<const Unk_1047180_Key*>(a1);
    const auto& list = Unk_27e3668.field_8;
    const auto same = [key](const Unk_1047180_Entry& entry) { return entry.field_20 == key; };
    return std::find_if(list.begin(), list.end(), same) != list.end();
}
