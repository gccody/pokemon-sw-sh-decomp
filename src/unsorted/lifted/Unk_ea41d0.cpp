// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace hid {
struct NpadJoyDualState;
}
}  // namespace nn
struct Unk_ea41d0_Self {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    f32 field_18;
    f32 field_1c;
    f32 field_20;
    f32 field_24;
    u8 field_28[0xc];
    u8 field_34;
};
PKMN_OFFSET_ASSERT(Unk_ea41d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ea41d0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ea41d0_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ea41d0_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_ea41d0_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_ea41d0_Self, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_ea41d0_Self, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_ea41d0_Self, field_34, 0x34);
struct Unk_ea41d0_Local48 {
    u64 _0[0x1];
    u64 field_8;
    s32 field_10;
    s32 field_14;
    s32 field_18;
    s32 field_1c;
    u8 _20[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ea41d0_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_ea41d0_Local48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_ea41d0_Local48, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_ea41d0_Local48, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_ea41d0_Local48, field_1c, 0x1c);
struct Unk_23f5a80 {
    virtual ~Unk_23f5a80();
    Unk_23f5a80();
    u64 field_8;
    u32 field_10;
};
PKMN_OFFSET_ASSERT(Unk_23f5a80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_23f5a80, field_10, 0x10);
namespace nn {
namespace hid {
void GetNpadState(nn::hid::NpadJoyDualState*, const u32&);
}
}  // namespace nn
void Unk_ea3fc0(void*, u32, u32, f32, f32);

// 0x7100ea41d0
void Unk_ea41d0(void* a0) {
    Unk_ea41d0_Self* self = static_cast<Unk_ea41d0_Self*>(a0);
    u64 v1;
    if (self->field_34 != 0) {
        u64 v0 = self->field_8;
        v1 = v0;
    } else {
        v1 = 0;
    }
    void* p0 = self->field_28;
    self->field_10 = v1;
    Unk_ea41d0_Local48 l0;
    nn::hid::GetNpadState(reinterpret_cast<nn::hid::NpadJoyDualState*>(&l0),
                          *static_cast<u32*>(p0));
    s32 v2 = l0.field_18;
    s32 v3 = l0.field_1c;
    s32 v4 = l0.field_10;
    s32 v5 = l0.field_14;
    self->field_8 = l0.field_8;
    self->field_18 = static_cast<f32>(v2) / 32767.0f;
    self->field_1c = static_cast<f32>(v3) / 32767.0f;
    f32 v6 = static_cast<f32>(v4) / 32767.0f;
    f32 v7 = static_cast<f32>(v5) / 32767.0f;
    self->field_20 = v6;
    self->field_24 = v7;
    Unk_ea3fc0(self, 1, 1, v6, v7);
    Unk_ea3fc0(self, 0, 0, self->field_18, self->field_1c);
}

// 0x7100ea5d30
Unk_23f5a80::Unk_23f5a80() {
    field_8 = 0x30000000a;
    field_10 = 0xa;
}
