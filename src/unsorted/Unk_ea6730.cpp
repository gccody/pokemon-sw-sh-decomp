// Scope: common
#include <types.h>
namespace nn {
namespace hid {
struct SixAxisSensorHandle;
}
}  // namespace nn
struct Unk_ea6730_Self {
    u64 _0[0x3];
    u8 field_18[0x4];
    u8 field_1c[0x20];
    u32 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_ea6730_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ea6730_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_ea6730_Self, field_3c, 0x3c);
namespace nn {
namespace hid {
bool IsSixAxisSensorFusionEnabled(const nn::hid::SixAxisSensorHandle&);
}
}  // namespace nn

namespace nn {
namespace hid {
struct SixAxisSensorHandle {
    u32 field_0;
};
}  // namespace hid
}  // namespace nn
struct Unk_ea6730_Handles {
    u8 _0[0x18];
    nn::hid::SixAxisSensorHandle field_18;
    nn::hid::SixAxisSensorHandle field_1c;
    u8 _20[0x1c];
    u32 field_3c;
};
static inline nn::hid::SixAxisSensorHandle* Unk_ea6730_Find(Unk_ea6730_Handles* self, u32 index) {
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
// 0x7100ea6730
bool Unk_ea6730(void* a0, u32 a1) {
    nn::hid::SixAxisSensorHandle* handle =
        Unk_ea6730_Find(static_cast<Unk_ea6730_Handles*>(a0), a1);
    if (handle != nullptr) {
        return nn::hid::IsSixAxisSensorFusionEnabled(*handle);
    }
    return false;
}
