// Scope: common
#include <arm_neon.h>
#include <types.h>
#include <algorithm>
#include <vector>
struct Unk_c7b730_Name {
    u64 field_0;
    u64 _8[3];
};
struct Unk_c7b730_Is {
    const u64& key;
    bool operator()(const Unk_c7b730_Name& name) const { return name.field_0 == key; }
};
struct Unk_c7b730_Names {
    u64 _0[0x1b];
    std::vector<Unk_c7b730_Name> field_d8;
    u64 _f0[0x7a];
};
PKMN_SIZE_ASSERT(Unk_c7b730_Names, 0x4c0);

struct Unk_c7b730_Item {
    u64 _0[0x10];
    std::vector<float32x4_t> field_80;
    u64 _98[0x6];
};
PKMN_SIZE_ASSERT(Unk_c7b730_Item, 0xc8);
struct Unk_c7b730_Table {
    u64 _0[0x52];
    Unk_c7b730_Names* field_290;
};
struct Unk_c7b730_Self {
    u64 _0[0x42];
    u64 field_210;
    Unk_c7b730_Table* field_218;
    u64 _220[0x20];
    std::vector<Unk_c7b730_Item> field_320;
};
struct Unk_614680_Self;
struct Unk_5b4150_Name;
s32 Unk_614680(Unk_614680_Self*, const Unk_5b4150_Name&);
inline s32 Unk_c7b730_IndexOf(const std::vector<Unk_c7b730_Name>& names, u64 key) {
    auto it = std::find_if(names.begin(), names.end(), Unk_c7b730_Is{key});
    return it != names.end() ? it - names.begin() : -1;
}
inline s32 Unk_c7b730_Find(const Unk_c7b730_Self* p, u64 i, u64 key) {
    auto& names = p->field_218->field_290[i].field_d8;
    auto end = names.end();
    auto it = std::find_if(names.begin(), end, Unk_c7b730_Is{key});
    return it != end ? it - names.begin() : -1;
}
inline void Unk_c7b730_Set(Unk_c7b730_Self* p, s32 i, s32 j, float32x4_t value) {
    p->field_320.at(i).field_80.at(j) = value;
}

// 0x7100c7b730
void Unk_c7b730(void* a0, void* a1, void* a2, void* a3) {
    Unk_c7b730_Self* p0 = static_cast<Unk_c7b730_Self*>(a0);
    s32 i = Unk_614680(reinterpret_cast<Unk_614680_Self*>(&p0->field_210),
                       *static_cast<const Unk_5b4150_Name*>(a1));
    if (i < 0) {
        return;
    }
    s32 j = Unk_c7b730_Find(p0, i, 0x15083c3ab707041d);
    if (j >= 0) {
        Unk_c7b730_Set(p0, i, j, *static_cast<const float32x4_t*>(a2));
    }
    s32 k = Unk_c7b730_Find(p0, i, 0x158cf4f2b0bcd8aa);
    if (k >= 0) {
        Unk_c7b730_Set(p0, i, k, *static_cast<const float32x4_t*>(a3));
    }
}
