// Scope: common
//
// The camp's part that places its objects (src/unsorted/Unk_1186160.cpp): its constructor.
// Placeholder names: rename once the class is known.
#include <arm_neon.h>

#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_1185dc0.h"

extern template void Unk_1185dc0_List::reserve(size_type);
extern template void Unk_118aa30_List::reserve(size_type);

class Unk_241cec0 : public Unk_239a4c0 {
public:
    explicit Unk_241cec0(u64 heap);
    ~Unk_241cec0() override;

    Unk_239a418_Allocator* field_58;
    u64 field_60;
    u32 field_68;
    u32 field_6c;
    Unk_1185dc0_List field_70;
    Unk_118aa30_List field_a0;
    Unk_239a418_Ref2<Unk_239a418_Handle> field_d0;
    Unk_239a418_Ref2<Unk_239a418_Handle> field_d8;
    float32x4_t field_e0;
};
PKMN_SIZE_ASSERT(Unk_241cec0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_241cec0, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_241cec0, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_241cec0, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_241cec0, field_e0, 0xe0);

// 0x7101185ce0 (Shield 0x7101185d10)
Unk_241cec0::Unk_241cec0(u64 heap)
    : field_58(reinterpret_cast<Unk_239a418_Allocator*>(heap)),
      field_60(0),
      field_68(0),
      field_6c(0),
      field_70(Unk_2771620_Allocator<Unk_1185dc0>(field_58)),
      field_a0(Unk_2771620_Allocator<Unk_118aa30_T>(field_58)),
      field_e0(vdupq_n_f32(0.0f)) {
    field_70.reserve(0x20);
    field_a0.reserve(8);
}
