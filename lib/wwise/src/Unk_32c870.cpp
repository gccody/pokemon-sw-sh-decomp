// Scope: common
// The levels of the rays to an object's listeners: the distance's curves, the
// cone and what is in the way. Written from the executable. Placeholder names.
#include "Unk_24bcaf8.h"
#include "Unk_334be0.h"
#include "Unk_39d1b0.h"
#include "Unk_FastMath.h"

typedef Unk_39d1b0_Curve::Table Unk_32c870_Curve;

// The curves of a sound's distance.
struct Unk_32c870_T : Unk_3476d0_Obj {
    f32 field_18;  // the cone's inner half angle
    f32 field_1c;  // and its outer one
    u8 _20[0x10];
    Unk_32c870_Curve field_30[7];
    u8 field_a0[7];  // a curve by its use, 0xff without
    u8 field_a7_0 : 1;  // there is a cone

    Unk_32c870_Curve* GetCurve(u32 use) {
        u8 index = field_a0[use];
        if (index == 0xff)
            return nullptr;
        Unk_32c870_Curve* curve = &field_30[index];
        return curve->field_0 != nullptr ? curve : nullptr;
    }
};
PKMN_OFFSET_ASSERT(Unk_32c870_T, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_32c870_T, field_a0, 0xa0);

// A ray to a listener.
struct Unk_32c870_Ray {
    u8 _0[0x24];
    f32 field_24;  // distance
    f32 field_28;  // angle
    u8 _2c[4];
    f32 field_30;  // levels
    f32 field_34;
    f32 field_38;
    f32 field_3c;  // what is in the way
    f32 field_40;
    u8 _44[0xc];
    u64 field_50;  // the listener's ID
    u8 _58[4];
    f32 field_5c;  // the cone's level
};
PKMN_OFFSET_ASSERT(Unk_32c870_Ray, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_32c870_Ray, field_50, 0x50);
PKMN_SIZE_ASSERT(Unk_32c870_Ray, 0x60);

struct Unk_32c5b0_Rays {
    Unk_32c870_Ray* field_0;
    u32 field_8;
};

// Where a sound is.
struct Unk_32c5b0_Position {
    u8 _0[0xc];
    u32 field_c;  // the ID of its curves
    f32 field_10;
    u8 _14[0x3c];
    Unk_32c870_T* field_50;
};
PKMN_OFFSET_ASSERT(Unk_32c5b0_Position, field_50, 0x50);

struct Unk_32c5b0_Self {
    u8 _0[0x10];
    void* field_10;
    u8 _18[0x128];
    Unk_32c5b0_Position* field_140;
};
PKMN_OFFSET_ASSERT(Unk_32c5b0_Self, field_140, 0x140);

// The curves of what is in the way.
struct Unk_24bbc00_T {
    bool field_0[8];
    Unk_32c870_Curve field_8[4];

    bool IsEnabled(u32 kind) const { return field_0[kind] && field_8[kind].field_0 != nullptr; }
};

struct Unk_359880_Key {
    u64 field_0;
    u32 field_8;
};
f32 Unk_359880(void* a0, Unk_359880_Key key);
f32 Unk_3694d0(f32 x0, f32 y0, f32 x1, f32 y1, f32 x);
Unk_24bcaf8_Data_0* Unk_395830(void* a0);
extern Unk_334be0_T* Unk_24bbbb8;
extern Unk_24bbc00_T* Unk_24bbc00;

void Unk_32c870(Unk_32c870_T* self, f32 level, Unk_32c870_Ray* ray, f32* cone, f32* dry,
                f32* user, f32* game);

// 0x710032c5b0
// NON_MATCHING: the levels at 0x30 and 0x34 are stored one by one, the original stores both at once.
void Unk_32c5b0(Unk_32c5b0_Self* self, Unk_32c5b0_Rays* rays) {
    Unk_32c5b0_Position* position = self->field_140;
    f32 level = position->field_10;
    if (position->field_50 == nullptr) {
        position->field_50 = static_cast<Unk_32c870_T*>(
            Unk_24bbbb8->field_150.GetAndAddRef(position->field_c));
    }
    Unk_32c870_T* curves = position->field_50;
    Unk_32c870_Ray* ray = rays->field_0;
    do {
        u64 listener = ray->field_50;
        f32 dry;
        f32 user;
        f32 game;
        Unk_32c870(curves, level, ray, &ray->field_5c, &dry, &user, &game);
        f32 occlusion = 1.0f;
        if (Unk_24bbc00->IsEnabled(3))
            occlusion = Unk_24bbc00->field_8[3].Unk_Map(ray->field_3c * 100.0f);
        f32 obstruction = occlusion;
        if (Unk_24bbc00->IsEnabled(0))
            obstruction *= Unk_24bbc00->field_8[0].Unk_Map(ray->field_40 * 100.0f);
        Unk_24bcaf8_Data_0* data = Unk_395830(self->field_10);
        while (!data->field_b8)
            data = Unk_3e5160_Get();
        Unk_359880_Key key{};
        key.field_0 = listener;
        f32 gain = Unk_359880(data->field_20, key);
        ray->field_30 = dry * gain * obstruction;
        ray->field_34 = user * occlusion;
        ray->field_38 = game * occlusion;
    } while (++ray != rays->field_0 + rays->field_8);
}

// 0x710032c870
void Unk_32c870(Unk_32c870_T* self, f32 level, Unk_32c870_Ray* ray, f32* cone, f32* dry,
                f32* user, f32* game) {
    if (self != nullptr) {
        f32 distance = ray->field_24;
        Unk_32c870_Curve* curve = self->GetCurve(0);
        f32 value = curve != nullptr ? curve->Unk_Map(distance) : 1.0f;
        *dry = value;

        Unk_32c870_Curve* other = self->GetCurve(1);
        if (other == curve)
            *user = value;
        else if (other != nullptr)
            *user = other->Unk_Map(distance);
        else
            *user = 1.0f;

        other = self->GetCurve(2);
        if (other == curve)
            *game = value;
        else if (other != nullptr)
            *game = other->Unk_Map(distance);
        else
            *game = 1.0f;

        if (self->field_a7_0) {
            *cone = Unk_3694d0(self->field_18, 0.0f, self->field_1c, 1.0f, ray->field_28);
            *dry *= Unk_FromDecibels(*cone * level);
        } else {
            *cone = 1.0f;
        }
    } else {
        *cone = 1.0f;
        *dry = 1.0f;
        *user = 1.0f;
        *game = 1.0f;
    }
}
