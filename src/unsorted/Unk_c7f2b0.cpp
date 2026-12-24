// Scope: common
#include <arm_neon.h>
#include <types.h>
#include <vector>
struct Unk_c7f2b0_Item {
    u64 _0[10];
    std::vector<f32> field_50;
    u64 _68[0xc];
};
PKMN_SIZE_ASSERT(Unk_c7f2b0_Item, 0xc8);
struct Unk_c7f2b0_Model {
    u64 _0[0x64];
    std::vector<Unk_c7f2b0_Item> field_320;
    u64 _338[0x32];
    u8 field_4c8 : 1;
    u8 field_4c8_1 : 7;
};
PKMN_SIZE_ASSERT(Unk_c7f2b0_Model, 0x4d0);
struct Unk_c7f2b0_Entry {
    s32 field_0;
    s32 field_4[4];
    s32 field_14[4];
    s32 field_24[4];
    s32 field_34[4];
};
PKMN_SIZE_ASSERT(Unk_c7f2b0_Entry, 0x44);
struct Unk_c7f2b0_Value {
    float32x4_t field_0;
    float32x4_t field_10;
    f32 field_20;
};
PKMN_SIZE_ASSERT(Unk_c7f2b0_Value, 0x30);
struct Unk_c7f2b0_Self_0 {
    u64 _0[0x15f];
    Unk_c7f2b0_Entry* field_af8;
};
struct Unk_c7f2b0_Self {
    Unk_c7f2b0_Self_0* field_0;
    Unk_c7f2b0_Value* field_8;
};
inline void Unk_c7f2b0_Set(Unk_c7f2b0_Model* p, s32 i, s32 j, f32 value) {
    p->field_320.at(i).field_50.at(j) = value;
}

// 0x7100c7f2b0
void Unk_c7f2b0(void* a0, void* a1, void* a2) {
    Unk_c7f2b0_Self* p0 = static_cast<Unk_c7f2b0_Self*>(a0);
    s32 index = *static_cast<const s32*>(a1);
    const Unk_c7f2b0_Entry& entry = p0->field_0->field_af8[index];
    if (entry.field_0 < 0) {
        return;
    }
    Unk_c7f2b0_Model* p2 = *static_cast<Unk_c7f2b0_Model**>(a2);
    if (!p2->field_4c8) {
        return;
    }
    for (u64 i = 0; i < 4; ++i) {
        const Unk_c7f2b0_Value& value = p0->field_8[i];
        float32x4_t sum = value.field_0 + value.field_10;
        if (entry.field_4[i] >= 0) {
            Unk_c7f2b0_Set(p2, entry.field_0, entry.field_4[i], vgetq_lane_f32(sum, 0));
        }
        if (entry.field_14[i] >= 0) {
            Unk_c7f2b0_Set(p2, entry.field_0, entry.field_14[i], vgetq_lane_f32(sum, 1));
        }
        if (entry.field_24[i] >= 0) {
            Unk_c7f2b0_Set(p2, entry.field_0, entry.field_24[i], vgetq_lane_f32(sum, 2));
        }
        if (entry.field_34[i] >= 0) {
            Unk_c7f2b0_Set(p2, entry.field_0, entry.field_34[i], value.field_20);
        }
    }
}
