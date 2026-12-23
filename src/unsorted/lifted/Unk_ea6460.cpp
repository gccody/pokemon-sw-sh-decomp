// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace hid {
struct GyroscopeZeroDriftMode;
}
}  // namespace nn
namespace nn {
namespace hid {
struct SixAxisSensorHandle;
}
}  // namespace nn
namespace nn {
namespace hid {
struct SixAxisSensorState;
}
}  // namespace nn
struct Unk_ea6460_Self {
    u64 _0[0x3];
    u8 field_18[0x4];
    u8 field_1c[0x20];
    u32 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_ea6460_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ea6460_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_ea6460_Self, field_3c, 0x3c);
struct Unk_ea64e0_Self {
    u64 _0[0x3];
    u8 field_18[0x4];
    u8 field_1c[0x20];
    u32 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_ea64e0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ea64e0_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_ea64e0_Self, field_3c, 0x3c);
struct Unk_ea68a0_Self {
    u64 _0[0x3];
    u8 field_18[0x4];
    u8 field_1c[0x20];
    u32 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_ea68a0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ea68a0_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_ea68a0_Self, field_3c, 0x3c);
struct Unk_ea6930_Self {
    u64 _0[0x3];
    u8 field_18[0x4];
    u8 field_1c[0x20];
    u32 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_ea6930_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ea6930_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_ea6930_Self, field_3c, 0x3c);
namespace nn {
namespace hid {
void GetSixAxisSensorState(nn::hid::SixAxisSensorState*, const nn::hid::SixAxisSensorHandle&);
}
}  // namespace nn
namespace nn {
namespace hid {
void GetSixAxisSensorStates(nn::hid::SixAxisSensorState*, s32, const nn::hid::SixAxisSensorHandle&);
}
}  // namespace nn
namespace nn {
namespace hid {
void GetSixAxisSensorFusionParameters(f32*, f32*, const nn::hid::SixAxisSensorHandle&);
}
}  // namespace nn
namespace nn {
namespace hid {
void SetGyroscopeZeroDriftMode(const nn::hid::SixAxisSensorHandle&,
                               const nn::hid::GyroscopeZeroDriftMode&);
}
}  // namespace nn

// 0x7100ea6460
void Unk_ea6460(void* a0, u32 a1, u64 a2) {
    Unk_ea6460_Self* self = static_cast<Unk_ea6460_Self*>(a0);
    switch (self->field_3c) {
        case 2:
            switch (a1) {
                case 0:
                case 3:
                label0:;
                    nn::hid::GetSixAxisSensorState(
                        reinterpret_cast<nn::hid::SixAxisSensorState*>(a2),
                        *reinterpret_cast<nn::hid::SixAxisSensorHandle*>(self->field_18));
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
                    nn::hid::GetSixAxisSensorState(
                        reinterpret_cast<nn::hid::SixAxisSensorState*>(a2),
                        *reinterpret_cast<nn::hid::SixAxisSensorHandle*>(self->field_18));
                    return;
                default:
                    return;
                case 2:
                    nn::hid::GetSixAxisSensorState(
                        reinterpret_cast<nn::hid::SixAxisSensorState*>(a2),
                        *reinterpret_cast<nn::hid::SixAxisSensorHandle*>(self->field_1c));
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

// 0x7100ea64e0
void Unk_ea64e0(void* a0, u32 a1, u64 a2, u32 a3) {
    Unk_ea64e0_Self* self = static_cast<Unk_ea64e0_Self*>(a0);
    switch (self->field_3c) {
        case 2:
            switch (a1) {
                case 0:
                case 3:
                label0:;
                    nn::hid::GetSixAxisSensorStates(
                        reinterpret_cast<nn::hid::SixAxisSensorState*>(a2), a3,
                        *reinterpret_cast<nn::hid::SixAxisSensorHandle*>(self->field_18));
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
                    nn::hid::GetSixAxisSensorStates(
                        reinterpret_cast<nn::hid::SixAxisSensorState*>(a2), a3,
                        *reinterpret_cast<nn::hid::SixAxisSensorHandle*>(self->field_18));
                    return;
                default:
                    return;
                case 2:
                    nn::hid::GetSixAxisSensorStates(
                        reinterpret_cast<nn::hid::SixAxisSensorState*>(a2), a3,
                        *reinterpret_cast<nn::hid::SixAxisSensorHandle*>(self->field_1c));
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

// 0x7100ea68a0
void Unk_ea68a0(void* a0, u32 a1, u64 a2, u64 a3) {
    Unk_ea68a0_Self* self = static_cast<Unk_ea68a0_Self*>(a0);
    switch (self->field_3c) {
        case 2:
            switch (a1) {
                case 0:
                case 3:
                label0:;
                    nn::hid::GetSixAxisSensorFusionParameters(
                        reinterpret_cast<f32*>(a2), reinterpret_cast<f32*>(a3),
                        *reinterpret_cast<nn::hid::SixAxisSensorHandle*>(self->field_18));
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
                    nn::hid::GetSixAxisSensorFusionParameters(
                        reinterpret_cast<f32*>(a2), reinterpret_cast<f32*>(a3),
                        *reinterpret_cast<nn::hid::SixAxisSensorHandle*>(self->field_18));
                    return;
                default:
                    return;
                case 2:
                    nn::hid::GetSixAxisSensorFusionParameters(
                        reinterpret_cast<f32*>(a2), reinterpret_cast<f32*>(a3),
                        *reinterpret_cast<nn::hid::SixAxisSensorHandle*>(self->field_1c));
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

// 0x7100ea6930
void Unk_ea6930(void* a0, u32 a1, u64 a2) {
    Unk_ea6930_Self* self = static_cast<Unk_ea6930_Self*>(a0);
    switch (self->field_3c) {
        case 2:
            switch (a1) {
                case 0:
                case 3:
                label0:;
                    nn::hid::SetGyroscopeZeroDriftMode(
                        *reinterpret_cast<nn::hid::SixAxisSensorHandle*>(self->field_18),
                        *reinterpret_cast<nn::hid::GyroscopeZeroDriftMode*>(a2));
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
                    nn::hid::SetGyroscopeZeroDriftMode(
                        *reinterpret_cast<nn::hid::SixAxisSensorHandle*>(self->field_18),
                        *reinterpret_cast<nn::hid::GyroscopeZeroDriftMode*>(a2));
                    return;
                default:
                    return;
                case 2:
                    nn::hid::SetGyroscopeZeroDriftMode(
                        *reinterpret_cast<nn::hid::SixAxisSensorHandle*>(self->field_1c),
                        *reinterpret_cast<nn::hid::GyroscopeZeroDriftMode*>(a2));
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
