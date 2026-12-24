// Scope: common
#include <arm_neon.h>
#include <types.h>
#include <vector>
struct Unk_edd450_Vec {
    float32x4_t field_0;
};
struct Unk_edd450_Item {
    u64 _0[4];
    std::vector<bool> field_20;
    u64 _38[3];
    std::vector<f32> field_50;
    u64 _68[3];
    std::vector<Unk_edd450_Vec> field_80;
    u64 _98[6];
};
PKMN_SIZE_ASSERT(Unk_edd450_Item, 0xc8);
struct Unk_edd450_Self_10 {
    u64 _0[0x64];
    std::vector<Unk_edd450_Item> field_320;
};
struct Unk_edd450_Self {
    u64 _0[2];
    Unk_edd450_Self_10* field_10;
};
struct Unk_edd450_Place {
    s32 field_0;
    s32 field_4;
};
struct Unk_edd450_Values {
    std::vector<Unk_edd450_Place> field_0;
    u64 _18[3];
    Unk_edd450_Vec (*field_30)(void*, const Unk_edd450_Place&);
    u64 _38[3];
    u64 field_50[0xc];
    Unk_edd450_Vec field_b0;
};
inline void Unk_edd450_Set(Unk_edd450_Self_10* p, s32 i, s32 j, Unk_edd450_Vec value) {
    p->field_320.at(i).field_80.at(j) = value;
}
inline Unk_edd450_Vec Unk_edd450_Get(const Unk_edd450_Values* values,
                                     const Unk_edd450_Place& place) {
    return values->field_30 != nullptr ? values->field_30(const_cast<u64*>(values->field_50), place)
                                       : values->field_b0;
}

// 0x7100edd450
void Unk_edd450(void* a0, void* a1) {
    Unk_edd450_Self* p0 = static_cast<Unk_edd450_Self*>(a0);
    Unk_edd450_Values* p1 = static_cast<Unk_edd450_Values*>(a1);
    if (p1->field_30 != nullptr) {
        for (const Unk_edd450_Place& place : p1->field_0) {
            Unk_edd450_Set(p0->field_10, place.field_0, place.field_4,
                           p1->field_30(p1->field_50, place));
        }
    } else {
        for (const Unk_edd450_Place& place : p1->field_0) {
            Unk_edd450_Set(p0->field_10, place.field_0, place.field_4, p1->field_b0);
        }
    }
}
