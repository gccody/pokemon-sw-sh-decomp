// Scope: common
#include <algorithm>
#include <vector>

#include <types.h>

// A name: its hash first (src/unsorted/Unk_793990.h).
struct Unk_5cfaf0_Name {
    u64 field_0;
};

struct Unk_cfa610_JointData {
    u64 field_0;
};

// A joint of a model (src/field/content/Unk_cfa610.cpp).
struct Unk_cfa610_Joint {
    u8 _0[0x128];
    const Unk_cfa610_JointData* field_128;
};
PKMN_SIZE_ASSERT(Unk_cfa610_Joint, 0x130);
PKMN_OFFSET_ASSERT(Unk_cfa610_Joint, field_128, 0x128);

struct Unk_cfa610_Model {
    u8 _0[0x1b8];
    std::vector<Unk_cfa610_Joint> field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_cfa610_Model, field_1b8, 0x1b8);

// The index of the model's joint of that name, or -1.
// 0x7100612ef0
s32 Unk_612ef0(const Unk_cfa610_Model* model, const Unk_5cfaf0_Name& name) {
    auto it = std::find_if(
        model->field_1b8.begin(), model->field_1b8.end(),
        [&](const Unk_cfa610_Joint& joint) { return joint.field_128->field_0 == name.field_0; });
    if (it == model->field_1b8.end()) {
        return -1;
    }
    return it - model->field_1b8.begin();
}
