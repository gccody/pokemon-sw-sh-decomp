// Scope: common
//
// A list's scroll bar: its length and place follow how many rows there are and which one is
// first. Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <cmath>

#include <types.h>

struct Vec {
    float32x4_t m_value;

    Vec() {}
    Vec(float32x4_t value) : m_value(value) {}
};

class Unk_14f5490_Layout {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5(const u64& name, const Vec& place);
    virtual Vec vf6(const u64& name);
    virtual void vf7();
    virtual void vf8(const u64& name, const Vec& size);
    virtual Vec vf9(const u64& name);
    virtual void vf10(const u64& name, bool shown);
};

struct Unk_14f5490_Self {
    u64 field_0;
    bool field_8;  // whether it's shown
    Unk_14f5490_Layout* field_10;
    u64 field_18;  // the names: the whole, the bar, the two ends
    u64 field_20;
    u64 field_28;
    u64 field_30;
    u32 field_38;  // how many places it has
    u32 field_3c;
    u32 field_40;  // whether the bar keeps its length
    Vec field_50;
    Vec field_60;
    f32 field_70;
    bool field_74;  // whether it may stand between two places

    Vec Place(f32 at) {
        if (!field_74)
            at = static_cast<s32>(at);
        return vsetq_lane_f32(field_60.m_value[0] + field_70 * at, field_60.m_value, 0);
    }

    void SetStart() {
        float32x4_t start = field_10->vf6(field_28).m_value;
        Vec to(field_60.m_value);
        to.m_value[0] = start[0] + field_50.m_value[0] * 0.5f;
        to.m_value[1] = start[1];
        field_60 = to;
    }
};
PKMN_OFFSET_ASSERT(Unk_14f5490_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_14f5490_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_14f5490_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_14f5490_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_14f5490_Self, field_74, 0x74);

// 0x71014f5490
void Unk_14f5490(Unk_14f5490_Self* self) {
    Vec start = self->field_10->vf6(self->field_28);
    f32 length = self->field_10->vf6(self->field_30).m_value[0] - start.m_value[0];
    if (self->field_38 == 0) {
        self->field_70 = 0.0f;
        Vec size = self->field_10->vf9(self->field_20);
        size.m_value[0] = length;
        self->field_10->vf8(self->field_20, size);
        self->field_50 =
            vcombine_f32(vget_low_f32(size.m_value), float32x2_t{size.m_value[2], 0.0f});
        Vec place = start;
        place.m_value[0] = start.m_value[0] + length * 0.5f;
        self->field_10->vf5(self->field_20, place);
        self->field_10->vf10(self->field_18, false);
        return;
    }
    self->field_50 = self->field_10->vf9(self->field_20);
    if (self->field_40 == 0) {
        self->field_50.m_value[0] =
            std::fmax(length + length * -0.05f * static_cast<f32>(self->field_38), 40.0f);
    }
    self->field_70 = (length - self->field_50.m_value[0]) / static_cast<f32>(self->field_38);
    self->field_10->vf8(self->field_20, self->field_50);
}

// 0x71014f5630
void Unk_14f5630(Unk_14f5490_Self* self, f32 at) {
    if (!self->field_8)
        return;
    Unk_14f5490(self);
    self->SetStart();
    self->field_10->vf5(self->field_20, self->Place(at));
}

// 0x71014f56e0
void Unk_14f56e0(Unk_14f5490_Self* self, u32 count, u32 at) {
    if (count == 0) {
        self->field_8 = false;
        self->field_10->vf10(self->field_18, false);
        return;
    }
    self->field_8 = true;
    self->field_38 = count;
    Unk_14f5490(self);
    self->SetStart();
    Unk_14f5630(self, static_cast<f32>(at));
    self->field_10->vf10(self->field_18, true);
}
