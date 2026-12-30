// Scope: common
// An effect that is at its owner's place at one of several levels of detail, fades with what is
// in front of it, and switches the motion that its players add on top of theirs between two of a
// shared set. Placeholder names: rename once the classes are known.
#include <arm_neon.h>

#include "contents/pokecamp/source/Unk_1172690.h"
#include "contents/pokecamp/source/Unk_LockIf.h"
#include "unsorted/Unk_64e0a0.h"

// The set the motions are copied from (src/unsorted/Unk_c53f50.cpp).
class Unk_23dc5b8 : public Unk_239a418 {
public:
    u8 _60[0x9fa0];
    Unk_239f128 field_a000;
    Unk_239f128 field_a110;
};
PKMN_OFFSET_ASSERT(Unk_23dc5b8, field_a000, 0xa000);
PKMN_OFFSET_ASSERT(Unk_23dc5b8, field_a110, 0xa110);

struct Unk_cb0310_Owner {
    u8 _0[0x3e8];
    Unk_239a418_Ref2<Unk_23dc5b8> field_3e8;
};
PKMN_OFFSET_ASSERT(Unk_cb0310_Owner, field_3e8, 0x3e8);

struct Unk_23e1050_Vector {
    float32x4_t v;
};
PKMN_SIZE_ASSERT(Unk_23e1050_Vector, 0x10);
struct Unk_23e1050_Matrix {
    Unk_23e1050_Vector rows[4];
};
PKMN_SIZE_ASSERT(Unk_23e1050_Matrix, 0x40);

// What it is on: where that is.
struct Unk_23e1050_Owner {
    u8 _0[0xb0];
    Unk_23e1050_Vector field_b0;
};
PKMN_OFFSET_ASSERT(Unk_23e1050_Owner, field_b0, 0xb0);

// Whether a place is on the screen, and how deep what is drawn there is.
struct Unk_23e1050_Depth {
    bool field_0;
    f32 field_4;
};
PKMN_SIZE_ASSERT(Unk_23e1050_Depth, 0x8);

// src/unsorted/leaf/Unk_ed29e0.cpp, src/unsorted/Unk_ed3100.cpp and src/unsorted/lifted/
// Unk_ed2fe0.cpp: the levels of detail.
struct Unk_ed30f0;
Unk_23e1050_Depth Unk_ed30f0_call(const Unk_ed30f0* self, void* matrix, void* at, u32 level);
struct Unk_ed3140_Self;
s32 Unk_ed3140(Unk_ed3140_Self* self, const float32x4_t* at);
struct Unk_ed3100_Self;
struct Unk_Matrix4;
void Unk_ed3100(Unk_ed3100_Self* self, const Unk_Matrix4& matrix, const float32x4_t& at, u32 level);
u64 Unk_ed30d0(void* self, u32 level);

bool Unk_64ece0(void* player, u64 index);

// src/unsorted/leaf/Unk_ca7d40.cpp: the callable's functions.
struct Unk_cb12a0;
struct Unk_cb12c0;
struct Unk_cb12c0_arg1;
struct Unk_cb12d0;
struct Unk_cb12d0_arg1;
void Unk_cb12a0_call(Unk_cb12a0* self, const f32* value);
void Unk_cb12b0_update();
void Unk_cb12c0_set(const Unk_cb12c0* self, Unk_cb12c0_arg1* value);
void Unk_cb12d0_set(const Unk_cb12d0* self, Unk_cb12d0_arg1* value);

extern bool Unk_23e1048;  // whether it fades
extern bool Unk_27da7a8;
extern bool Unk_27da7a9;  // whether all are hidden

// vtable 0x71023e1060.
class Unk_23e1050 : public Unk_2399bf0 {
public:
    ~Unk_23e1050() override;
    const Unk_239a418_Type* vf_type() override;
    void vf13(const Unk_23c1b18_Arg13* arg) override;

    // 1 if nothing is in front of where it was, nor of `at`.
    f32 Unk_GetShown(const Unk_23e1050_Vector& at) {
        if (field_a4 < 0)
            return 0.0f;
        const Unk_23e1050_Depth own = Unk_GetDepth(field_90);
        const Unk_23e1050_Depth above = Unk_GetDepth(at);
        if (!own.field_0)
            return 0.0f;
        const bool ownHidden = !(field_130 <= own.field_4);
        const bool aboveHidden = !above.field_0 || !(field_130 <= above.field_4);
        if (ownHidden || aboveHidden)
            return 0.0f;
        return 1.0f;
    }
    Unk_23e1050_Depth Unk_GetDepth(const Unk_23e1050_Vector& at) {
        return Unk_ed30f0_call(reinterpret_cast<const Unk_ed30f0*>(field_78), &field_f0,
                               const_cast<Unk_23e1050_Vector*>(&at), field_a4);
    }

