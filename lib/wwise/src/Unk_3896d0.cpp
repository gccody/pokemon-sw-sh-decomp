// Scope: common
// Wwise: starts what moves a group of emitters along a path. Placeholder names.
#include "Unk_KeyArray.h"

extern u64 Unk_24bbc28;  // the generator's state
extern s32 Unk_2382e6c;  // how long a frame is

struct Unk_3896d0_Vec3 {
    f32 x;
    f32 y;
    f32 z;

    void Set(f32 x_, f32 y_, f32 z_) { x = x_; y = y_; z = z_; }
};
struct Unk_3896d0_Point {
    Unk_3896d0_Vec3 field_0;
    s32 field_c;  // how long it takes to the next
};
struct Unk_3896d0_List {
    Unk_3896d0_Point* field_0;
    s32 field_8;
    f32 field_c;  // how far a point may be moved: x, z and y
    f32 field_10;
    f32 field_14;
};
struct Unk_3896d0_Data {
    u8 _0[0x1c];
    Unk_3896d0_Vec3 field_1c;
};
struct Unk_3896d0_Item {
    u8 _0[0x140];
    Unk_3896d0_Data* field_140;
};
struct Unk_3896d0_T {
    u32 field_0;
    u8 _4[0x14];
    Unk_3896d0_List* field_18;
    u8 _20[4];
    u16 field_24;  // the next point's index
    u8 _26[6];
    bool field_2c;
    u8 _2d[3];
    Unk_Array<Unk_3896d0_Item*> field_30;
    u8 _40[4];
    u32 field_44;  // when it starts and ends
    u32 field_48;
    u32 field_4c;
    f32 field_50;  // the part of the way done at a time: slope and start
    f32 field_54;
    u8 _58[4];
    Unk_3896d0_Vec3 field_5c;  // the start
    Unk_3896d0_Vec3 field_68;  // the way
    Unk_3896d0_Vec3 field_74;  // where it is
};
PKMN_OFFSET_ASSERT(Unk_3896d0_T, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_3896d0_T, field_74, 0x74);

static inline s32 Unk_Random() {
    Unk_24bbc28 = Unk_24bbc28 * 0x5851f42d4c957f2d + 1;
    return static_cast<s32>(Unk_24bbc28 >> 33);
}
// A number between -range and range.
static inline f32 Unk_3896d0_RandomIn(const f32& range) {
    return (static_cast<f32>(Unk_Random()) / 0x7fffffff * 2.0f - 1.0f) * range;
}

// Moves a point by chance.
static inline void Unk_Spread(Unk_3896d0_Vec3& v, const Unk_3896d0_List* l) {
    v.x += Unk_3896d0_RandomIn(l->field_c);
    v.z += Unk_3896d0_RandomIn(l->field_10);
    v.y += Unk_3896d0_RandomIn(l->field_14);
}

// 0x71003896d0
u32 Unk_3896d0(void* a0, u32 time) {
    Unk_3896d0_T* self = static_cast<Unk_3896d0_T*>(a0);
    if (self->field_18 == nullptr)
        return 2;
    self->field_2c = true;
    if (self->field_18->field_8 < 1)
        return 0x25;
    self->field_24 = 0;
    const Unk_3896d0_Point& point = self->field_18->field_0[self->field_24];
    ++self->field_24;
    self->field_5c.x = point.field_0.x;
    self->field_5c.y = point.field_0.y;
    self->field_5c.z = point.field_0.z;
    u32 frames = (point.field_c + Unk_2382e6c - 1) / Unk_2382e6c;
    if (frames == 0)
        frames = 1;
    self->field_4c = frames;
    if (self->field_24 < self->field_18->field_8) {
        Unk_3896d0_Vec3 next = self->field_18->field_0[self->field_24].field_0;
        if (next.x != self->field_5c.x || next.y != self->field_5c.y || next.z != self->field_5c.z || self->field_18->field_8 > 2) {
            Unk_Spread(self->field_5c, self->field_18);
            Unk_Spread(next, self->field_18);
        } else {
            Unk_Spread(self->field_5c, self->field_18);
            next.x = self->field_5c.x;
            next.y = self->field_5c.y;
            next.z = self->field_5c.z;
        }
        self->field_68.x = next.x - self->field_5c.x;
        self->field_68.y = next.y - self->field_5c.y;
        self->field_68.z = next.z - self->field_5c.z;
    } else {
        self->field_68.x = 0;
        self->field_68.y = 0;
        self->field_68.z = 0;
    }
    if (self->field_30.field_8 != 0) {
        Unk_3896d0_Item** it = self->field_30.field_0;
        do {
            Unk_3896d0_Vec3& p = (*it)->field_140->field_1c;
            p.Set(p.x + self->field_5c.x, p.y + self->field_5c.y, p.z + self->field_5c.z);
            ++it;
        } while (it != self->field_30.field_0 + self->field_30.field_8);
    }
    self->field_74 = self->field_5c;
    const f32 slope = 1.0f / static_cast<f32>(self->field_4c);
    const f32 start = -static_cast<f32>(time) * slope;
    self->field_50 = slope;
    self->field_54 = start;
    self->field_44 = time;
    self->field_48 = self->field_44 + self->field_4c;
    self->field_0 = 1;
    return 1;
}
