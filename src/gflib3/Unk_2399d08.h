#pragma once
// gflib3's class Unk_2399d08 (vtable 0x7102399d18), on Unk_2399bf0: src/gflib3/Unk_5db8e0.cpp has
// its constructor and its vtable. Placeholder names: rename once the class is known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_5db1b0.h"

struct Unk_5cfaf0_Name;

struct Unk_2399d08_Vector {
    float32x4_t field_0;
};
PKMN_SIZE_ASSERT(Unk_2399d08_Vector, 0x10);

// What slot 14 returns, in q0-q3: four vectors (a matrix, likely).
struct Unk_2399d08_Matrix {
    Unk_2399d08_Vector field_0[4];
};
PKMN_SIZE_ASSERT(Unk_2399d08_Matrix, 0x40);

// What +0xc0 holds, 0x30 bytes: two vectors and two words its initialiser
// (Unk_65ccf0) clears, from which Unk_65cdb0 makes the matrix.
struct Unk_2399d08_Fieldc0 {
    float32x4_t field_0;
    float32x4_t field_10;
    u64 field_20;
    u64 field_28;
};
PKMN_SIZE_ASSERT(Unk_2399d08_Fieldc0, 0x30);

// 0x710065ccf0 (not decompiled yet): sets both vectors from constants and
// clears the words.
void Unk_65ccf0(Unk_2399d08_Fieldc0* self);
// 0x710065cdb0
Unk_2399d08_Matrix Unk_65cdb0(const Unk_2399d08_Fieldc0* self);
// 0x710065cf90: the same, with the parent's scale taken out.
Unk_2399d08_Matrix Unk_65cf90(const Unk_2399d08_Fieldc0* self, const Unk_2399d08_Vector* scale);

// 0x710059b970 (not decompiled yet): the object's place, by way of its scene.
Unk_2399d08_Matrix Unk_59b970(void* self);

// claims Unk_2399d08
class Unk_2399d08 : public Unk_2399bf0 {
public:
    explicit Unk_2399d08(u8 arg);

    // Out of line: 0x7100619640 (too big to be inlined: vf_type and its
    // thunks tail-call it).
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_2399bf0::Unk_GetType());
        return &type;
    }

    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    // The matrix, made again from +0xc0 when that has changed (+0xf0). A model gives a joint's
    // (Unk_618c70).
    virtual Unk_2399d08_Matrix vf14(u32 joint) {
        if (field_f0) {
            field_80 = Unk_65cdb0(&field_c0);
            field_f0 = 0;
        }
        return field_80;
    }
    // A joint's place, and the joint with a name.
    virtual Unk_2399d08_Matrix vf15(u32 joint) { return Unk_59b970(this); }
    virtual u32 vf16(const Unk_5cfaf0_Name& name) { return 0; }

    Unk_2399d08_Matrix field_80;
    Unk_2399d08_Fieldc0 field_c0;
    u8 field_f0;
};
PKMN_OFFSET_ASSERT(Unk_2399d08, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_2399d08, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_2399d08, field_f0, 0xf0);
