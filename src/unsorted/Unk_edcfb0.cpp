// Scope: common
#include <types.h>
#include <algorithm>
#include <vector>
struct Unk_5cfaf0_Name;
struct Unk_edf790;
template <typename>
struct Unk_2771620_Allocator;
namespace std {
inline namespace __1 {
template <typename>
struct equal_to;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename>
struct hash;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename>
struct pair;
}
}  // namespace std
namespace std {
inline namespace __1 {
template <typename, typename, typename, typename, typename>
struct unordered_map;
}
}  // namespace std
template <>
struct std::__1::unordered_map<
    Unk_5cfaf0_Name,
    Unk_edf790,
    std::__1::hash<Unk_5cfaf0_Name>,
    std::__1::equal_to<Unk_5cfaf0_Name>,
    Unk_2771620_Allocator<std::__1::pair<const Unk_5cfaf0_Name, Unk_edf790>>> {
    Unk_edf790& operator[](const Unk_5cfaf0_Name&);
};
struct Unk_edcfb0_Name {
    u64 field_0;
    u64 _8[3];
};
struct Unk_edcfb0_Is {
    const u64& key;
    bool operator()(const Unk_edcfb0_Name& name) const { return name.field_0 == key; }
};
struct Unk_edcfb0_Names {
    u64 _0[0xf];
    std::vector<Unk_edcfb0_Name> field_78;
    u64 _90[0x86];
};
PKMN_SIZE_ASSERT(Unk_edcfb0_Names, 0x4c0);
struct Unk_edcfb0_Item {
    u64 _0[4];
    std::vector<bool> field_20;
    u64 _38[0x12];
};
PKMN_SIZE_ASSERT(Unk_edcfb0_Item, 0xc8);
struct Unk_edcfb0_Table {
    u64 _0[0x52];
    Unk_edcfb0_Names* field_290;
};
struct Unk_edcfb0_Self_10 {
    u64 _0[0x43];
    Unk_edcfb0_Table* field_218;
    u64 _220[0x20];
    std::vector<Unk_edcfb0_Item> field_320;
};
struct Unk_edcfb0_Self {
    u64 _0[2];
    Unk_edcfb0_Self_10* field_10;
    u64 _18[0xd];
    std::__1::unordered_map<
        Unk_5cfaf0_Name,
        Unk_edf790,
        std::__1::hash<Unk_5cfaf0_Name>,
        std::__1::equal_to<Unk_5cfaf0_Name>,
        Unk_2771620_Allocator<std::__1::pair<const Unk_5cfaf0_Name, Unk_edf790>>>* field_80;
};
struct Unk_edcfb0_Entry {
    u32 field_0;
    s32 field_4;
    bool field_8;
};
struct Unk_edf790 {
    Unk_edcfb0_Entry field_0[12];
};
PKMN_SIZE_ASSERT(Unk_edf790, 0x90);
inline s32 Unk_edcfb0_IndexOf(const std::vector<Unk_edcfb0_Name>& names, u64 key) {
    auto it = std::find_if(names.begin(), names.end(), Unk_edcfb0_Is{key});
    return it != names.end() ? it - names.begin() : -1;
}
inline void Unk_edcfb0_Set(Unk_edcfb0_Self_10* p, u64 i, s32 j, bool value) {
    p->field_320.at(i).field_20.at(j) = value;
}

// 0x7100edcfb0
void Unk_edcfb0(void* a0, void* a1) {
    Unk_edcfb0_Self* p0 = static_cast<Unk_edcfb0_Self*>(a0);
    const u64& key = *static_cast<const u64*>(a1);
    if (p0->field_80 == nullptr) {
        return;
    }
    u64 count = p0->field_10->field_320.size();
    Unk_edf790 entries = (*p0->field_80)[*static_cast<const Unk_5cfaf0_Name*>(a1)];
    for (u64 i = 0; count > i; ++i) {
        s32 index = Unk_edcfb0_IndexOf(p0->field_10->field_218->field_290[i].field_78, key);
        if (index == -1) {
            continue;
        }
        for (const Unk_edcfb0_Entry& entry : entries.field_0) {
            if (entry.field_0 == i && entry.field_4 == index) {
                Unk_edcfb0_Set(p0->field_10, i, index, entry.field_8);
            }
        }
    }
}
