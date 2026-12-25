// Scope: common
//
// Which of what a field object draws is in sight: its one model whole, each part of the model,
// or each mesh of its list of models with the instances on it, fewer the farther away.
#include <arm_neon.h>
#include <math.h>
#include <types.h>
#include <vector>
#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_VectorMath.h"
#include "unsorted/Unk_c81530.h"

// Who looks: nothing is left out without the planes.
struct Unk_c7a1d0_View {
    const Unk_c81530_Planes* field_0;
    u64 field_8;
    float32x4_t field_10;
};
PKMN_OFFSET_ASSERT(Unk_c7a1d0_View, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c7a1d0_View, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c7a1d0_View, field_10, 0x10);

// How far something is seen, and how much bigger than its box it's taken.
struct Unk_c7a1d0_Range {
    u8 _0[0x20];
    f32 field_20;
    f32 field_24;
    f32 field_28;
    f32 field_2c;
    f32 field_30;
    float32x4_t field_40;
    float32x4_t field_50;
};
PKMN_SIZE_ASSERT(Unk_c7a1d0_Range, 0x60);

struct Unk_c7a1d0_Item {
    Unk_c81530_Box field_0;
    u8 _20[0x40];
};
PKMN_SIZE_ASSERT(Unk_c7a1d0_Item, 0x60);

struct Unk_c7a1d0_Items {
    u8 _0[0x260];
    std::vector<Unk_c7a1d0_Item> field_260;
};
PKMN_OFFSET_ASSERT(Unk_c7a1d0_Items, field_260, 0x260);

struct Unk_c7a1d0_State {
    u8 _0[0x68];
    Unk_c7a1d0_Items* field_68;
    u8 _70[0x100];
    std::vector<bool> field_170;
};
PKMN_OFFSET_ASSERT(Unk_c7a1d0_State, field_170, 0x170);

struct Unk_c7a1d0_Instance {
    u8 _0[0x40];
};

struct Unk_c7a1d0_Model {
    u8 _0[0x360];
    Unk_c7a1d0_State* field_360;
    u8 _368[0x108];
    std::vector<Unk_c7a1d0_Instance> field_470;
    u8 _488[0x40];
    bool field_4c8;
};
PKMN_OFFSET_ASSERT(Unk_c7a1d0_Model, field_360, 0x360);
PKMN_OFFSET_ASSERT(Unk_c7a1d0_Model, field_470, 0x470);

// The instances of one model, and how many are drawn.
struct Unk_c7a1d0_Instances {
    Unk_c7a1d0_Model* field_0;
    u32 field_8;
};
PKMN_OFFSET_ASSERT(Unk_c7a1d0_Instances, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c7a1d0_Instances, field_8, 0x8);

struct Unk_c7a1d0_Part {
    u8 _0[0xb0];
};

struct Unk_6527d0_Result {
    u8 _0[0x20];
    Unk_c81530_Box field_20;
    u8 field_40;
    std::vector<Unk_c7a1d0_Part> field_48;
};
PKMN_OFFSET_ASSERT(Unk_6527d0_Result, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_6527d0_Result, field_48, 0x48);

struct Unk_c7a1d0_Group {
    u8 _0[0x80];
};

struct Unk_c7a1d0_List {
    u8 _0[0x220];
    std::vector<Unk_c7a1d0_Group> field_220;
};
PKMN_OFFSET_ASSERT(Unk_c7a1d0_List, field_220, 0x220);

struct Unk_c7a1d0_Self {
    u8 _0[0x190];
    Unk_c81530_Box field_190;
    u8 _1b0[0x190];
    Unk_c7a1d0_Model* field_340;
    u8 _348[0x218];
    Unk_c7a1d0_List* field_560;
    u8 _568[0x51a];
    bool field_a82;
    u8 _a83[0x45];
    const Unk_c7a1d0_Range* field_ac8;
    u8 _ad0[0x58];
    std::vector<Unk_c7a1d0_Instances> field_b28;
};
PKMN_OFFSET_ASSERT(Unk_c7a1d0_Self, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_c7a1d0_Self, field_b28, 0xb28);
PKMN_OFFSET_ASSERT(Unk_c7a1d0_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_c7a1d0_Self, field_a82, 0xa82);
PKMN_OFFSET_ASSERT(Unk_c7a1d0_Self, field_ac8, 0xac8);

