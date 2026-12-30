// Scope: common
//
// Unk_d15690_Object (vtable 0x71023e86b0, Unk_23e86b0 where its type getter is
// generated), one of the objects the classes on Unk_23e14a8 make
// (src/unsorted/Unk_23e14a8.h, where it is declared by its size only), on
// Unk_ce3a10_Object (src/field/content/Unk_ce3a10.cpp, declared in
// src/unsorted/Unk_d56dd0.h): its constructor, its slot 19, which runs it by
// its mode, what its modes 1 and 3 run, what sets the values its first mode runs
// with, its slot 69 and its destructor's D0 and thunks. Placeholder names: rename once the classes
// are known.
#include "unsorted/Unk_d56dd0.h"

#include <arm_neon.h>
#include <types.h>

#include <algorithm>
#include <vector>

#include "gflib3/Unk_239a418.h"

// What field_350 points to, as vf69 uses it: a reference to a handle.
struct Unk_d16120_Owner {
    u8 _0[0x80];
    Unk_239a418_Ref<Unk_239a418_Handle> field_80;
};
PKMN_OFFSET_ASSERT(Unk_d16120_Owner, field_80, 0x80);

// The class on Unk_5cbe20 (src/gflib3/Unk_5cb760.cpp) the owner's handle
// holds, as vf69 uses it: its type getter is called out of line
// (0x71005cbcf0).
class Unk_23991b0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x100];
    u64 field_160;
};
PKMN_OFFSET_ASSERT(Unk_23991b0, field_160, 0x160);

// A vector of four floats held in a NEON register, made of two halves put
// together as 64-bit lanes.
struct Unk_d157d0_Vector {
    Unk_d157d0_Vector(f32 x, f32 y, f32 z)
        : value(vreinterpretq_f32_f64(vcombine_f64(vreinterpret_f64_f32(float32x2_t{x, y}),
                                                   vreinterpret_f64_f32(float32x2_t{z, 0.0f})))) {}

    float32x4_t value;
};
PKMN_SIZE_ASSERT(Unk_d157d0_Vector, 0x10);

// The object it changes the look of: its scale, and whether it has to be brought up to date.
struct Unk_d157d0_Node {
    void Unk_SetScale(const Unk_d157d0_Vector& scale) {
        field_d0 = scale;
        field_c0 = true;
    }

    u8 _0[0xc0];
    bool field_c0;
    Unk_d157d0_Vector field_d0;
};
PKMN_OFFSET_ASSERT(Unk_d157d0_Node, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_d157d0_Node, field_d0, 0xd0);

// The names of a model's material parameters, by their type.
struct Unk_d157d0_Name {
    u64 field_0;  // its hash
    u8 _8[0x18];
};
PKMN_SIZE_ASSERT(Unk_d157d0_Name, 0x20);
struct Unk_d157d0_Names {
    u8 _0[0xa8];
    std::vector<Unk_d157d0_Name> field_a8;  // the numbers'
    u8 _c0[0x18];
    std::vector<Unk_d157d0_Name> field_d8;  // the vectors'
};
PKMN_OFFSET_ASSERT(Unk_d157d0_Names, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_d157d0_Names, field_d8, 0xd8);
struct Unk_d157d0_Resource {
    u8 _0[0x290];
    const Unk_d157d0_Names* field_290;
};
PKMN_OFFSET_ASSERT(Unk_d157d0_Resource, field_290, 0x290);

// A material's parameters.
struct Unk_d157d0_Values {
    u8 _0[0x50];
    std::vector<f32> field_50;
    u8 _68[0x18];
    std::vector<Unk_d157d0_Vector> field_80;
};
PKMN_OFFSET_ASSERT(Unk_d157d0_Values, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_d157d0_Values, field_80, 0x80);

// The index of a parameter, or -1.
inline s32 Unk_IndexOf(const std::vector<Unk_d157d0_Name>& names, const u64& name) {
    const auto it = std::find_if(names.begin(), names.end(), [&name](const Unk_d157d0_Name& entry) {
        return entry.field_0 == name;
    });
    return it != names.end() ? static_cast<s32>(std::distance(names.begin(), it)) : -1;
}

// The model.
class Unk_239ca40 {
public:
    void Unk_SetVector(u64 name, const Unk_d157d0_Vector& value) {
        const s32 index = Unk_IndexOf(field_218->field_290->field_d8, name);
        field_320.at(0).field_80.at(index) = value;
    }
    void Unk_SetNumber(u64 name, f32 value) {
        const s32 index = Unk_IndexOf(field_218->field_290->field_a8, name);
        field_320.at(0).field_50.at(index) = value;
    }

    u8 _0[0x218];
    const Unk_d157d0_Resource* field_218;
    u8 _220[0x100];
    std::vector<Unk_d157d0_Values> field_320;
};
PKMN_OFFSET_ASSERT(Unk_239ca40, field_218, 0x218);
PKMN_OFFSET_ASSERT(Unk_239ca40, field_320, 0x320);

