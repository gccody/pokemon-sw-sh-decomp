#pragma once
// A camera's settings, as gflib3's Unk_239e300 reads them from its file
// (src/unsorted/Unk_637df0.cpp) and Unk_631990 applies them. Placeholder
// names: rename once the classes are known.
#include <arm_neon.h>
#include <cstring>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_d0c0.h"

// A vector of four floats held in a NEON register, made of two halves.
struct Unk_239e300_Vector {
    Unk_239e300_Vector(f32 x, f32 y, f32 z, f32 w)
        : value(vcombine_f32(float32x2_t{x, y}, float32x2_t{z, w})) {}

    float32x4_t value;
};
PKMN_SIZE_ASSERT(Unk_239e300_Vector, 0x10);

// A hashed name (as Unk_8a9570_Name): its hash, its characters and their
// count, and the object that keeps them alive. The default one is "".
struct Unk_239e300_Name {
    Unk_239e300_Name() : field_0(0xcbf29ce484222645), field_8(""), field_10(0) {}
    explicit Unk_239e300_Name(const char* str) : Unk_239e300_Name(str, std::strlen(str)) {}
    Unk_239e300_Name(const char* str, u64 count)
        : field_0(Unk_5cfaf0_Name::Hash(str)), field_8(str), field_10(count) {}
    Unk_239e300_Name(Unk_239e300_Name&& other) = default;
    Unk_239e300_Name& operator=(Unk_239e300_Name&& other) = default;

    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
};
PKMN_SIZE_ASSERT(Unk_239e300_Name, 0x20);

// What the buffer holds, read out of it.
struct Unk_239e300_Data {
    Unk_239e300_Name field_0;
    u32 field_20 = 0;
    f32 field_24 = 0.0f;
    f32 field_28 = 0.0f;
    f32 field_2c = 0.0f;
    Unk_239e300_Vector field_30{0.0f, 0.0f, 0.0f, 0.0f};
    Unk_239e300_Vector field_40{0.0f, 0.0f, 0.0f, 0.0f};
    Unk_239e300_Vector field_50{0.0f, 1.0f, 0.0f, 0.0f};
    Unk_239e300_Vector field_60{0.0f, 0.0f, 0.0f, 0.0f};
    bool field_70 = false;
    f32 field_74 = 0.0f;
    f32 field_78 = 0.0f;
    f32 field_7c = 0.0f;
    f32 field_80 = 0.0f;
};
PKMN_SIZE_ASSERT(Unk_239e300_Data, 0x90);
PKMN_OFFSET_ASSERT(Unk_239e300_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_239e300_Data, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_239e300_Data, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_239e300_Data, field_80, 0x80);
