#pragma once
// The class chain the field objects on Unk_ce3a10_Object
// (src/field/content/Unk_ce3a10.cpp) are built on, as that file declares it:
// Unk_23dcdd0, Unk_23ddd68 (with its member Unk_23dd610) and
// Unk_ce3a10_Object, and what the objects are made from. Placeholder names:
// rename once the classes are known.
#include <arm_neon.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_23dcdd0.h"
#include "unsorted/Unk_Table.h"

// What the objects are made from: the owner's field_78 and the table the
// class was made with (src/unsorted/Unk_23e14a8.h).
struct Unk_ccb8c0_Field78;
struct Unk_ccb8c0_Arg : Unk_Table {};

// A member of Unk_23ddd68 with a destructor of its own, out of line
// (0x7100c75b40, src/unsorted/virtual/Unk_c75b40.cpp).
class Unk_23dd610 {
public:
    virtual ~Unk_23dd610();

    u8 _8[0x18];
};
static_assert(sizeof(Unk_23dd610) == 0x20, "Unk_23dd610");

class Unk_23ddd68 : public Unk_23dcdd0 {
public:
    // 0x7100c84c30 (not decompiled): reads the table too.
    Unk_23ddd68(Unk_239a418_Allocator* allocator,
                Unk_ccb8c0_Field78& field_78,
                const Unk_Table* table);
    // 0x7100ce3b50: its D2, also the D2 (and D1) of the classes below.
    ~Unk_23ddd68() override {}
    const Unk_239a418_Type* vf_type() override;
    virtual bool vf69();

    // What its constructor stores from the table: words and vectors.
    u32 field_4b0;
    f32 field_4b4;
    float32x4_t field_4c0;
    float32x4_t field_4d0;
    float32x4_t field_4e0;
    u32 field_4f0;
    f32 field_4f4;
    float32x4_t field_500;
    float32x4_t field_510;
    float32x4_t field_520;
    Unk_23dd610 field_530;
};
static_assert(sizeof(Unk_23ddd68) == 0x550, "Unk_23ddd68");
PKMN_OFFSET_ASSERT(Unk_23ddd68, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_23ddd68, field_4f0, 0x4f0);
PKMN_OFFSET_ASSERT(Unk_23ddd68, field_500, 0x500);
PKMN_OFFSET_ASSERT(Unk_23ddd68, field_530, 0x530);

class Unk_ce3a10_Object : public Unk_23ddd68 {
public:
    Unk_ce3a10_Object(Unk_239a418_Allocator* allocator,
                      Unk_ccb8c0_Field78& field_78,
                      Unk_ccb8c0_Arg* arg);
    ~Unk_ce3a10_Object() override {}
    bool vf69() override;
    const Unk_239a418_Type* vf_type() override;
};
static_assert(sizeof(Unk_ce3a10_Object) == 0x550, "Unk_ce3a10_Object");
