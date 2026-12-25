// Scope: common
// Script commands that start a particle effect, by the name of its file: at a
// place, or on another object's joint. Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_66efd0;

struct Unk_13c4b70_Vector {
    explicit Unk_13c4b70_Vector(f32 value) : Unk_13c4b70_Vector(value, value, value) {}
    Unk_13c4b70_Vector(f32 x, f32 y, f32 z)
        : v(vcombine_f32(float32x2_t{x, y}, float32x2_t{z, 0.0f})) {}

    float32x4_t v;
};

struct Unk_13c4ce0_Args {
    s64 field_0;
    s64 field_8;
    f64 field_10[3];
    f64 field_28[3];
    f64 field_40;
    s64 field_48;
};
struct Unk_13c4b70_Args {
    s64 field_0;
    s64 field_8;
    s64 field_10;
    s64 field_18;
    f64 field_20[3];
    f64 field_38;
    s64 field_40;
    s64 field_48;
};

Unk_d0c0_String Unk_13b1210(Unk_66efd0* script, s64 index);
Unk_d0c0_String Unk_13c9630(void* format, void* name);
u64 Unk_d253d0(const Unk_5cfaf0_Name& name,
               const Unk_13c4b70_Vector& place,
               const Unk_13c4b70_Vector& scale,
               const Unk_13c4b70_Vector& angle,
               const s64& id);
u64 Unk_d24bf0(const Unk_5cfaf0_Name& name,
               const s64& target,
               const Unk_13c4b70_Vector& place,
               const Unk_13c4b70_Vector& scale,
               bool arg4,
               const Unk_5cfaf0_Name& joint,
               const s64& id);

// 0x71013c4b70
u64 Unk_13c4b70(Unk_66efd0* script, const Unk_13c4b70_Args* args) {
    Unk_d0c0_String name = Unk_13b1210(script, args->field_8);
    s64 target = args->field_10;
    Unk_d0c0_String joint = Unk_13b1210(script, args->field_18);
    Unk_13c4b70_Vector place(args->field_20[0], args->field_20[1], args->field_20[2]);
    Unk_13c4b70_Vector scale(args->field_38);
    bool arg4 = args->field_40 != 0;
    s64 id = args->field_48;
    name = Unk_13c9630(const_cast<char*>("bin/field/effect/particle/"), &name);
    return Unk_d24bf0(name.Unk_5cfaf0(), target, place, scale, arg4, joint.Unk_5cfaf0(), id);
}

// 0x71013c4ce0
u64 Unk_13c4ce0(Unk_66efd0* script, const Unk_13c4ce0_Args* args) {
    Unk_d0c0_String name = Unk_13b1210(script, args->field_8);
    Unk_13c4b70_Vector place(args->field_10[0], args->field_10[1], args->field_10[2]);
    Unk_13c4b70_Vector angle(args->field_28[0], args->field_28[1], args->field_28[2]);
    Unk_13c4b70_Vector scale(args->field_40);
    s64 id = args->field_48;
    name = Unk_13c9630(const_cast<char*>("bin/field/effect/particle/"), &name);
    return Unk_d253d0(name.Unk_5cfaf0(), place, scale, angle, id);
}
