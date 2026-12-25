// Scope: common
#include <arm_neon.h>
#include <types.h>
struct Unk_1f07af0_Data {
    u64 field_0;
    u64 field_8;
};
extern Unk_1f07af0_Data Unk_1f07af0;
extern float32x4_t Unk_27e01e0;
extern Unk_1f07af0_Data Unk_27e01d0;

// 0x7100e571f0
void Unk_e571f0() {
    Unk_27e01d0 = Unk_1f07af0;
    Unk_27e01e0 = float32x4_t{1.0f, 0.331f, 0.0f, 0.0f};
}
