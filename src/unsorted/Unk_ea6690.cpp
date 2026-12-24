// Scope: common
#include <types.h>
namespace nn {
namespace hid {
struct SixAxisSensorHandle;
}
}  // namespace nn
struct Unk_ea6690_S0 {
    u64 _0[0x7];
    bool field_38;
};
PKMN_OFFSET_ASSERT(Unk_ea6690_S0, field_38, 0x38);
struct Unk_ea6690_Self {
    u64 _0[0x3];
    u8 field_18[0x4];
    u8 field_1c[0x20];
    u32 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_ea6690_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ea6690_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_ea6690_Self, field_3c, 0x3c);
namespace nn {
namespace hid {
void StopSixAxisSensor(const nn::hid::SixAxisSensorHandle&);
}
}  // namespace nn

namespace nn {
namespace hid {
struct SixAxisSensorHandle {
    u32 field_0;
};
}  // namespace hid
}  // namespace nn
struct Unk_ea6690_Handles {
    u8 _0[0x18];
    nn::hid::SixAxisSensorHandle field_18;
    nn::hid::SixAxisSensorHandle field_1c;
    u8 _20[0x18];
    bool field_38[4];
    u32 field_3c;
};
static inline nn::hid::SixAxisSensorHandle* Unk_ea6690_Find(Unk_ea6690_Handles* self, u32 index) {
    switch (self->field_3c) {
        case 2:
            if (index == 0 || index == 3) {
                return &self->field_18;
            }
            break;
        case 4:
            if (index == 0 || index == 1) {
                return &self->field_18;
            }
            break;
        case 3:
            if (index == 1) {
                return &self->field_18;
            }
            if (index == 2) {
                return &self->field_1c;
            }
            break;
        case 5:
            if (index == 0 || index == 2) {
                return &self->field_18;
            }
            break;
    }
    return nullptr;
}
// 0x7100ea6690
void Unk_ea6690(void* a0, u32 a1) {
    Unk_ea6690_Handles* self = static_cast<Unk_ea6690_Handles*>(a0);
    nn::hid::SixAxisSensorHandle* handle = Unk_ea6690_Find(self, a1);
    if (handle != nullptr) {
        nn::hid::StopSixAxisSensor(*handle);
    }
    self->field_38[static_cast<s32>(a1)] = false;
}
