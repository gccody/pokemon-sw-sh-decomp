// Scope: common
// A model's step: made (kind 0), or shown at its size when the action's time comes and put
// away again (kind 1), then where its sound comes from.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_VectorMath.h"

class Unk_23a8158;
class Unk_23dcdd0;

struct Unk_68d930;
struct Unk_68da30;

struct Unk_d0a300_Self {
    u8 _0[0xa0];
    float32x4_t field_a0;
    float32x4_t field_b0;
    u8 _c0[0x4f4];
    f32 field_5b4;
    u8 _5b8[0x2d8];
    s32 field_890;
    u8 _894[0x32c];
    Unk_23a8158* field_bc0;
    u8 _bc8[0x18];
    s32 field_be0;
    u8 _be4[4];
    u8 field_be8[0x20];
    f32 field_c08;
};
PKMN_OFFSET_ASSERT(Unk_d0a300_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_d0a300_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_d0a300_Self, field_5b4, 0x5b4);
PKMN_OFFSET_ASSERT(Unk_d0a300_Self, field_890, 0x890);
PKMN_OFFSET_ASSERT(Unk_d0a300_Self, field_bc0, 0xbc0);
PKMN_OFFSET_ASSERT(Unk_d0a300_Self, field_be0, 0xbe0);
PKMN_OFFSET_ASSERT(Unk_d0a300_Self, field_be8, 0xbe8);
PKMN_OFFSET_ASSERT(Unk_d0a300_Self, field_c08, 0xc08);

// The size of a model's part, by axis.
struct Unk_d0a300_Part {
    void Unk_Set(f32 x, f32 y, f32 z) {
        const float32x4_t size = {x, y, z, 0.0f};
        float32x4_t other = field_130;
        other[0] = x;
        other[1] = y;
        const float32x4_t scaled = vmulq_f32(size, field_f0);
        field_120 = size;
        field_130 = other;
        field_140 = scaled;
    }

    u8 _0[0xf0];
    float32x4_t field_f0;
    u8 _100[0x20];
    float32x4_t field_120;
    float32x4_t field_130;
    float32x4_t field_140;
};
PKMN_OFFSET_ASSERT(Unk_d0a300_Part, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_d0a300_Part, field_120, 0x120);

bool Unk_c64330(void* self);
void Unk_d0a630(void* self);
void Unk_d4f5c0(void* self);
void Unk_c6d2d0(void* self, void* name, void* pose);
void Unk_c6ccb0(Unk_23dcdd0* self, const u64& name, bool a, bool b, bool c);
void Unk_c6ceb0(Unk_23dcdd0* self, const u64& name);
Unk_68d930* Unk_c6d590(void* self, void* name);
void Unk_68d930_set(Unk_68d930* self);
Unk_d0a300_Part* Unk_68da30_call(const Unk_68da30* self);
bool Unk_793ea0(Unk_23a8158* self, const void* arg1, u64 arg2, u64 arg3);

inline void* Unk_Name(const u64& name) {
    return const_cast<u64*>(&name);
}

// 0x7100d0a300
void Unk_d0a300(Unk_d0a300_Self* self) {
    if (!Unk_c64330(self)) {
        switch (self->field_890) {
            case 0:
                Unk_d0a630(self);
                break;
            case 1:
                switch (self->field_be0) {
                    case 1:
                        if (self->field_5b4 < 1.0f)
                            break;
                        Unk_c6d2d0(self, Unk_Name(0x538b73ebb59bd5b), self->field_be8);
                        Unk_c6ccb0(reinterpret_cast<Unk_23dcdd0*>(self), 0x538b73ebb59bd5b, true,
                                   false, false);
                        if (Unk_68d930* model = Unk_c6d590(self, Unk_Name(0x538b73ebb59bd5b))) {
                            const f32 size = self->field_c08;
                            Unk_68d930_set(model);
                            if (Unk_d0a300_Part* part =
                                    Unk_68da30_call(reinterpret_cast<const Unk_68da30*>(model)))
                                part->Unk_Set(size, size, size);
                        }
                        self->field_be0 = 2;
                        break;
                    case 3:
                        Unk_c6ceb0(reinterpret_cast<Unk_23dcdd0*>(self), 0x538b73ebb59bd5b);
                        self->field_be0 = 0;
                        break;
                }
                break;
        }
    }
    Unk_d4f5c0(self);
    if (Unk_23a8158* sound = self->field_bc0) {
        const float32x4_t front = Unk_Rotate(float32x4_t{0.0f, 0.0f, 1.0f, 0.0f}, self->field_a0);
        const float32x4_t top = Unk_Rotate(float32x4_t{0.0f, 1.0f, 0.0f, 0.0f}, self->field_a0);
        Unk_793ea0(sound, &self->field_b0, reinterpret_cast<u64>(&front),
                   reinterpret_cast<u64>(&top));
    }
}