    void* field_78;               // its levels of detail
    Unk_23e1050_Vector field_80;  // where it is
    Unk_23e1050_Vector field_90;  // where it was
    s32 field_a0;                 // its level, or -1
    s32 field_a4;                 // its level before
    Unk_23e1050_Matrix field_b0;  // the camera's matrix
    Unk_23e1050_Matrix field_f0;  // and the one before
    f32 field_130;
    u8 _134[0xc];
    s32 field_140;
    Unk_239f010* field_148[32];
    f32 field_248;  // how much of it is shown
    f32 field_24c;  // how long it takes to fade
    f32 field_250;  // how high it is
    u64 field_258[32];
    Unk_cb0310_Owner* field_358;
    bool field_360;
    bool field_361;
    bool field_362;
    bool field_363;
};
PKMN_OFFSET_ASSERT(Unk_23e1050, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_23e1050, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_23e1050, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_23e1050, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_23e1050, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_23e1050, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_23e1050, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_23e1050, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_23e1050, field_248, 0x248);
PKMN_OFFSET_ASSERT(Unk_23e1050, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_23e1050, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_23e1050, field_358, 0x358);
PKMN_OFFSET_ASSERT(Unk_23e1050, field_360, 0x360);

inline Unk_239f128 Unk_Motion(Unk_23e1050* self, bool on) {
    Unk_239a418_Ref2<Unk_23dc5b8> object = self->field_358->field_3e8;
    if (on)
        return object.m_ptr->field_a110;
    return object.m_ptr->field_a000;
}

// 0x7100cb0310
void Unk_cb0310(Unk_23e1050* self, bool on) {
    if (on == self->field_360)
        return;
    Unk_239f128 motion = Unk_Motion(self, on);
    for (s32 i = 0; i < self->field_140; ++i) {
        self->field_148[i]->Unk_64e980(self->field_258[i]);
        self->field_258[i] = self->field_148[i]->Unk_64e510(motion, self->field_248);
    }
    self->field_360 = on;
}

// 0x7100cb09f0
// The easing of the fade: none.
f32 Unk_cb09f0(f32 value) {
    return value;
}

struct Unk_cb0600_Ease : Unk_64ee60_Callable {
    explicit Unk_cb0600_Ease(f32 (*function)(f32)) {
        *reinterpret_cast<f32 (**)(f32)>(field_20) = function;
        field_0.field_0 = reinterpret_cast<void (*)(void*)>(&Unk_cb12a0_call);
        field_0.field_8 = reinterpret_cast<void (*)(void*)>(&Unk_cb12b0_update);
        field_0.field_10 = reinterpret_cast<void (*)(const void*, void*)>(&Unk_cb12c0_set);
        field_0.field_18 = reinterpret_cast<void (*)(void*, void*)>(&Unk_cb12d0_set);
    }
};

// Draws at a place.
inline void Unk_cb0600_Draw(void* levels,
                            const Unk_23e1050_Matrix& matrix,
                            const Unk_23e1050_Vector& at,
                            s32 level) {
    Unk_ed3100(static_cast<Unk_ed3100_Self*>(levels), reinterpret_cast<const Unk_Matrix4&>(matrix),
               reinterpret_cast<const float32x4_t&>(at), level);
}

// 0x7100cb0600
// NON_MATCHING: the order in which the two depths are taken out of their registers.
void Unk_23e1050::vf13(const Unk_23c1b18_Arg13*) {
    if (field_362)
        return;
    const float32x4_t up = vcombine_f32(float32x2_t{0.0f, field_250}, float32x2_t{0.0f, 0.0f});
    Unk_23e1050_Vector top;
    top.v = field_90.v + up;
    f32 shown = Unk_GetShown(top);
    if (field_363 || Unk_27da7a9)
        shown = 0.0f;
    if (Unk_23e1048 && field_361 && field_248 != shown) {
        bool any = false;
        for (s32 i = 0; i < field_140; ++i) {
            if (!Unk_64ece0(field_148[i], 0)) {
                field_148[i]->Unk_64ebb0(0, field_248, shown, field_24c,
                                         Unk_cb0600_Ease(&Unk_cb09f0));
                any = true;
            }
        }
        if (any)
            field_248 = shown;
    }

    field_90 = field_80;
    field_a4 = field_a0;
    field_f0 = field_b0;
    Unk_23e1050_Vector at = {};
    Unk_239a418_Ref<Unk_27771c8> owner;
    {
        Unk_239a418_Ref<Unk_27771c8> locked =
            Unk_LockIf<Unk_27771c8>(reinterpret_cast<Unk_239a418_Handle*>(field_68.m_ptr));
        std::swap(owner.m_ptr, locked.m_ptr);
    }
    const Unk_23e1050_Owner* place = reinterpret_cast<const Unk_23e1050_Owner*>(owner.m_ptr);
    if (place != nullptr)
        at = place->field_b0;
    const s32 level = Unk_ed3140(static_cast<Unk_ed3140_Self*>(field_78), &at.v);
    if (level >= 0) {
        field_b0 = *reinterpret_cast<const Unk_23e1050_Matrix*>(Unk_ed30d0(field_78, level));
        field_80 = at;
        field_a0 = level;
        Unk_cb0600_Draw(field_78, field_b0, field_80, level);
        Unk_cb0600_Draw(field_78, field_b0, Unk_23e1050_Vector{up + field_80.v}, field_a0);
    }
    Unk_cb0310(this, Unk_27da7a8);
}