struct Unk_27771c8;
template <typename>
struct Unk_59bee0_Tag {
    u64 _0;
};
template <class T>
T* Unk_59bee0(Unk_27771c8* owner, const Unk_59bee0_Tag<T>& tag);

inline f32 Unk_Between(f32 from, f32 to, f32 at) {
    return from + at * (to - from);
}

// Its slots are its key function's TU's: its vtable, its D0 (0x7100d161e0) and
// its destructor thunks (0x7100d162e0/0x7100d16330 for +0x48,
// 0x7100d164e0/0x7100d16530 for +0x50) are emitted here. Its D2 is the base's
// (inlined into them). 16-byte aligned, as the objects are.
class alignas(16) Unk_d15690_Object : public Unk_ce3a10_Object {
public:
    Unk_d15690_Object(Unk_239a418_Allocator* allocator,
                      Unk_ccb8c0_Field78& field_78,
                      Unk_ccb8c0_Arg* arg);
    // Inline: the class has nothing of its own to destroy.
    ~Unk_d15690_Object() override {}
    void vf19() override;
    bool vf69() override;

    // What modes 1 and 3 run.
    void Unk_d157d0();
    void Unk_d15c50();
    // 0x7100d160d0: the values mode 1 runs with, and mode 1 started.
    void Unk_d160d0(f32 a, f32 x, f32 y, f32 z, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g);

    u64 field_550;
    f32 field_558;
    float32x4_t field_560;
    f32 field_570;
    f32 field_574;
    f32 field_578;
    f32 field_57c;
    float32x4_t field_580;
    f32 field_590;
    f32 field_594;
    f32 field_598;
    f32 field_59c;
    f32 field_5a0;  // how long mode 2 waits
    f32 field_5a4;
    u8 _5a8[8];
    u32 field_5b0;  // the mode: 0 when idle
    f32 field_5b4;
    f32 field_5b8;  // the step of mode 2's time
    f32 field_5bc;  // mode 2's time
    u32 field_5c0;
};
static_assert(sizeof(Unk_d15690_Object) == 0x5d0, "Unk_d15690_Object");
PKMN_OFFSET_ASSERT(Unk_d15690_Object, field_550, 0x550);
PKMN_OFFSET_ASSERT(Unk_d15690_Object, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_d15690_Object, field_580, 0x580);
PKMN_OFFSET_ASSERT(Unk_d15690_Object, field_5a4, 0x5a4);
PKMN_OFFSET_ASSERT(Unk_d15690_Object, field_5b0, 0x5b0);
PKMN_OFFSET_ASSERT(Unk_d15690_Object, field_5c0, 0x5c0);

// 0x7100d15690
Unk_d15690_Object::Unk_d15690_Object(Unk_239a418_Allocator* allocator,
                                     Unk_ccb8c0_Field78& field_78,
                                     Unk_ccb8c0_Arg* arg)
    : Unk_ce3a10_Object(allocator, field_78, arg),
      field_550(0),
      field_558(0.5f),
      field_560{1.0f, 1.0f, 1.0f, 0.0f},
      field_570(40.0f),
      field_574(100.0f),
      field_578(1.0f),
      field_57c(4.0f),
      field_580{1.0f, 1.0f, 1.0f, 0.0f},
      field_590(700.0f),
      field_594(600.0f),
      field_598(1.0f),
      field_59c(1.5f),
      field_5a0(2.0f),
      field_5a4(5.0f),
      field_5b0(0),
      field_5b4(30.0f),
      field_5b8(1.0f / 30.0f),
      field_5bc(0.0f),
      field_5c0(0) {}

// 0x7100d15740
void Unk_d15690_Object::vf19() {
    Unk_ce3a10_Object::vf19();
    switch (field_5b0) {
        case 1:
            Unk_d157d0();
            break;
        case 2:
            field_5bc += field_5b8;
            if (field_5bc >= field_5a0) {
                field_5bc = 0.0f;
                field_5b0 = 3;
            }
            break;
        case 3:
            Unk_d15c50();
            break;
    }
}

