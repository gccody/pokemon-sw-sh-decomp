// Scope: common
#include <arm_neon.h>
#include <types.h>
#include <algorithm>
#include <vector>
struct Unk_edbcc0_Name {
    u64 field_0;
    u64 _8[3];
};
struct Unk_edbcc0_Is {
    const u64& key;
    bool operator()(const Unk_edbcc0_Name& name) const { return name.field_0 == key; }
};
struct Unk_edbcc0_Names {
    u64 _0[0x15];
    std::vector<Unk_edbcc0_Name> field_a8;
    u64 _c0[0x3];
    std::vector<Unk_edbcc0_Name> field_d8;
    u64 _f0[0x7a];
};
PKMN_SIZE_ASSERT(Unk_edbcc0_Names, 0x4c0);
struct Unk_edbcc0_Item {
    u64 _0[0xa];
    std::vector<u32> field_50;
    u64 _68[0x3];
    std::vector<float32x4_t> field_80;
    u64 _98[0x6];
};
PKMN_SIZE_ASSERT(Unk_edbcc0_Item, 0xc8);
struct Unk_edbcc0_Table {
    u64 _0[0x52];
    Unk_edbcc0_Names* field_290;
};
struct Unk_edbcc0_Self_10 {
    u64 _0[0x43];
    Unk_edbcc0_Table* field_218;
    u64 _220[0x20];
    std::vector<Unk_edbcc0_Item> field_320;
};
struct Unk_edbcc0_Self {
    u64 _0[2];
    Unk_edbcc0_Self_10* field_10;
};
inline s32 Unk_edbcc0_IndexOf(const std::vector<Unk_edbcc0_Name>& names, u64 key) {
    auto it = std::find_if(names.begin(), names.end(), Unk_edbcc0_Is{key});
    return it != names.end() ? it - names.begin() : -1;
}

// 0x7100edbcc0
bool Unk_edbcc0(void* a0, void* a1, void* a2) {
    Unk_edbcc0_Self_10* p = static_cast<Unk_edbcc0_Self*>(a0)->field_10;
    const u64& key = *static_cast<const u64*>(a1);
    for (u64 i = 0; p->field_320.size() > i; ++i) {
        s32 j = Unk_edbcc0_IndexOf(p->field_218->field_290[i].field_d8, key);
        if (j != -1) {
            *static_cast<float32x4_t*>(a2) = p->field_320.at(static_cast<u32>(i)).field_80.at(j);
            return true;
        }
    }
    return false;
}
