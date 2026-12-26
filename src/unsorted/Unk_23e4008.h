#pragma once
// The camera that follows (vtable 0x71023e4008): its constructor is in
// src/unsorted/Unk_ce7610.cpp, what it does in a frame in
// src/unsorted/Unk_ce7e10.cpp. Placeholder names: rename once the class is
// known.
#include <arm_neon.h>

#include <types.h>

#include "unsorted/Unk_23de150.h"

struct Unk_ce7e10_Vector {
    // Every component on its own, not the vector as a whole.
    Unk_ce7e10_Vector() {
        f32* values = reinterpret_cast<f32*>(&v);
        for (int i = 0; i < 4; ++i)
            values[i] = 0.0f;
    }
    Unk_ce7e10_Vector(float32x4_t value) : v(value) {}

    float32x4_t v;
};
inline Unk_ce7e10_Vector operator+(const Unk_ce7e10_Vector& a, const Unk_ce7e10_Vector& b) {
    return {vaddq_f32(a.v, b.v)};
}
inline Unk_ce7e10_Vector operator-(const Unk_ce7e10_Vector& a, const Unk_ce7e10_Vector& b) {
    return {vsubq_f32(a.v, b.v)};
}
inline Unk_ce7e10_Vector operator*(const Unk_ce7e10_Vector& a, f32 b) {
    return {vmulq_n_f32(a.v, b)};
}
template <class T>
inline T Unk_Mix(const T& from, const T& to, f32 rate) {
    return from + (to - from) * rate;
}

// How far it is, and from which height.
struct Unk_ce7e10_Place {
    Unk_ce7e10_Place() {}
    Unk_ce7e10_Place(f32 far, const Unk_ce7e10_Vector& height) : field_0(far), field_10(height) {}

    f32 field_0 = 0.0f;
    Unk_ce7e10_Vector field_10;
};

// The state it goes to by itself.
struct Unk_ce7e10_Move {
    Unk_ce9be0_Value field_0;    // from
    Unk_d39c60_Target field_40;  // to
    f32 field_80 = 0.0f;         // how far it is, 0 to 1
};

// How it turns: angles, in radians.
extern f32 Unk_27db838;
extern f32 Unk_27db83c;
extern f32 Unk_27db840;
extern f32 Unk_27db844;
extern f32 Unk_27db848;
extern f32 Unk_27db84c;
// Where it looks from when it's far.
extern Unk_ce7e10_Vector Unk_27db850;

class Unk_23e4008 : public Unk_23de150 {
public:
    // 0x7100ce7610
    Unk_23e4008(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& field_78,
                const Unk_Table* table);
    ~Unk_23e4008() override;
    const Unk_239a418_Type* vf_type() override;
    void Unk_Turn(float32x4_t rotation) {
        reinterpret_cast<float32x4_t&>(field_a0) = rotation;
        field_c0 = 1;
    }
    void Unk_Move(float32x4_t place) {
        reinterpret_cast<float32x4_t&>(field_b0) = place;
        field_c0 = 1;
    }
    // Reads the two settings about the stick's axes.
    void Unk_ReadSettings(const Unk_239a418* settings);
    void vf18() override;

    bool field_3e0 = false;  // the settings that turn the stick's axes round
    bool field_3e1 = false;
    f32 field_3e4 = 0.0f;
    bool field_3e8 = false;
    bool field_3e9;
    s32 field_3ec = 0;
    Unk_ce7e10_Place field_3f0;
    Unk_ce7e10_Place field_410;
    Unk_ce7e10_Place field_430;
    s32 field_450;
    s32 field_454 = 0;
    f32 field_458 = Unk_27db838;
    f32 field_45c = Unk_27db83c;
    f32 field_460 = Unk_27db840;
    f32 field_464 = Unk_27db844;
    f32 field_468 = Unk_27db848;
    f32 field_46c = Unk_27db84c;
    f32 field_470 = 0.1f;
    f32 field_474 = 0.2f;
    s32 field_478 = 40;
    Unk_ce7e10_Place field_480;
    Unk_ce7e10_Place field_4a0;
    s32 field_4c0 = 20;
    u32 field_4c4 = 9;
    s32 field_4c8 = 2;
    bool field_4cc = false;
    Unk_ce7e10_Move field_4d0;
    Unk_ce7e10_Vector field_560;
    Unk_ce9be0_Value field_570;
    f32 field_5b0 = 100.0f;
    f32 field_5b4 = field_460;
    s32 field_5b8 = 30;
    s32 field_5bc = 9;
    bool field_5c0 = false;
    f32 field_5c4 = 0.0f;
    f32 field_5c8 = 0.0f;
    f32 field_5cc = 0.0f;
    bool field_5d0 = false;
    s32 field_5d4 = 15;
    u32 field_5d8 = 8;
    bool field_5dc = false;
    f32 field_5e0 = 0.0f;
    f32 field_5e4 = 0.0f;
    s32 field_5e8 = 0;
    bool field_5ec = false;
    u64 field_5f0 = 0xcbf29ce484222645;  // the hash of an empty name
    f32 field_5f8 = 0.0f;
    f32 field_5fc = 70.0f;
    f32 field_600 = 145.0f;
    f32 field_604 = 10.0f;
};
PKMN_OFFSET_ASSERT(Unk_23e4008, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_23e4008, field_450, 0x450);
PKMN_OFFSET_ASSERT(Unk_23e4008, field_480, 0x480);
PKMN_OFFSET_ASSERT(Unk_23e4008, field_4d0, 0x4d0);
PKMN_OFFSET_ASSERT(Unk_23e4008, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_23e4008, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_23e4008, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23e4008, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23e4008, field_604, 0x604);
PKMN_SIZE_ASSERT(Unk_23e4008, 0x610);
