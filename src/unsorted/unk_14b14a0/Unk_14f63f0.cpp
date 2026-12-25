// Scope: common
//
// The entries of a list that a rectangle touches: each is told, with where the
// point is from its middle. Placeholder names: rename once the class is known.
#include <arm_neon.h>

#include <cmath>

#include <types.h>

// A rectangle: its middle and its size.
struct Unk_14f63f0_Rect {
    f32 field_0;
    f32 field_4;
    f32 field_8;
    f32 field_c;
};

struct Unk_14f63f0_Point {
    Unk_14f63f0_Point(f32 x, f32 y) : field_0{x, y, 0.0f, 0.0f} {}

    float32x4_t field_0;
};

class Unk_14f63f0_List {
public:
    virtual Unk_14f63f0_Rect vf0(u32 index);
    virtual u32 vf1();
    virtual void vf2(u32 index, const Unk_14f63f0_Point& point);
    virtual void vf3(u32 index);
};

struct Unk_14f63f0_Self {
    u64 field_0;
    Unk_14f63f0_Rect field_8;
    Unk_14f63f0_List* field_18;
};
PKMN_OFFSET_ASSERT(Unk_14f63f0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_14f63f0_Self, field_18, 0x18);

// 0x71014f63f0 (Shield 0x71014f6490)
void Unk_14f63f0(void* a0, f32 x, f32 y) {
    Unk_14f63f0_Self* self = static_cast<Unk_14f63f0_Self*>(a0);
    Unk_14f63f0_Rect area = self->field_8;
    area.field_0 += x;
    area.field_4 += y;
    for (u32 i = 0; i < self->field_18->vf1(); ++i) {
        Unk_14f63f0_Rect entry = self->field_18->vf0(i);
        if (std::fabs(area.field_0 - entry.field_0) < area.field_8 * 0.5f + entry.field_8 * 0.5f &&
            std::fabs(area.field_4 - entry.field_4) < area.field_c * 0.5f + entry.field_c * 0.5f) {
            self->field_18->vf3(i);
            Unk_14f63f0_Point point(entry.field_0 - x, entry.field_4 - y);
            self->field_18->vf2(i, point);
        }
    }
}