class Unk_239ca40 : public Unk_239a418 {
public:
    u8 _60[0x468];
    u64 field_4c8 : 1;
    u64 field_4c8_1 : 63;
    bool Unk_IsSet() const { return field_4c8; }
};
Unk_6527d0_Result* Unk_6527d0(void*, u32);
void Unk_618410(void*, u32);
void Unk_652830(void*, u32, bool);
void Unk_652910(void*, u32, u32, u32);
Unk_239a418_Ref<Unk_239ca40> Unk_c784d0(void* self, u32 group, u32 index);
void Unk_615c50(void* self, u32 index, bool value, u32 channel);
void Unk_c7a0b0(void* self, bool on);
void Unk_c7a9f0(void* a0, f32 a1, void* a2);

inline f32 Unk_c7a1d0_Clamp(f32 value, f32 min, f32 max) {
    f32 r = value < min ? min : value;
    return r > max ? max : r;
}

// The square of the distance of a point from a box.
inline f32 Unk_c7a1d0_DistanceSq(const float32x4_t& at, const Unk_c81530_Box& box) {
    const float32x4_t closest = {Unk_c7a1d0_Clamp(at[0], box.min[0], box.max[0]),
                                 Unk_c7a1d0_Clamp(at[1], box.min[1], box.max[1]),
                                 Unk_c7a1d0_Clamp(at[2], box.min[2], box.max[2]), 0.0f};
    const float32x4_t way = closest - at;
    return Unk_Sum(way * way);
}

// A box made bigger around its middle.
inline Unk_c81530_Box Unk_c7a1d0_Grow(const Unk_c81530_Box& box, const Unk_c7a1d0_Range& range) {
    const float32x4_t center = (box.min + box.max) * 0.5f;
    Unk_c81530_Box grown = box;
    grown.min[0] = center[0] + (grown.min[0] - center[0]) * range.field_40[0];
    grown.min[1] = center[1] + (grown.min[1] - center[1]) * range.field_40[1];
    grown.min[2] = center[2] + (grown.min[2] - center[2]) * range.field_40[2];
    grown.max[0] = center[0] + (grown.max[0] - center[0]) * range.field_40[0];
    grown.max[1] = center[1] + (grown.max[1] - center[1]) * range.field_40[1];
    grown.max[2] = center[2] + (grown.max[2] - center[2]) * range.field_40[2];
    return grown;
}

inline Unk_c81530_Box Unk_c7a1d0_Move(const Unk_c81530_Box& box, const float32x4_t& by) {
    const float32x4_t way = vcombine_f32(vget_low_f32(by), float32x2_t{by[2], 0.0f});
    Unk_c81530_Box moved;
    moved.min = way + box.min;
    moved.max = way + box.max;
    return moved;
}

void Unk_c7a370(Unk_c7a1d0_Self* self, const Unk_c7a1d0_View* view, f32 distanceSq);

// Whether all three of a part's flags are set.
inline bool Unk_c7a1d0_IsOn(const Unk_c7a1d0_State* state, u32 index) {
    return state->field_170[index * 3] && state->field_170[index * 3 + 1] &&
           state->field_170[index * 3 + 2];
}

// 0x7100c7a1d0
void Unk_c7a1d0(Unk_c7a1d0_Self* self, const Unk_c7a1d0_View* view) {
    if (view->field_0 != nullptr) {
        const Unk_c7a1d0_Range* range = self->field_ac8;
        const f32 reach = range->field_20;
        const f32 distanceSq = Unk_c7a1d0_DistanceSq(view->field_10, self->field_190);
        const f32 far = reach * reach;
        self->field_a82 = !(distanceSq <= far);
        if (distanceSq <= far) {
            const Unk_c81530_Box box =
                Unk_c7a1d0_Move(Unk_c7a1d0_Grow(self->field_190, *range), range->field_50);
            self->field_a82 = !Unk_c81530(*view->field_0, box);
        }
        if (!self->field_a82)
            Unk_c7a370(self, view, distanceSq);
    }
    Unk_c7a0b0(self, !self->field_a82);
}

