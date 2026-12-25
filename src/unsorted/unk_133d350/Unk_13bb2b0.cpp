// Scope: common
// A script command that adds an entry to the camera places' list: its name, a
// place, what it looks at and two numbers.
// Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"
#include "unsorted/unk_133d350/Unk_13d39c0.h"

struct Unk_66efd0;

struct Unk_24ba5a8_Data_0_b8 : public Unk_239a418 {
    u8 _60[0x190];
    Unk_239a418_Ref<Unk_2435cb8> field_1f0;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0_b8, field_1f0, 0x1f0);
struct Unk_24ba5a8_Data_0 {
    u8 _0[0xb8];
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8> field_b8;
};
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;

Unk_d0c0_String Unk_13b1210(Unk_66efd0* script, s64 index);

struct Unk_13bb2b0_Args {
    s64 field_0;
    s64 field_8;
    f64 field_10[3];
    f64 field_28[3];
    f64 field_40;
    f64 field_48;
};

// 0x71013bb2b0
u64 Unk_13bb2b0(Unk_66efd0* script, const Unk_13bb2b0_Args* args) {
    Unk_d0c0_String name = Unk_13b1210(script, args->field_8);
    float32x4_t a = {static_cast<f32>(args->field_10[0]), static_cast<f32>(args->field_10[1]),
                     static_cast<f32>(args->field_10[2]), 0.0f};
    float32x4_t b = {static_cast<f32>(args->field_28[0]), static_cast<f32>(args->field_28[1]),
                     static_cast<f32>(args->field_28[2]), 0.0f};
    f32 c = args->field_40;
    f32 d = args->field_48;
    Unk_239a418_Ref<Unk_24ba5a8_Data_0_b8> owner(Unk_24ba5a8->field_b8);
    Unk_239a418_Ref<Unk_2435cb8> list(owner.m_ptr->field_1f0);
    list.m_ptr->Unk_13d3830(name.Unk_5cfaf0(), a, b, c, d);
    return 1;
}
