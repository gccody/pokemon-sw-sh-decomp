// Scope: common
// Moves of a model's joints: blended into one transform (Unk_23987c8, vtable 0x71023987d8), or
// given to the joints. Placeholder names: rename once the classes are known.
#include "gflib3/Unk_2398480.h"
#include "gflib3/Unk_2398808_Owner.h"

struct Unk_59f2b0;
Unk_65ccf0_Transform Unk_59f2b0_call(const Unk_59f2b0* motion);
Unk_65ccf0_Transform Unk_5a0a10(void* self, void* node, u32 index);

struct Unk_5ab9d0_Self {
    u8 _0[0x10];
    Unk_65ccf0_Transform field_10;
};

// 0x71005ab9d0
void Unk_5ab9d0(void* a0, void* a1, const Unk_59f2b0* motion, f32 weight) {
    Unk_65ccf0_Transform& sum = static_cast<Unk_5ab9d0_Self*>(a0)->field_10;
    Unk_65ccf0_Transform move = Unk_59f2b0_call(motion);
    sum.SetScale({vaddq_f32(sum.field_0.value, vmulq_n_f32(move.field_0.value, weight))});
    sum.SetRotation({vaddq_f32(sum.field_10.value, vmulq_n_f32(move.field_10.value, weight))});
    sum.SetTranslation({vaddq_f32(sum.field_20.value, vmulq_n_f32(move.field_20.value, weight))});
}

struct Unk_5a12d0_Self {
    u8 _0[0x10];
    std::vector<s16, Unk_2771620_Allocator<s16>> field_10;
};

// 0x71005a12d0
void Unk_5a12d0(void* a0, void* a1) {
    Unk_5a12d0_Self* self = static_cast<Unk_5a12d0_Self*>(a0);
    Unk_2398808_Owner* model = static_cast<Unk_2398808_Owner*>(a1);
    if (self->field_10.size() == 0)
        return;
    Unk_2398808_Node* node = model->field_350;
    s32 count = node->field_1b8.size();
    for (s32 i = 0; i < count; ++i) {
        Unk_2398808_Joint& joint = node->field_1b8[i];
        Unk_65ccf0_Transform move = Unk_5a0a10(self, node, i);
        joint.SetScale(move.field_0);
        joint.SetRotation(move.field_10);
        joint.SetTranslation(move.field_20);
    }
}
