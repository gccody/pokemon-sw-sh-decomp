// Scope: common
// The motion sensors of a controller: one handle, or two for a pair of Joy-Con. Placeholder names:
// rename once the classes are known.
#include <string.h>

#include <nn/hid.h>

#include <types.h>

namespace nn {
namespace hid {
struct SixAxisSensorHandle {
    u32 field_0;
};
PKMN_SIZE_ASSERT(SixAxisSensorHandle, 0x4);
int GetSixAxisSensorHandles(SixAxisSensorHandle* handles,
                            int count,
                            const u32& id,
                            nn::util::BitFlagSet<32, NpadStyleTag> style);
void StartSixAxisSensor(const SixAxisSensorHandle& handle);
void StopSixAxisSensor(const SixAxisSensorHandle& handle);
bool IsSixAxisSensorAtRest(const SixAxisSensorHandle& handle);
bool IsSixAxisSensorFusionEnabled(const SixAxisSensorHandle& handle);
void SetSixAxisSensorFusionParameters(const SixAxisSensorHandle& handle, f32, f32);
bool GetGyroscopeZeroDriftMode(const SixAxisSensorHandle& handle);
}  // namespace hid
}  // namespace nn

struct Unk_ea6280_Sensors {
    u8 _0[0x8];
    u32 field_8;   // the controller's id
    s64 field_10;  // how many handles there are
    nn::hid::SixAxisSensorHandle field_18[8];
    bool field_38[4];  // which ones are started
    u32 field_3c;      // the controller's style
};
PKMN_OFFSET_ASSERT(Unk_ea6280_Sensors, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ea6280_Sensors, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ea6280_Sensors, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ea6280_Sensors, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_ea6280_Sensors, field_3c, 0x3c);

void Unk_ea65f0(void* self, u32 index);
void Unk_ea6690(void* self, u32 index);

// The handle that a sensor has in the controller's style.
static inline nn::hid::SixAxisSensorHandle* Unk_ea6280_Find(Unk_ea6280_Sensors* self, u32 index) {
    switch (self->field_3c) {
        case 2:
            if (index == 0 || index == 3) {
                return &self->field_18[0];
            }
            break;
        case 4:
            if (index == 0 || index == 1) {
                return &self->field_18[0];
            }
            break;
        case 3:
            if (index == 1) {
                return &self->field_18[0];
            }
            if (index == 2) {
                return &self->field_18[1];
            }
            break;
        case 5:
            if (index == 0 || index == 2) {
                return &self->field_18[0];
            }
            break;
    }
    return nullptr;
}
static inline nn::util::BitFlagSet<32, nn::hid::NpadStyleTag> Unk_ea6280_Style(u32 style) {
    switch (style) {
        case 1:
            return {1};
        case 2:
            return {2};
        case 3:
            return {4};
        case 4:
            return {8};
        case 5:
            return {16};
    }
    return {2};
}

// 0x7100ea6280
// Takes the handles for another style, with the same sensors started.
void Unk_ea6280(void* a0, u32 style) {
    Unk_ea6280_Sensors* self = static_cast<Unk_ea6280_Sensors*>(a0);
    if (self->field_3c == style)
        return;
    self->field_3c = style;
    memset(self->field_18, 0, sizeof(self->field_18));
    const nn::util::BitFlagSet<32, nn::hid::NpadStyleTag> styles = Unk_ea6280_Style(style);
    self->field_10 = nn::hid::GetSixAxisSensorHandles(self->field_18, 8, self->field_8, styles);
    for (u32 i = 0; i < 4; ++i) {
        if (self->field_38[i])
            Unk_ea65f0(self, i);
        else
            Unk_ea6690(self, i);
    }
}

// 0x7100ea6570
bool Unk_ea6570(void* a0, u32 a1) {
    nn::hid::SixAxisSensorHandle* handle =
        Unk_ea6280_Find(static_cast<Unk_ea6280_Sensors*>(a0), a1);
    if (handle != nullptr) {
        return nn::hid::IsSixAxisSensorAtRest(*handle);
    }
    return false;
}

// 0x7100ea65f0
void Unk_ea65f0(void* a0, u32 a1) {
    Unk_ea6280_Sensors* self = static_cast<Unk_ea6280_Sensors*>(a0);
    nn::hid::SixAxisSensorHandle* handle = Unk_ea6280_Find(self, a1);
    if (handle != nullptr) {
        nn::hid::StartSixAxisSensor(*handle);
    }
    self->field_38[static_cast<s32>(a1)] = true;
}

// 0x7100ea6690
void Unk_ea6690(void* a0, u32 a1) {
    Unk_ea6280_Sensors* self = static_cast<Unk_ea6280_Sensors*>(a0);
    nn::hid::SixAxisSensorHandle* handle = Unk_ea6280_Find(self, a1);
    if (handle != nullptr) {
        nn::hid::StopSixAxisSensor(*handle);
    }
    self->field_38[static_cast<s32>(a1)] = false;
}

// 0x7100ea6730
bool Unk_ea6730(void* a0, u32 a1) {
    nn::hid::SixAxisSensorHandle* handle =
        Unk_ea6280_Find(static_cast<Unk_ea6280_Sensors*>(a0), a1);
    if (handle != nullptr) {
        return nn::hid::IsSixAxisSensorFusionEnabled(*handle);
    }
    return false;
}

// 0x7100ea6830
void Unk_ea6830(void* a0, u32 a1, f32 a2, f32 a3) {
    nn::hid::SixAxisSensorHandle* handle =
        Unk_ea6280_Find(static_cast<Unk_ea6280_Sensors*>(a0), a1);
    if (handle != nullptr) {
        nn::hid::SetSixAxisSensorFusionParameters(*handle, a2, a3);
    }
}

// 0x7100ea69b0
bool Unk_ea69b0(void* a0, u32 a1) {
    nn::hid::SixAxisSensorHandle* handle =
        Unk_ea6280_Find(static_cast<Unk_ea6280_Sensors*>(a0), a1);
    if (handle != nullptr) {
        return nn::hid::GetGyroscopeZeroDriftMode(*handle);
    }
    return true;
}
