// Scope: common
#include <arm_neon.h>

#include <vector>

#include <types.h>

// A point of a path.
struct Unk_c8edb0_Point {
    Unk_c8edb0_Point() {}

    float32x4_t field_0;
    f32 field_10;
};

struct Unk_c8edb0_Self {
    u8 _0[0x8];
    std::vector<Unk_c8edb0_Point> field_8;
    u8 _20[0x20];
    Unk_c8edb0_Point field_40;  // the point before the first
    Unk_c8edb0_Point field_60;  // the point after the last
    u8 _80[0x4];
    u32 field_84;
    bool field_88;  // whether the path closes
};
PKMN_OFFSET_ASSERT(Unk_c8edb0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c8edb0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_c8edb0_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_c8edb0_Self, field_88, 0x88);

void Unk_c8ee90(void* self);

// 0x7100c8edb0
void Unk_c8edb0(void* a0) {
    Unk_c8edb0_Self* self = static_cast<Unk_c8edb0_Self*>(a0);
    if (self->field_84 == 1) {
        std::vector<Unk_c8edb0_Point>& points = self->field_8;
        size_t count = points.size();
        size_t last = count - 1;
        if (self->field_88) {
            self->field_40 = points[count - 2];
            self->field_60 = points[1];
        } else {
            float32x4_t before = points.at(0).field_0 - points.at(1).field_0;
            float32x4_t after = points.at(last).field_0 - points.at(count - 2).field_0;
            self->field_40 = points[0];
            self->field_40.field_0 += before;
            self->field_60 = points[last];
            self->field_60.field_0 += after;
        }
    }
    Unk_c8ee90(self);
}
