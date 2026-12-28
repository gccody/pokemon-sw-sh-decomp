// Scope: common
// Wwise: the next two points of a path that sounds are moved along. Placeholder names.
#include <types.h>

extern u64 Unk_24bbc28;  // the generator's state
extern s32 Unk_2382e6c;  // how long a frame is

struct Unk_389ab0_Vec3 {
    f32 x;
    f32 y;
    f32 z;
};
PKMN_SIZE_ASSERT(Unk_389ab0_Vec3, 0xc);
struct Unk_389ab0_Point {
    Unk_389ab0_Vec3 field_0;
    s32 field_c;  // how long it takes to the next
};
PKMN_SIZE_ASSERT(Unk_389ab0_Point, 0x10);
struct Unk_389ab0_List {
    Unk_389ab0_Point* field_0;
    s32 field_8;
    f32 field_c;  // how far a point may be moved: x, z and y
    f32 field_10;
    f32 field_14;
};
PKMN_SIZE_ASSERT(Unk_389ab0_List, 0x18);

struct Unk_389ab0_T {
    u32 field_0;
    u8 _4[0x14];
    Unk_389ab0_List* field_18;
    u8 _20[4];
    u16 field_24;  // the next point's index
    u8 _26[0x1e];
    u32 field_44;  // when it starts and ends
    u32 field_48;
    u32 field_4c;
    f32 field_50;  // the part of the way done at a time: slope and start
    f32 field_54;
    u8 _58[4];
    Unk_389ab0_Vec3 field_5c;  // the start
    Unk_389ab0_Vec3 field_68;  // the way
};
PKMN_OFFSET_ASSERT(Unk_389ab0_T, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_389ab0_T, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_389ab0_T, field_44, 0x44);
PKMN_OFFSET_ASSERT(Unk_389ab0_T, field_68, 0x68);

s32 Unk_389cd0(void* self);

static inline s32 Unk_Random() {
    Unk_24bbc28 = Unk_24bbc28 * 0x5851f42d4c957f2d + 1;
    return static_cast<s32>(Unk_24bbc28 >> 33);
}
// A number between -range and range.
static inline f32 Unk_389ab0_RandomIn(const f32& range) {
    return (static_cast<f32>(Unk_Random()) / 0x7fffffff * 2.0f - 1.0f) * range;
}

// 0x7100389ab0
void Unk_389ab0(void* a0) {
    Unk_389ab0_T* self = static_cast<Unk_389ab0_T*>(a0);
    if (self->field_24 < self->field_18->field_8) {
        const Unk_389ab0_Point& point = self->field_18->field_0[self->field_24++];
        self->field_5c.x = point.field_0.x;
        self->field_5c.y = point.field_0.y;
        self->field_5c.z = point.field_0.z;
        self->field_5c.x += Unk_389ab0_RandomIn(self->field_18->field_c);
        self->field_5c.z += Unk_389ab0_RandomIn(self->field_18->field_10);
        self->field_5c.y += Unk_389ab0_RandomIn(self->field_18->field_14);
        s32 frames = (point.field_c + Unk_2382e6c - 1) / Unk_2382e6c;
        self->field_4c = frames != 0 ? frames : 1;
    }
    if (self->field_24 < self->field_18->field_8 || Unk_389cd0(self) == 1) {
        Unk_389ab0_Vec3 next = self->field_18->field_0[self->field_24].field_0;
        next.x += Unk_389ab0_RandomIn(self->field_18->field_c);
        next.z += Unk_389ab0_RandomIn(self->field_18->field_10);
        next.y += Unk_389ab0_RandomIn(self->field_18->field_14);
        self->field_68.x = next.x - self->field_5c.x;
        self->field_68.y = next.y - self->field_5c.y;
        self->field_44 = self->field_48;
        self->field_48 = self->field_44 + self->field_4c;
        self->field_68.z = next.z - self->field_5c.z;
        self->field_50 = 1.0f / static_cast<f32>(self->field_4c);
        self->field_54 = -static_cast<f32>(self->field_44) * self->field_50;
    } else {
        self->field_0 = 0;
    }
}
