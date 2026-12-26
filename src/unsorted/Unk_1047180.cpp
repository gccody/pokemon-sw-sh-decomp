// Scope: common
// Whether a user is on the list of the players met. Placeholder names: rename once the classes are
// known.
#include <types.h>

#include <algorithm>
#include <vector>

#include "unsorted/Unk_10473b0.h"

struct Unk_1047180_Data {
    u64 field_0;
    std::vector<Unk_10473b0> field_8;
};
extern Unk_1047180_Data Unk_27e3668;

// 0x7101047180
bool Unk_1047180(void* /*unused*/, const Unk_eaa040_Return& user) {
    const auto& list = Unk_27e3668.field_8;
    const auto same = [user](const Unk_10473b0& entry) { return entry.field_20 == user; };
    return std::find_if(list.begin(), list.end(), same) != list.end();
}