// 0x7100d157d0: from the first look to the second, then mode 2.
void Unk_d15690_Object::Unk_d157d0() {
    const u64 shown = field_550;
    if (shown == 0 || field_59c <= 0.0f) {
        field_5b0 = 0;
        field_5bc = 0.0f;
        return;
    }
    field_5bc += field_5b8;
    f32 at = field_5bc / field_59c;
    if (at >= 1.0f) {
        at = 1.0f;
        field_5bc = 0.0f;
        field_5b0 = 2;
    }
    const f32 scale = Unk_Between(field_558, field_57c, at);
    const float32x4_t color0 = field_560;
    const float32x4_t color1 = field_580;
    const f32 a0 = field_570;
    const f32 a1 = field_590;
    const f32 b0 = field_574;
    const f32 b1 = field_594;
    const f32 c0 = field_578;
    const f32 c1 = field_598;
    reinterpret_cast<Unk_d157d0_Node*>(shown)->Unk_SetScale(Unk_d157d0_Vector(scale, scale, scale));
    Unk_59bee0_Tag<Unk_239ca40> tag;
    Unk_239ca40* model = Unk_59bee0(reinterpret_cast<Unk_27771c8*>(shown), tag);
    if (model == nullptr)
        return;
    model->Unk_SetVector(
        0x28418c4c56d4c403,
        Unk_d157d0_Vector(Unk_Between(vgetq_lane_f32(color0, 0), vgetq_lane_f32(color1, 0), at),
                          Unk_Between(vgetq_lane_f32(color0, 1), vgetq_lane_f32(color1, 1), at),
                          Unk_Between(vgetq_lane_f32(color0, 2), vgetq_lane_f32(color1, 2), at)));
    model->Unk_SetNumber(0x87ed00220624b82d, Unk_Between(a0, a1, at));
    model->Unk_SetNumber(0xaa0489b18b5ecf90, Unk_Between(b0, b1, at));
    model->Unk_SetNumber(0x1ba3333260ea8418, Unk_Between(c0, c1, at));
}

// 0x7100d15c50: back to the first look, then idle.
void Unk_d15690_Object::Unk_d15c50() {
    const u64 shown = field_550;
    if (shown == 0 || field_5a4 <= 0.0f) {
        field_5b0 = 0;
        field_5bc = 0.0f;
        return;
    }
    field_5bc += field_5b8;
    f32 at = field_5bc / field_5a4;
    if (at >= 1.0f) {
        at = 1.0f;
        field_5bc = 0.0f;
        field_5b0 = 0;
    }
    const f32 scale = Unk_Between(field_57c, field_558, at);
    const float32x4_t color0 = field_580;
    const float32x4_t color1 = field_560;
    const f32 a0 = field_590;
    const f32 a1 = field_570;
    const f32 b0 = field_594;
    const f32 b1 = field_574;
    const f32 c0 = field_598;
    const f32 c1 = field_578;
    reinterpret_cast<Unk_d157d0_Node*>(shown)->Unk_SetScale(Unk_d157d0_Vector(scale, scale, scale));
    Unk_59bee0_Tag<Unk_239ca40> tag;
    Unk_239ca40* model = Unk_59bee0(reinterpret_cast<Unk_27771c8*>(shown), tag);
    if (model == nullptr)
        return;
    model->Unk_SetVector(
        0x28418c4c56d4c403,
        Unk_d157d0_Vector(Unk_Between(vgetq_lane_f32(color0, 0), vgetq_lane_f32(color1, 0), at),
                          Unk_Between(vgetq_lane_f32(color0, 1), vgetq_lane_f32(color1, 1), at),
                          Unk_Between(vgetq_lane_f32(color0, 2), vgetq_lane_f32(color1, 2), at)));
    model->Unk_SetNumber(0x87ed00220624b82d, Unk_Between(a0, a1, at));
    model->Unk_SetNumber(0xaa0489b18b5ecf90, Unk_Between(b0, b1, at));
    model->Unk_SetNumber(0x1ba3333260ea8418, Unk_Between(c0, c1, at));
}

// 0x7100d160d0
void Unk_d15690_Object::Unk_d160d0(f32 a,
                                   f32 x,
                                   f32 y,
                                   f32 z,
                                   f32 b,
                                   f32 c,
                                   f32 d,
                                   f32 e,
                                   f32 f,
                                   f32 g) {
    field_57c = a;
    field_580 = float32x4_t{x, y, z, 0.0f};
    field_590 = b;
    field_594 = c;
    field_598 = d;
    field_59c = e;
    field_5a0 = f;
    field_5a4 = g;
    field_5bc = 0.0f;
    field_5b0 = 1;
}

// 0x7100d16120: while it's idle, whether the object field_350's handle holds
// (while it's alive) has its field_160, as the base's.
bool Unk_d15690_Object::vf69() {
    if (field_5b0 != 0)
        return false;
    Unk_d16120_Owner* owner = reinterpret_cast<Unk_d16120_Owner*>(field_350);
    if (owner == nullptr)
        return false;
    // A copy that tests the pointer it stored (Unk_239a418_Ref2): the handle's
    // +0x48 interface stays in a register for the release.
    Unk_239a418_Ref2<Unk_239a418_Handle> handle = owner->field_80;
    if (handle.m_ptr == nullptr || handle.m_ptr->field_54.load() == 0)
        return false;
    // Its type is walked up to Unk_23991b0's without an end test, and it is
    // cast as a reference (no null test), as in src/unsorted/Unk_12536b0.cpp.
    Unk_239a498* object = reinterpret_cast<Unk_239a498*>(handle.m_ptr->field_60);
    const Unk_239a418_Type* type = object->vf_type();
    const Unk_239a418_Type* kind = Unk_23991b0::Unk_GetType();
    while (type != kind)
        type = type->field_0;
    return static_cast<Unk_23991b0&>(*object).field_160 != 0;
}
