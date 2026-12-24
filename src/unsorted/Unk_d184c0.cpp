// Scope: common
#include <types.h>
#include <algorithm>
#include <vector>
struct Unk_d184c0_Name {
    u64 field_0;
    u64 _8[3];
};
struct Unk_d184c0_Is {
    const u64& key;
    bool operator()(const Unk_d184c0_Name& name) const { return name.field_0 == key; }
};
struct Unk_d184c0_Names {
    u64 _0[0x15];
    std::vector<Unk_d184c0_Name> field_a8;
    u64 _c0[0x80];
};
PKMN_SIZE_ASSERT(Unk_d184c0_Names, 0x4c0);
struct Unk_d184c0_Item {
    u64 _0[0xa];
    std::vector<u32> field_50;
    u64 _68[0xc];
};
struct Unk_d184c0_Table {
    u64 _0[0x52];
    Unk_d184c0_Names* field_290;
};
struct Unk_d184c0_Self {
    u64 _0[0x43];
    Unk_d184c0_Table* field_218;
    u64 _220[0x20];
    std::vector<Unk_d184c0_Item> field_320;
};
inline s32 Unk_d184c0_IndexOf(const std::vector<Unk_d184c0_Name>& names, const u64& key) {
    auto it = std::find_if(names.begin(), names.end(), Unk_d184c0_Is{key});
    return it != names.end() ? it - names.begin() : -1;
}
inline void Unk_d184c0_Set(Unk_d184c0_Self* self, u64 i, s32 j, u32 x) {
    self->field_320.at(i).field_50.at(j) = x;
}

// 0x7100d184c0
void Unk_d184c0(void* a0, void* a1) {
    const u32* const& value = *static_cast<const u32* const*>(a0);
    Unk_d184c0_Self* self = *static_cast<Unk_d184c0_Self**>(a1);
    for (s32 i = 0; i < self->field_320.size(); ++i) {
        s32 j = Unk_d184c0_IndexOf(self->field_218->field_290[i].field_a8, 0x71fbe74e987cb3c);
        if (j != -1) {
            Unk_d184c0_Set(self, i, j, *value);
        }
    }
}
