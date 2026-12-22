// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace os {
enum EventClearMode : s32;
}
}  // namespace nn
namespace nn {
namespace os {
struct LightEventType;
}
}  // namespace nn
namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_5d14a0_Self {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
    u64 field_20;
    u32 field_28;
    u8 _2c[0x4];
    bool field_30;
    u8 _31[0x7];
    u64 field_38;
    u64 field_40;
    u64 field_48;
    u64 field_50;
    u64 field_58;
    u32 field_60;
    u8 _64[0x4];
    bool field_68;
    u8 _69[0xb];
    u8 field_74[0xc];
    u64 field_80;
    bool field_88;
};
PKMN_OFFSET_ASSERT(Unk_5d14a0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_5d14a0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_5d14a0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_5d14a0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_5d14a0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_5d14a0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_5d14a0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_5d14a0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_5d14a0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_5d14a0_Self, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_5d14a0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_5d14a0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_5d14a0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_5d14a0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_5d14a0_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_5d14a0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_5d14a0_Self, field_88, 0x88);
struct Unk_17e9010_Result {
    u8 _0[0x80];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
u64 Unk_65d700();
void Unk_5cf8c0(nn::os::LightEventType*, nn::os::EventClearMode, bool);
extern u32 Unk_2771620;

// 0x71005d14a0
void Unk_5d14a0(void* a0) {
    Unk_5d14a0_Self* self = static_cast<Unk_5d14a0_Self*>(a0);
    self->field_8 = 0;
    self->field_10 = 0;
    self->field_0 = 0;
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v2;
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    u64 v3;
    if (v2 == 0) {
        u64 r1 = Unk_65d700();
        v3 = r1;
    } else {
        v3 = v2;
    }
    self->field_18 = v3;
    self->field_20 = 0;
    self->field_28 = 0;
    self->field_30 = false;
    self->field_38 = 0;
    self->field_40 = 0;
    self->field_48 = 0;
    Unk_17e9010_Result* r2 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    u64 v6;
    if (r2 != nullptr) {
        u64 v4 = r2->field_80;
        if (v4 != 0) {
            u64 v5 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r2) - 0x8)[v4];
            v6 = v5;
        } else {
            v6 = 0;
        }
    } else {
        v6 = 0;
    }
    u64 v7;
    if (v6 == 0) {
        u64 r3 = Unk_65d700();
        v7 = r3;
    } else {
        v7 = v6;
    }
    self->field_50 = v7;
    self->field_58 = 0;
    self->field_60 = 0;
    self->field_68 = false;
    Unk_5cf8c0(reinterpret_cast<nn::os::LightEventType*>(self->field_74),
               static_cast<nn::os::EventClearMode>(1), false);
    self->field_80 = 0;
    self->field_88 = false;
}
