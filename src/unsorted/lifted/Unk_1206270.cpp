// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

struct Unk_27ecd40_Data {
    float32x4_t field_0;
    float32x4_t field_10;
    float32x4_t field_20;
    float32x4_t field_30;
};
PKMN_OFFSET_ASSERT(Unk_27ecd40_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27ecd40_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27ecd40_Data, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_27ecd40_Data, field_30, 0x30);
float32x4_t Unk_972c70(f32, f32, f32);
extern Unk_27ecd40_Data Unk_27ecd40 __attribute__((visibility("hidden")));

// 0x7101206270
void Unk_1206270() {
    Unk_27ecd40.field_0 = float32x4_t{2e+04f, 0.0f, 2e+04f, 0.0f};
    Unk_27ecd40.field_10 = float32x4_t{2e+03f, 0.0f, 2e+03f, 0.0f};
    Unk_27ecd40.field_20 = float32x4_t{2e+04f, 0.0f, 1.965e+04f, 0.0f};
    Unk_27ecd40.field_30 = Unk_972c70(0.0f, -1.0471976f, 0.0f);
}
