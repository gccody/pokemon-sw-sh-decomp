// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace hid {
struct NpadHandheldState;
}
}  // namespace nn
struct Unk_ea3fc0_Vector3 {
    f32 field_0;
    f32 field_4;
    f32 field_8;
};
struct Unk_ea4450_Self {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    f32 field_18;
    f32 field_1c;
    f32 field_20;
    f32 field_24;
    u8 _28[0xc];
    u8 field_34;
};
PKMN_OFFSET_ASSERT(Unk_ea4450_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ea4450_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ea4450_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ea4450_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_ea4450_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ea4450_Self, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_ea4450_Self, field_34, 0x34);
struct Unk_ea4450_Local48 {
    u64 _0[0x1];
    u64 field_8;
    s32 field_10;
    s32 field_14;
    s32 field_18;
    s32 field_1c;
    u8 _20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ea4450_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ea4450_Local48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ea4450_Local48, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_ea4450_Local48, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ea4450_Local48, field_1c, 0x1c);
namespace nn {
namespace hid {
void GetNpadState(nn::hid::NpadHandheldState*, const u32&);
}
}  // namespace nn
Unk_ea3fc0_Vector3 Unk_ea3fc0(void*, u32, u32, f32, f32, f32);
namespace nn {
namespace hid {
namespace NpadId {
extern u8 Handheld;
}
}  // namespace hid
}  // namespace nn

// 0x7100ea4450
void Unk_ea4450(void* a0) {
    Unk_ea4450_Self* self = static_cast<Unk_ea4450_Self*>(a0);
    u8 v0 = self->field_34;
    u64 v2;
    if (v0 != 0) {
        u64 v1 = self->field_8;
        v2 = v1;
    } else {
        v2 = 0;
    }
    self->field_10 = v2;
    Unk_ea4450_Local48 l0;
    nn::hid::GetNpadState(reinterpret_cast<nn::hid::NpadHandheldState*>(&l0),
                          *reinterpret_cast<u32*>(const_cast<u8*>(&nn::hid::NpadId::Handheld)));
    s32 v3 = l0.field_18;
    s32 v4 = l0.field_1c;
    s32 v5 = l0.field_10;
    s32 v6 = l0.field_14;
    u64 v7 = l0.field_8;
    self->field_8 = v7;
    self->field_18 = static_cast<f32>(v3) / 32767.0f;
    self->field_1c = static_cast<f32>(v4) / 32767.0f;
    f32 v8 = static_cast<f32>(v5) / 32767.0f;
    f32 v9 = static_cast<f32>(v6);
    f32 v10 = v9 / 32767.0f;
    self->field_20 = v8;
    self->field_24 = v10;
    Unk_ea3fc0_Vector3 r0 = Unk_ea3fc0(self, 1, 1, v8, v10, v9);
    f32 v11 = self->field_18;
    f32 v12 = self->field_1c;
    Unk_ea3fc0(self, 0, 0, v11, v12, r0.field_8);
}
