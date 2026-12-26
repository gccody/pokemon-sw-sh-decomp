// Scope: common
// A model's joint, brought up to date: its matrix from its transform and its parent's.
#include <vector>

#include "gflib3/Unk_239d4d8.h"
#include "gflib3/Unk_MatrixMath.h"

// A joint of a model (src/field/content/Unk_cfa610.cpp).
struct Unk_cfa610_Joint {
    u8 _0[0x30];
    Unk_630490_Transform field_30;
    Unk_2399d08_Matrix field_60;  // what comes before the joint's own,
    Unk_2399d08_Matrix field_a0;  // the joint's own,
    Unk_2399d08_Matrix field_e0;  // and both
    u8 _120[8];
    const Unk_630490_Item* field_128;
};
PKMN_SIZE_ASSERT(Unk_cfa610_Joint, 0x130);
PKMN_OFFSET_ASSERT(Unk_cfa610_Joint, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_cfa610_Joint, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_cfa610_Joint, field_128, 0x128);

struct Unk_cfa610_Model {
    u8 _0[0x1b8];
    std::vector<Unk_cfa610_Joint> field_1b8;
    u8 _1d0[0x18];
    std::vector<u32> field_1e8;  // a bit for each joint that has to be brought up to date
};
PKMN_OFFSET_ASSERT(Unk_cfa610_Model, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_cfa610_Model, field_1e8, 0x1e8);

void Unk_612f70(Unk_cfa610_Model* model, s32 index);

// 0x7100612f70
void Unk_612f70(Unk_cfa610_Model* model, s32 index) {
    const u64 word = static_cast<u64>(index) / 32;
    if ((model->field_1e8[word] & (1u << (index % 32))) == 0)
        return;

    Unk_cfa610_Joint& joint = model->field_1b8[index];
    const s32 parent = joint.field_128->field_44;
    Unk_2399d08_Matrix matrix;
    if (parent < 0) {
        matrix = Unk_65cdb0(&joint.field_30.field_0);
    } else {
        const Unk_630490_Transform& transform = joint.field_30;
        Unk_2399d08_Matrix own;
        if (joint.field_128->field_c4) {
            const Unk_2399d08_Vector scale = {model->field_1b8[parent].field_30.field_0.field_0};
            own = Unk_65cf90(&transform.field_0, &scale);
        } else {
            own = Unk_65cdb0(&transform.field_0);
        }
        Unk_612f70(model, parent);
        const Unk_2399d08_Matrix by = model->field_1b8[parent].field_a0;
        matrix = Unk_MultiplyMatrix(own, by);
    }
    joint.field_a0 = matrix;
    const Unk_2399d08_Matrix before = joint.field_60;
    joint.field_e0 = Unk_MultiplyMatrix(before, matrix);
    model->field_1e8[word] &= ~(1u << (index % 32));
}
