// Scope: common
#include <arm_neon.h>
#include <types.h>
#include <vector>
struct Unk_eddc50_Item {
    u64 _0[4];
    std::vector<bool> field_20;
    u64 _38[3];
    std::vector<f32> field_50;
    u64 _68[3];
    std::vector<float32x4_t> field_80;
    u64 _98[6];
};
PKMN_SIZE_ASSERT(Unk_eddc50_Item, 0xc8);
struct Unk_eddc50_Self_10 {
    u64 _0[0x64];
    std::vector<Unk_eddc50_Item> field_320;
};
struct Unk_eddc50_Self {
    u64 _0[2];
    Unk_eddc50_Self_10* field_10;
};
struct Unk_eddc50_Place {
    s32 field_0;
    s32 field_4;
};
struct Unk_eddc50_Values {
    std::vector<Unk_eddc50_Place> field_0;
    u64 _18[3];
    bool (*field_30)(void*, const Unk_eddc50_Place&);
    u64 _38[3];
    u64 field_50[0xc];
    bool field_b0;
};
inline void Unk_eddc50_Set(Unk_eddc50_Self_10* p, s32 i, s32 j, bool value) {
    p->field_320.at(i).field_20.at(j) = value;
}
inline bool Unk_eddc50_Get(const Unk_eddc50_Values* values, const Unk_eddc50_Place& place) {
    return values->field_30 != nullptr ? values->field_30(const_cast<u64*>(values->field_50), place)
                                       : values->field_b0;
}

// 0x7100eddc50
void Unk_eddc50(void* a0, void* a1) {
    Unk_eddc50_Self* p0 = static_cast<Unk_eddc50_Self*>(a0);
    Unk_eddc50_Values* p1 = static_cast<Unk_eddc50_Values*>(a1);
    if (p1->field_30 != nullptr) {
        for (const Unk_eddc50_Place& place : p1->field_0) {
            Unk_eddc50_Set(p0->field_10, place.field_0, place.field_4,
                           p1->field_30(p1->field_50, place));
        }
    } else {
        for (const Unk_eddc50_Place& place : p1->field_0) {
            Unk_eddc50_Set(p0->field_10, place.field_0, place.field_4, p1->field_b0);
        }
    }
}
