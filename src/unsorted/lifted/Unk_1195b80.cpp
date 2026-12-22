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
struct Unk_1195b80_Self {
    u8 _0[0xa1];
    bool field_a1;
    u8 _a2[0x2e];
    u64 field_d0;
    u8 _d8[0x8];
    u64 field_e0;
    u64 field_e8;
    u64 field_f0;
    u64 field_f8;
    u8 _100[0x14];
    bool field_114;
};
PKMN_OFFSET_ASSERT(Unk_1195b80_Self, field_a1, 0xa1);
PKMN_OFFSET_ASSERT(Unk_1195b80_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_1195b80_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_1195b80_Self, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_1195b80_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1195b80_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_1195b80_Self, field_114, 0x114);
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

// 0x7101195b80
void Unk_1195b80(void* a0) {
    Unk_1195b80_Self* self = static_cast<Unk_1195b80_Self*>(a0);
    self->field_a1 = false;
    u64 r0 = nn::os::ConvertToTimeSpan(nn::os::Tick{static_cast<s64>(nn::os::GetSystemTick())});
    self->field_114 = false;
    self->field_d0 = r0;
    self->field_f0 = 0;
    self->field_f8 = 0;
    self->field_e0 = 0;
    self->field_e8 = 0;
}
