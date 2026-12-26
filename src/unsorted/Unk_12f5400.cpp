// Scope: common
// Members of a vector of callbacks (Unk_236d2e8) with their settings, and the constructor of the
// scene's object that has it: nine references, three lists and two files.
// Placeholder names: rename and move once the classes are known.
#include <vector>

#include <types.h>

#include "gflib3/Unk_1f07ae0.h"
#include "gflib3/Unk_5db1b0.h"
#include "unsorted/Unk_236d3d8.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_611bd0.h"

struct Unk_12f5400_Range {
    s32 field_0 = -1;
    u32 field_4 = 0x3f;
};

struct Unk_12f5400_Item {
    Unk_12f5400_Item() : field_0(), field_110(0) {}

    Unk_236d2e8 field_0;
    u64 field_110;
    Unk_12f5400_Range field_118;
};
PKMN_SIZE_ASSERT(Unk_12f5400_Item, 0x120);

// 0x71012f5400
template std::__vector_base<Unk_12f5400_Item,
                            Unk_2771620_Allocator<Unk_12f5400_Item>>::~__vector_base();

// 0x71012f5b10
template void std::vector<Unk_12f5400_Item, Unk_2771620_Allocator<Unk_12f5400_Item>>::__append(
    size_type);

// 0x71012f5e70
template void
std::vector<Unk_12f5400_Item, Unk_2771620_Allocator<Unk_12f5400_Item>>::__swap_out_circular_buffer(
    std::__split_buffer<Unk_12f5400_Item, Unk_2771620_Allocator<Unk_12f5400_Item>&>&);

// 0x71012f0400
template void std::vector<Unk_12f5400_Item, Unk_2771620_Allocator<Unk_12f5400_Item>>::resize(
    size_type);

// Unk_236d3d8 with vtables of their own.
class Unk_242ebf0 : public Unk_236d3d8 {};
class Unk_23c1480 : public Unk_236d3d8 {};

struct Unk_12ef8f0_Matrix {
    f32 field_0[4][4];
};

struct Unk_12ef8f0_Pair {
    Unk_12ef8f0_Pair() : field_0(0), field_8(0) {}

    u64 field_0;
    u64 field_8;
};

class Unk_242ead8 : public Unk_2399bf0 {
public:
    Unk_242ead8();
    ~Unk_242ead8() override;
    const Unk_239a418_Type* vf_type() override;
    void vf13(const Unk_23c1b18_Arg13* arg) override;

    bool field_75;
    Unk_239a418_Ref<Unk_239a418> field_78;
    Unk_239a418_Ref<Unk_239a418> field_80;
    Unk_239a418_Ref<Unk_239a418> field_88;
    Unk_239a418_Ref<Unk_239a418> field_90;
    Unk_239a418_Ref<Unk_239a418> field_98;
    Unk_239a418_Ref<Unk_239a418> field_a0;
    Unk_239a418_Ref<Unk_239a418> field_a8;
    Unk_239a418_Ref<Unk_239a418> field_b0;
    Unk_239a418_Ref<Unk_239a418> field_b8;
    bool field_c0;
    bool field_c1;
    bool field_c2;
    std::vector<Unk_236d3d8, Unk_2771620_Allocator<Unk_236d3d8>> field_c8;
    std::vector<Unk_236d3d8, Unk_2771620_Allocator<Unk_236d3d8>> field_f8;
    std::vector<Unk_12f5400_Item, Unk_2771620_Allocator<Unk_12f5400_Item>> field_128;
    Unk_242ebf0 field_160;
    Unk_239a418_Ref<Unk_239a418> field_270;
    Unk_23c1480 field_280;
    bool field_390;
    alignas(16) Unk_12ef8f0_Pair field_3a0;
    bool field_3b0;
    alignas(16) Unk_12ef8f0_Matrix field_3c0;
    bool field_400;
};
PKMN_OFFSET_ASSERT(Unk_242ead8, field_75, 0x75);
PKMN_OFFSET_ASSERT(Unk_242ead8, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(Unk_242ead8, field_160, 0x160);
PKMN_OFFSET_ASSERT(Unk_242ead8, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_242ead8, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_242ead8, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_242ead8, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_242ead8, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_242ead8, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_242ead8, field_400, 0x400);

// 0x71012ef8f0
Unk_242ead8::Unk_242ead8()
    : Unk_2399bf0(Unk_2399bf0_Field60{0x80, 0x82, 0x01, 0x80}),
      field_75(false),
      field_c0(false),
      field_c1(false),
      field_c2(false),
      field_390(true),
      field_3b0(true),
      field_400(false) {
    field_3c0 = Unk_ConstantAs<Unk_12ef8f0_Matrix>(Unk_1f07b50);
}
