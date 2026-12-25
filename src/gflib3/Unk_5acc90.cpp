// Scope: common
// A joint controller's update. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_5acc90.h"

#include <math.h>

// Where a joint's target is, seen from the model: two angles.
void Unk_5aec10(Unk_5acc90_Joint* joint,
                void* node,
                f32 time,
                const float32x4_t* target,
                f32* outY,
                f32* outX);
// Turns the joint to them; whether it's there.
bool Unk_5ad190(Unk_5acc90_Joint* joint, void* node, f32 time, f32* y, f32* x);
void Unk_5af770(Unk_5acc90_Joint* joint, void* node, f32 arg2, f32 arg3);

// 0x71005acc90
void Unk_5acc90::Unk_5acc90_update(f32 time, void* node) {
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
        Unk_5aec10(&joint, node, time, target, &y, &x);
        done &= Unk_5ad190(&joint, node, time, &y, &x);
        over &= joint.field_d0 >= joint.field_d4;
        for (Unk_5acc90_Joint* link = joint.field_d8; link != nullptr; link = link->field_d8) {
            done &= Unk_5ad190(link, node, time, &y, &x);
            over &= link->field_d0 >= link->field_d4;
        }
    }
    if (field_10.size() != 0) {
        field_68 += (field_64 - field_68) * field_70;
        if (field_59 || fabsf(field_68) > 0.01745329238474369f) {
            field_60 += (field_5c - field_60) * field_6c;
            for (Unk_5acc90_Joint& joint : field_10) {
                if (joint.field_d8 == nullptr)
                    Unk_5af770(&joint, node, field_60, field_68);
            }
        }
    }
    field_58 = over | done;
}
