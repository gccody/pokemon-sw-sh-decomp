#pragma once
// A class on gflib3's reference-counted object (vtable 0x7102435cb8): a
// vector of named entries, with room for ten from the start
// (src/unsorted/unk_133d350/Unk_13d39c0.cpp). Placeholder names: rename once
// the class is known.
#include <arm_neon.h>

#include <vector>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_d0c0.h"

struct Unk_13d4010_Vector {
    float32x4_t v;
};

// The vector's element: a name, two vectors and two numbers.
struct Unk_13d4010 {
    Unk_d0c0_String field_0;
    Unk_13d4010_Vector field_10;
    Unk_13d4010_Vector field_20;
    f32 field_30;
    f32 field_34;
};
static_assert(sizeof(Unk_13d4010) == 0x40, "Unk_13d4010");

class Unk_2435cb8 : public Unk_239a418 {
public:
    // Its type, whose parent is the object's.
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    Unk_2435cb8();
    ~Unk_2435cb8() override;
    // 0x71013d3b80, inline: it comes out with the vtable here, and so do its
    // thunks (0x71013d3e30 at +0x48, 0x71013d3e40 at +0x50).
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    // Adds an entry.
    void Unk_13d3830(const Unk_5cfaf0_Name& name, float32x4_t a, float32x4_t b, f32 c, f32 d);

    std::vector<Unk_13d4010, Unk_2771620_Allocator<Unk_13d4010>> field_60;
};
static_assert(sizeof(Unk_2435cb8) == 0x90, "Unk_2435cb8");
