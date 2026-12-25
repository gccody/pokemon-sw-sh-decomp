#pragma once
// gflib3's transform: a scale, a rotation and a translation (0x710065ccf0 to 0x710065cd90 set
// them). Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

struct Unk_2399d08_Fieldc0;
struct Unk_65cd50;
struct Unk_65cd50_arg1;
struct Unk_65cd70;
struct Unk_65cd70_arg1;
struct Unk_65cd90;
struct Unk_65cd90_arg1;
// (1, 1, 1, 0), (0, 0, 0, 1) and zero.
void Unk_65ccf0(Unk_2399d08_Fieldc0* self);
void Unk_65cd50_set(Unk_65cd50* self, const Unk_65cd50_arg1* value);
void Unk_65cd70_set(Unk_65cd70* self, const Unk_65cd70_arg1* value);
void Unk_65cd90_set(Unk_65cd90* self, const Unk_65cd90_arg1* value);

struct Unk_65ccf0_Vector {
    // (x, y, z, 0)
    static Unk_65ccf0_Vector Make(f32 x, f32 y, f32 z) {
        float32x2_t low = {x, y};
        float32x2_t high = {z, 0.0f};
        return {vcombine_f32(low, high)};
    }

    float32x4_t value;
};

struct Unk_65ccf0_Transform {
    Unk_65ccf0_Transform() { Unk_65ccf0(reinterpret_cast<Unk_2399d08_Fieldc0*>(this)); }

    void SetScale(const Unk_65ccf0_Vector& scale) {
        Unk_65cd50_set(reinterpret_cast<Unk_65cd50*>(this),
                       reinterpret_cast<const Unk_65cd50_arg1*>(&scale));
    }
    void SetRotation(const Unk_65ccf0_Vector& rotation) {
        Unk_65cd70_set(reinterpret_cast<Unk_65cd70*>(this),
                       reinterpret_cast<const Unk_65cd70_arg1*>(&rotation));
    }
    void SetTranslation(const Unk_65ccf0_Vector& translation) {
        Unk_65cd90_set(reinterpret_cast<Unk_65cd90*>(this),
                       reinterpret_cast<const Unk_65cd90_arg1*>(&translation));
    }

    Unk_65ccf0_Vector field_0;
    Unk_65ccf0_Vector field_10;
    Unk_65ccf0_Vector field_20;
};
PKMN_SIZE_ASSERT(Unk_65ccf0_Transform, 0x30);
