// Scope: common
#include <arm_neon.h>
#include <types.h>
#include <algorithm>
#include <vector>
struct Unk_b98e60_Name {
    u64 field_0;
    u64 _8[3];
};
struct Unk_b98e60_Is {
    const u64& key;
    bool operator()(const Unk_b98e60_Name& name) const { return name.field_0 == key; }
};
struct Unk_b98e60_Names {
    u64 _0[0x1b];
    std::vector<Unk_b98e60_Name> field_d8;
    u64 _f0[0x7a];
};
PKMN_SIZE_ASSERT(Unk_b98e60_Names, 0x4c0);
struct Unk_b98e60_Table {
    u64 _0[0x52];
    Unk_b98e60_Names* field_290;
};
struct Unk_b98e60_Item {
    u64 _0[0x10];
    std::vector<float32x4_t> field_80;
    u64 _98[6];
};
PKMN_SIZE_ASSERT(Unk_b98e60_Item, 0xc8);
struct Unk_b98e60_Self {
    u64 _0[0x43];
    Unk_b98e60_Table* field_218;
    u64 _220[0x20];
    std::vector<Unk_b98e60_Item> field_320;
};
f32 Unk_689950(f32);
inline s32 Unk_b98e60_Find(const Unk_b98e60_Self* p, s32 i, u64 key) {
    auto& names = p->field_218->field_290[i].field_d8;
    auto end = names.end();
    auto it = std::find_if(names.begin(), end, Unk_b98e60_Is{key});
    return it != end ? it - names.begin() : -1;
}
inline void Unk_b98e60_Set(Unk_b98e60_Self* p, s32 i, s32 j, float32x4_t value) {
    p->field_320.at(i).field_80.at(j) = value;
}

// 0x7100b98e60
void Unk_b98e60(void* a0, void* a1, void* a2) {
    Unk_b98e60_Self* p0 = static_cast<Unk_b98e60_Self*>(a0);
    const f32* color = static_cast<const f32*>(a1);
    const u64& key = *static_cast<const u64*>(a2);
    for (u64 i = 0; i < p0->field_320.size(); ++i) {
        s32 n = i;
        if (n == -1) {
            continue;
        }
        s32 j = Unk_b98e60_Find(p0, n, key);
        if (j != -1) {
            Unk_b98e60_Set(p0, n, j,
                           float32x4_t{Unk_689950(color[0]), Unk_689950(color[1]),
                                       Unk_689950(color[2]), 0.0f});
        }
    }
}
