// Scope: common
//
// The constructor of Unk_241f3f0 (vtable 0x710241f400), a class on Unk_27d8f98 with a position, a
// rotation and a scale that it gives objects, and two lists of references. Placeholder names:
// rename once the class is known.
#include <vector>

#include <types.h>

#include "gflib3/Unk_1f07ae0.h"
#include "unsorted/Unk_1163f80_Bases.h"
#include "unsorted/Unk_2771620.h"

class Unk_11b54e0_T_Object : public Unk_239a418 {};
struct Unk_11b54e0_T {
    Unk_239a418_Ref2<Unk_11b54e0_T_Object> field_0;
    u64 field_8;
};
class Unk_11b56c0_T_Object : public Unk_239a418 {};
struct Unk_11b56c0_T {
    Unk_239a418_Ref2<Unk_11b56c0_T_Object> field_0;
    u64 field_8;
};

// Four floats, kept with 4-byte alignment.
struct Unk_241f3f0_Vec {
    f32 x;
    f32 y;
    f32 z;
    f32 w;
};

class Unk_241f3f0 : public Unk_27d8f98 {
public:
    Unk_241f3f0();
    ~Unk_241f3f0() override;

    alignas(16) Unk_241f3f0_Vec field_80;
    Unk_241f3f0_Vec field_90;
    Unk_241f3f0_Vec field_a0;
    bool field_b0;
    std::vector<Unk_11b54e0_T, Unk_2771620_Allocator<Unk_11b54e0_T>> field_b8;
    std::vector<Unk_11b56c0_T, Unk_2771620_Allocator<Unk_11b56c0_T>> field_e8;
};
PKMN_OFFSET_ASSERT(Unk_241f3f0, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_241f3f0, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_241f3f0, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_241f3f0, field_e8, 0xe8);

// 0x71011b53d0
Unk_241f3f0::Unk_241f3f0()
    : Unk_27d8f98(5),
      field_80(),
      field_90(Unk_ConstantAs<Unk_241f3f0_Vec>(Unk_1f07bd0)),
      field_a0(Unk_ConstantAs<Unk_241f3f0_Vec>(Unk_1f07af0)),
      field_b0(true) {
    field_b8.reserve(8);
    field_e8.reserve(8);
}
