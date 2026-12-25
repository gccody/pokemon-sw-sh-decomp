// Scope: common
// Wwise: a step of what moves a group of emitters. Placeholder names.
#include <types.h>

void Unk_389ab0(void*);

struct Unk_389ed0_Vec3 {
    f32 x;
    f32 y;
    f32 z;
};
struct Unk_389ed0_Obj {
    u8 _0[0x1c];
    Unk_389ed0_Vec3 field_1c;
};
struct Unk_389ed0_Item {
    u8 _0[0x140];
    Unk_389ed0_Obj* field_140;
};
struct Unk_389ed0_T {
    u8 _0[0x30];
    Unk_389ed0_Item** field_30;
    u32 field_38;
    u8 _3c[0xc];
    u32 field_48;  // when it ends
    u8 _4c[4];
    f32 field_50;  // the part of the way done at a time: slope and start
    f32 field_54;
    u8 _58[4];
    Unk_389ed0_Vec3 field_5c;  // the start
    Unk_389ed0_Vec3 field_68;  // the way
    Unk_389ed0_Vec3 field_74;  // where it is
};
PKMN_OFFSET_ASSERT(Unk_389ed0_T, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_389ed0_T, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_389ed0_T, field_74, 0x74);

// 0x7100389ed0
void Unk_389ed0(void* a0, u32 time) {
    Unk_389ed0_T* self = static_cast<Unk_389ed0_T*>(a0);
    f32 r = static_cast<f32>(time) * self->field_50 + self->field_54;
    r = r < 1.0f ? r : 1.0f;
    r = r > 0.0f ? r : 0.0f;
    Unk_389ed0_Vec3 p;
    p.x = self->field_5c.x + r * self->field_68.x;
    p.y = self->field_5c.y + r * self->field_68.y;
    p.z = self->field_5c.z + r * self->field_68.z;
    if (self->field_38 != 0) {
        Unk_389ed0_Vec3 d;
        d.x = p.x - self->field_74.x;
        d.y = p.y - self->field_74.y;
        d.z = p.z - self->field_74.z;
        for (Unk_389ed0_Item** it = self->field_30; it != self->field_30 + self->field_38; ++it) {
            Unk_389ed0_Obj* object = (*it)->field_140;
            Unk_389ed0_Vec3 position;
            position.x = object->field_1c.x + d.x;
            position.y = object->field_1c.y + d.y;
            position.z = object->field_1c.z + d.z;
            object->field_1c = position;
        }
    }
    self->field_74 = p;
    if (time >= self->field_48)
        Unk_389ab0(self);
}
