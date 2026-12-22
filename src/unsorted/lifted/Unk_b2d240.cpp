// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace os {
struct Tick {
    s64 tick;
};
}  // namespace os
}  // namespace nn
struct Unk_b2d240_Self_70;
struct Unk_d0c0_String {
    Unk_d0c0_String(const char*);
    Unk_b2d240_Self_70* field_0;
};
PKMN_OFFSET_ASSERT(Unk_d0c0_String, field_0, 0x0);
struct Unk_b2d240_Self_70_48 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
};
struct Unk_b2d240_Self {
    u64 _0[0xe];
    Unk_b2d240_Self_70* field_70;
    u8 _78[0xc];
    u32 field_84;
    u64 field_88;
};
PKMN_OFFSET_ASSERT(Unk_b2d240_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_b2d240_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_b2d240_Self, field_88, 0x88);
struct Unk_b2d240_Self_70 {
    u64 _0[0x9];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_b2d240_Self_70, field_48, 0x48);
namespace nn {
namespace os {
u64 ConvertToTimeSpan(nn::os::Tick);
}
}  // namespace nn
namespace nn {
namespace os {
u64 GetSystemTick();
}
}  // namespace nn

// 0x7100b2d240
void Unk_b2d240(void* a0) {
    Unk_b2d240_Self* self = static_cast<Unk_b2d240_Self*>(a0);
    Unk_d0c0_String l0("StateCreateSession");
    Unk_b2d240_Self_70* p0 = self->field_70;
    if (p0 != nullptr) {
        reinterpret_cast<Unk_b2d240_Self_70_48*>(&p0->field_48)->vf3();
        self->field_70 = nullptr;
    }
    self->field_70 = l0.field_0;
    self->field_88 =
        nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
    self->field_84 = 0;
}
