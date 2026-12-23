// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace hid {
struct SixAxisSensorHandle;
}
}  // namespace nn
struct Unk_ea67b0_Self {
    u64 _0[0x3];
    u8 field_18[0x4];
    u8 field_1c[0x20];
    u32 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_ea67b0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ea67b0_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_ea67b0_Self, field_3c, 0x3c);
namespace nn {
namespace hid {
void EnableSixAxisSensorFusion(const nn::hid::SixAxisSensorHandle&, bool);
}
}  // namespace nn

// 0x7100ea67b0
void Unk_ea67b0(void* a0, u32 a1, bool a2) {
    Unk_ea67b0_Self* self = static_cast<Unk_ea67b0_Self*>(a0);
    switch (self->field_3c) {
        case 2:
            switch (a1) {
                case 0:
                case 3:
                label0:;
                    nn::hid::EnableSixAxisSensorFusion(
                        *reinterpret_cast<nn::hid::SixAxisSensorHandle*>(self->field_18), a2);
                    return;
                default:
                    return;
            }
        case 4:
            if (a1 < 2) {
                break;
            }
            return;
        case 3:
            switch (a1) {
                case 1:
                    nn::hid::EnableSixAxisSensorFusion(
                        *reinterpret_cast<nn::hid::SixAxisSensorHandle*>(self->field_18), a2);
                    return;
                default:
                    return;
                case 2:
                    nn::hid::EnableSixAxisSensorFusion(
                        *reinterpret_cast<nn::hid::SixAxisSensorHandle*>(self->field_1c), a2);
                    return;
            }
        default:
            return;
        case 5:
            if ((a1 | 2) != 2) {
                return;
            }
            break;
    }
    goto label0;
}
