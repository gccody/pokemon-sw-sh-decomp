// Scope: common
// What Unk_23e8ee0 (its constructor: 0x7100d2dcc0) makes with its flatbuffers
// builder: one table from what the caller gives, and the table's address in
// the builder's buffer. Placeholder names: rename and move once the class is
// known.
#include <arm_neon.h>

#include <types.h>

#include <vector>

#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_d2b260.h"

// 0x7100d250d0
Unk_d250d0_Table* Unk_d250d0(Unk_23e8ee0_View* self,
                             u64 a1,
                             u64 a2,
                             u64 a3,
                             const float32x4_t& position,
                             const float32x4_t& rotation,
                             const float32x4_t& scale,
                             const Unk_d250d0_Name& name) {
    auto place = Unk_d2b260(*self->field_78, position[0], position[1], position[2], rotation[0],
                            rotation[1], rotation[2], scale[0], scale[1], scale[2], a1, a2, a3);
    auto text = self->field_78->CreateString(name.field_8);
    return self->Get(Unk_d250d0_Make(*self->field_78, place, text));
}

struct Unk_d2a620_Args {
    u64 field_0;
    u64 field_8;
    u32 field_10;
    u32 field_14;
    bool field_18;
    std::vector<float32x4_t> field_20;
};

// 0x7100d2a620
void* Unk_d2a620(void* a0, void* a1) {
    Unk_23e8ee0_View* self = static_cast<Unk_23e8ee0_View*>(a0);
    Unk_d2a620_Args& args = *static_cast<Unk_d2a620_Args*>(a1);
    auto place = Unk_d2b260(*self->field_78, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f,
                            args.field_0, Unk_d2ac00_kEmpty);
    using Offset = flatbuffers::Offset<Unk_d2a620_Vector>;
    std::vector<Offset, Unk_2771620_Allocator<Offset>> points(
        (Unk_2771620_Allocator<Offset>(self->field_8)));
    for (u32 i = 0; i < args.field_20.size(); ++i) {
        float32x4_t point = args.field_20[i];
        Offset offset = Unk_d2a620_Make(*self->field_78, point[0], point[1], point[2]);
        points.push_back(offset);
    }
    return self->Get(Unk_d2b820(*self->field_78, place, args.field_8, args.field_10, args.field_14,
                                args.field_18,
                                self->field_78->CreateVector(points.data(), points.size())));
}

struct Unk_d2ac00_Args {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    float field_20;
    bool field_24;
};

// 0x7100d2ac00
Unk_d2c760_Table* Unk_d2ac00(Unk_23e8ee0_View* self, const Unk_d2ac00_Args& args) {
    auto place = Unk_d2b260(*self->field_78, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, 1.0f,
                            0, args.field_18, args.field_10);
    auto first = Unk_d2bdf0(*self->field_78, 0);
    auto second = Unk_d2bdf0(*self->field_78, 1, 0.0f, 0.0f, 0.0f, args.field_20);
    auto shape =
        Unk_d2bfc0(*self->field_78, place, args.field_0, args.field_8, 0, second, false, 0, first);
    auto holder = Unk_d2cf90_Make(*self->field_78, shape);
    auto extra = Unk_d2c180(*self->field_78, false, false, false, 0, Unk_d2ac00_kEmpty, false,
                            false, Unk_d2ac00_kEmpty);
    return self->Get(Unk_d2c760(*self->field_78, holder, 0, Unk_d2ac00_kEmpty, Unk_d2ac00_kEmpty, 0,
                                Unk_d2ac00_kEmpty, args.field_24, false, 0, 0, 0.0f, extra));
}
