// Scope: common
// The material parameters that follow four values, set in every model. Placeholder names: rename
// once the classes are known.
#include <arm_neon.h>

#include <types.h>
#include <vector>

#include "gflib3/Unk_LambdaCallable.h"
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
// A model, and what holds it.
struct Unk_c7f2b0_Shared {
    Unk_c7f2b0_Model* field_0;
    void* field_8;
};
PKMN_SIZE_ASSERT(Unk_c7f2b0_Shared, 0x10);
struct Unk_c7f2b0_Self {
    template <class F>
    void Unk_ForEach(F function) {
        for (size_t i = 0; field_b28.size() > i; ++i)
            function(static_cast<s32>(i), field_b28[i].field_0);
    }

    u8 _0[0x184];
    s32 field_184;
    u8 _188[0xaf8 - 0x188];
    Unk_c7f2b0_Entry* field_af8;
    u8 _b00[0xb28 - 0xb00];
    std::vector<Unk_c7f2b0_Shared> field_b28;
};
PKMN_OFFSET_ASSERT(Unk_c7f2b0_Self, field_184, 0x184);
PKMN_OFFSET_ASSERT(Unk_c7f2b0_Self, field_af8, 0xaf8);
PKMN_OFFSET_ASSERT(Unk_c7f2b0_Self, field_b28, 0xb28);
inline void Unk_c7f2b0_Set(Unk_c7f2b0_Model* p, s32 i, s32 j, f32 value) {
    p->field_320.at(i).field_50.at(j) = value;
}
void Unk_c776d0(Unk_c7f2b0_Self* self, void* a1, void* a3);

// NON_MATCHING: where the list of models is empty the original goes past the test of what disposes
// of the callable (it knows it's there); here the test is done.
// 0x7100c79ee0: slot 12 of Unk_23dd630. 0x7100c7f2b0 is the lambda's call, 0x7100c7f480,
// 0x7100c7f490 and 0x7100c7f4a0 dispose of it, copy it and move it.
void Unk_c79ee0(Unk_c7f2b0_Self* self, void* a1, const Unk_c7f2b0_Value* values, void* a3) {
    switch (self->field_184) {
        case 0:
        case 1:
            Unk_c776d0(self, a1, a3);
            break;
        case 3:
            self->Unk_ForEach(Unk_LambdaCallable<void(s32, Unk_c7f2b0_Model*)>(
                [self, values](s32 index, Unk_c7f2b0_Model* model) {
                    const Unk_c7f2b0_Entry& entry = self->field_af8[index];
                    if (entry.field_0 < 0)
                        return;
                    if (!model->field_4c8)
                        return;
                    for (u64 i = 0; i < 4; ++i) {
                        const Unk_c7f2b0_Value& value = values[i];
                        float32x4_t sum = value.field_0 + value.field_10;
                        if (entry.field_4[i] >= 0)
                            Unk_c7f2b0_Set(model, entry.field_0, entry.field_4[i],
                                           vgetq_lane_f32(sum, 0));
                        if (entry.field_14[i] >= 0)
                            Unk_c7f2b0_Set(model, entry.field_0, entry.field_14[i],
                                           vgetq_lane_f32(sum, 1));
                        if (entry.field_24[i] >= 0)
                            Unk_c7f2b0_Set(model, entry.field_0, entry.field_24[i],
                                           vgetq_lane_f32(sum, 2));
                        if (entry.field_34[i] >= 0)
                            Unk_c7f2b0_Set(model, entry.field_0, entry.field_34[i], value.field_20);
                    }
                }));
            break;
    }
}
