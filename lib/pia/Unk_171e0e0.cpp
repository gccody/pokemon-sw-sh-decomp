// Scope: common
#include <types.h>
namespace nn { namespace pia { struct Unk_171e0e0; } }
struct nn::pia::Unk_171e0e0 {
    Unk_171e0e0();
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(nn::pia::Unk_171e0e0, field_0, 0x0);
PKMN_OFFSET_ASSERT(nn::pia::Unk_171e0e0, field_4, 0x4);
PKMN_OFFSET_ASSERT(nn::pia::Unk_171e0e0, field_8, 0x8);
PKMN_OFFSET_ASSERT(nn::pia::Unk_171e0e0, field_c, 0xc);
namespace nn { namespace os { u32 GetSystemTick(); }}

// 0x710171e0e0
nn::pia::Unk_171e0e0::Unk_171e0e0() {
    u32* state = &field_0;
    u32 value = nn::os::GetSystemTick();
    for (u32 i = 0; i < 4; ++i) {
        value = i + 1 + (value ^ value >> 30) * 0x6c078965;
        state[i] = value;
    }
}
