// Scope: common
// Sets one of a skeleton's matrices. Placeholder names.
#include <arm_neon.h>
#include <types.h>

#include <vector>

struct Unk_6184f0_Matrix {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
    float32x4_t field_30;
};
PKMN_SIZE_ASSERT(Unk_6184f0_Matrix, 0x40);

struct Unk_6184f0_Self {
    u8 _0[0x470];
    std::vector<Unk_6184f0_Matrix> field_470;
    u8 _488[0x58];
    u64 field_4e0;
};
PKMN_OFFSET_ASSERT(Unk_6184f0_Self, field_470, 0x470);
PKMN_OFFSET_ASSERT(Unk_6184f0_Self, field_4e0, 0x4e0);

// 0x71006184f0
void Unk_6184f0(void* a0, u32 index, const void* a2) {
    Unk_6184f0_Self* self = static_cast<Unk_6184f0_Self*>(a0);
    self->field_470.at(index) = *static_cast<const Unk_6184f0_Matrix*>(a2);
    self->field_4e0 |= 1;
}
