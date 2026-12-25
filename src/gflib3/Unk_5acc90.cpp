// Scope: common
// A joint controller's update. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_5acc90.h"

#include <math.h>

#include "gflib3/Unk_2398808_Owner.h"
#include "gflib3/Unk_5b4370.h"

class Unk_5cfaf0_Name;
struct Unk_cfa610_Model;
// The index of the joint with this name, or -1.
s32 Unk_612ef0(const Unk_cfa610_Model* model, const Unk_5cfaf0_Name& name);

static inline Unk_2398808_Joint* Unk_5ac6e0_Find(Unk_2398808_Node* node,
                                                 const Unk_5b4150_Name& name) {
    s32 index = Unk_612ef0(reinterpret_cast<const Unk_cfa610_Model*>(node),
                           reinterpret_cast<const Unk_5cfaf0_Name&>(name));
    return index >= 0 ? &node->field_1b8[index] : nullptr;
}
// The last of the joints below this one.
static inline s32 Unk_5ac6e0_Last(Unk_2398808_Node* node, s32 index) {
    s32 count = node->field_1b8.size();
    s32 last = index;
    while (last + 1 < count && node->field_1b8[last + 1].field_128->field_44 >= index)
        ++last;
    return last;
}

// 0x71005ac6e0
// NON_MATCHING: the original has the first round of the loop over the joints below one before it
Unk_5acc90::Unk_5acc90(Unk_2398808_Owner* model, const Unk_5acc90_Table* table)
    : field_0(model),
      field_8(table),
      field_50(false),
      field_54(0),
      field_58(true),
      field_59(false),
      field_5c(0.0f),
      field_60(0.0f),
      field_64(0.0f),
      field_68(0.0f),
      field_6c(0.05f),
      field_70(0.15f) {
    if (field_0 == nullptr || field_8 == nullptr)
        return;
    auto* joints = field_8->field_4();
    if (joints == nullptr || joints->size() == 0)
        return;
    field_10.reserve(joints->size());
    Unk_2398808_Node* node = field_0->field_350;
    for (const Unk_5acc90_JointTable* data : *joints) {
        Unk_5b4150_Name name(data->field_4()->c_str());
        Unk_2398808_Joint* joint = Unk_5ac6e0_Find(node, name);
        if (joint == nullptr)
            continue;
        s32 last = Unk_5ac6e0_Last(node, joint->field_128->field_40);
        field_10.emplace_back(joint, node, last, data);
    }
    for (Unk_5acc90_Joint& joint : field_10) {
        for (Unk_5acc90_Joint& other : field_10) {
            if (&joint != &other && other.field_e0 == nullptr &&
                joint.field_8->field_128->field_44 == other.field_8->field_128->field_40) {
                joint.field_d8 = &other;
                other.field_e0 = &joint;
                break;
            }
        }
    }
}

// 0x71005acc90
void Unk_5acc90::Unk_5acc90_update(f32 time, void* arg1) {
    Unk_2398808_Node* node = static_cast<Unk_2398808_Node*>(arg1);
    if (field_10.size() == 0)
        return;
    if (!field_50 && field_58)
        return;
    bool done = true;
    bool over = true;
    for (Unk_5acc90_Joint& joint : field_10) {
        if (joint.field_e0 != nullptr)
            continue;
        const float32x4_t* target = field_50 ? &field_40 : nullptr;
        f32 y = 0.0f;
        f32 x = 0.0f;
        joint.Unk_5aec10(node, time, target, &y, &x);
        done &= joint.Unk_5ad190(time, node, &y, &x);
        over &= joint.field_d0 >= joint.field_d4;
        for (Unk_5acc90_Joint* link = joint.field_d8; link != nullptr; link = link->field_d8) {
            done &= link->Unk_5ad190(time, node, &y, &x);
            over &= link->field_d0 >= link->field_d4;
        }
    }
    if (field_10.size() != 0) {
        field_68 += (field_64 - field_68) * field_70;
        if (field_59 || fabsf(field_68) > 0.01745329238474369f) {
            field_60 += (field_5c - field_60) * field_6c;
            for (Unk_5acc90_Joint& joint : field_10) {
                if (joint.field_d8 == nullptr)
                    joint.Unk_5af770(node, field_60, field_68);
            }
        }
    }
    field_58 = over | done;
}
