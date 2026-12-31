// Scope: common
// Starts Wwise for gflib3's sound engine, with a default listener. Placeholder names: rename once
// the classes are known.
#include <arm_neon.h>

#include "gflib3/Unk_673a80.h"
#include "gflib3/Unk_674120.h"
#include "gflib3/Unk_VectorMath.h"

// The default listener's id.
extern u64 Unk_27787b8;

void Unk_674120(void* self, u64 id, Unk_674120_Placement placement);

namespace {

// What each part of Wwise is started with; the parts fill in their defaults first.
struct MemorySettings {
    u64 field_0;
};
struct StreamSettings {
    u8 _0[0x20];
};
struct DeviceSettings {
    u8 _0[0x40];
};
struct InitSettings {
    InitSettings() : field_30(0), field_38(0) {}

    u8 _0[0xc];
    u32 field_c;
    u8 _10[0x20];
    u64 field_30;
    u64 field_38;
    u8 _40[0x20];
};
PKMN_OFFSET_ASSERT(InitSettings, field_c, 0xc);
PKMN_OFFSET_ASSERT(InitSettings, field_30, 0x30);
struct PlatformSettings {
    u8 _0[0x84];
    u32 field_84;
    u8 _88[0x8];
};
PKMN_OFFSET_ASSERT(PlatformSettings, field_84, 0x84);
struct MusicSettings {
    u8 _0[0x8];
};
struct Settings_a0 {
    u32 field_0 = 0xffffffff;
    u32 field_4 = 0x400000;
    u32 field_8 = 8;
    u32 field_c = 11;
    f32 field_10 = 2.0f;
    f32 field_14 = 30.0f;
};

}  // namespace

// 0x7100673da0
bool Unk_673a80::Unk_673da0(u32 size, u32 lowerSize) {
    if (!field_40->vf2()) {
        MemorySettings settings;
        settings.field_0 = 20;
        if (field_40->vf4(&settings) != 1)
            return false;
    }
    if (!field_102) {
        StreamSettings settings;
        field_c0->vf4(&settings);
        if (field_c0->vf3(&settings) == nullptr)
            return false;
        DeviceSettings device;
        field_c0->vf5(&device);
        if (field_0->vf4(&device, false) != 1)
            return false;
        field_102 = true;
    }
    if (!field_80->vf3()) {
        InitSettings settings;
        PlatformSettings platform;
        field_80->vf5(&settings);
        field_80->vf6(&platform);
        settings.field_c = size >= 0x100000 ? size : 0x1000000;
        platform.field_84 = lowerSize >= 0x200000 ? lowerSize : 0x800000;
        if (field_80->vf4(&settings, &platform) != 1)
            return false;
    }
    if (!field_100) {
        MusicSettings settings;
        field_60->vf3(&settings);
        if (field_60->vf2(&settings) != 1)
            return false;
        field_100 = true;
    }
    if (!field_101) {
        Settings_a0 settings;
        if (field_a0->vf2(&settings) != 1)
            return false;
        field_101 = true;
    }
    if (field_80->vf10(Unk_27787b8, "GFDefaultListener") != 1)
        return false;
    if (field_80->vf14(&Unk_27787b8, 1) != 1)
        return false;
    if (field_a0->vf5(Unk_27787b8) != 1)
        return false;
    Unk_674120_Vector zero;
    zero.field_0 = 0.0f;
    zero.field_4 = 0.0f;
    zero.field_8 = 0.0f;
    Unk_674120_Placement placement(zero, Unk_Normalize(float32x4_t{0.0f, 0.0f, 1.0f, 0.0f}),
                                   Unk_Normalize(float32x4_t{0.0f, 1.0f, 0.0f, 0.0f}));
    field_80->vf12(Unk_27787b8, &placement);
    Unk_674120(field_20.get(), Unk_27787b8, placement);
    return true;
}