// 0x7100c7a370
void Unk_c7a370(Unk_c7a1d0_Self* self, const Unk_c7a1d0_View* view, f32 distanceSq) {
    const Unk_c7a1d0_Range* range = self->field_ac8;
    for (u64 i = 0; i < static_cast<u32>(self->field_340->field_360->field_68->field_260.size());
         ++i) {
        const Unk_c81530_Box box = Unk_c7a1d0_Move(
            Unk_c7a1d0_Grow(self->field_340->field_360->field_68->field_260[i].field_0, *range),
            range->field_50);
        const bool visible = Unk_c81530(*view->field_0, box);
        if (visible != Unk_c7a1d0_IsOn(self->field_340->field_360, i))
            Unk_615c50(self->field_340->field_360, i, visible, 0);
    }
    Unk_c7a9f0(self->field_340, distanceSq, const_cast<Unk_c7a1d0_Range*>(range));
}

inline f32 Unk_c7a580_Limit(f32 value) {
    return value < 0.0f ? 0.0f : value > 1.0f ? 1.0f : value;
}

// How much of its instances a mesh draws at a distance, in tenths.
inline f32 Unk_c7a580_Rate(const Unk_c7a1d0_Range& range, f32 distanceSq) {
    if (range.field_28 * range.field_28 >= distanceSq)
        return 1.0f;
    const f32 at = (sqrtf(distanceSq) - range.field_28) / (range.field_20 - range.field_28);
    const f32 near = 1.0f - Unk_c7a580_Limit(at);
    const f32 x = range.field_2c;
    f32 y = near - x;
    if (y > 0.0f)
        y = (x >= 1.0f ? 0.0f : y / (1.0f - x)) * (1.0f - range.field_30);
    else
        y = (x <= 0.0f ? 0.0f : y / x) * range.field_30;
    f32 rate = static_cast<f32>(static_cast<s32>((range.field_30 + y) * 10.0f));
    rate *= 0.1f;
    rate += 0.1f;
    return Unk_c7a580_Limit(rate);
}

// 0x7100c7a580
void Unk_c7a580(Unk_c7a1d0_Self* self, const Unk_c7a1d0_View* view) {
    s64 first = 0;
    for (s32 i = 0; i < static_cast<s32>(self->field_560->field_220.size()); ++i) {
        const Unk_c7a1d0_Range& range = self->field_ac8[i];
        f32 distanceSq;
        bool visible;
        if (view->field_0 != nullptr) {
            const Unk_c81530_Box around = Unk_6527d0(self->field_560, i)->field_20;
            const f32 reach = range.field_20;
            distanceSq = Unk_c7a1d0_DistanceSq(view->field_10, around);
            if (distanceSq <= reach * reach) {
                // The scale is taken for the offset as well.
                const Unk_c81530_Box box =
                    Unk_c7a1d0_Move(Unk_c7a1d0_Grow(around, range), range.field_40);
                visible = Unk_c81530(*view->field_0, box);
            } else {
                visible = false;
            }
        } else {
            distanceSq = 0.0f;
            visible = true;
        }
        if ((Unk_6527d0(self->field_560, i)->field_40 != 0) != visible)
            Unk_652830(self->field_560, i, visible);
        if (visible && view->field_0 != nullptr) {
            const f32 rate = Unk_c7a580_Rate(range, distanceSq);
            for (s32 j = 0; j < static_cast<s32>(Unk_6527d0(self->field_560, i)->field_48.size());
                 ++j) {
                Unk_c7a1d0_Instances& instances = self->field_b28[first + j];
                const u32 count = rate * static_cast<f32>(instances.field_0->field_470.size());
                if (instances.field_8 != count) {
                    instances.field_8 = count;
                    Unk_618410(instances.field_0, count);
                }
                if (count != 0)
                    Unk_c7a9f0(instances.field_0, distanceSq,
                               const_cast<Unk_c7a1d0_Range*>(&range));
                const bool on = Unk_c784d0(self->field_560, i, j).m_ptr->Unk_IsSet();
                if (on != (count != 0))
                    Unk_652910(self->field_560, i, j, count != 0);
            }
        }
        first += static_cast<s32>(Unk_6527d0(self->field_560, i)->field_48.size());
    }
}
