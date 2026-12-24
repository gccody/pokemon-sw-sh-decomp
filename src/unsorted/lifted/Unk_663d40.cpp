// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>

namespace nn {
namespace os {
struct TlsSlot {
    u32 _innerValue;
};
}  // namespace os
}  // namespace nn
struct Unk_663d40_Self {
    u64 field_0;
    u64 field_8;
    u32 field_10;
    u8 _14[0x4];
    u64 field_18;
    u8 field_20[0x1e0];
    u8 field_200[0x38];
    u64 field_238;
    u8 field_240[0x10];
    u8 field_250[0x58];
    u64 field_2a8;
};
PKMN_OFFSET_ASSERT(Unk_663d40_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_663d40_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_663d40_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_663d40_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_663d40_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_663d40_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_663d40_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_663d40_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_663d40_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_663d40_Self, field_2a8, 0x2a8);
struct Unk_17e9010_Result {
    u64 _0[0x10];
    u64 field_80;
};
PKMN_OFFSET_ASSERT(Unk_17e9010_Result, field_80, 0x80);
namespace nn {
namespace os {
Unk_17e9010_Result* GetTlsValue(nn::os::TlsSlot);
}
}  // namespace nn
extern u32 Unk_2771620;

// 0x7100663d40
void Unk_663d40(void* a0, u64 a1, u32 a2, u64 a3) {
    Unk_663d40_Self* self = static_cast<Unk_663d40_Self*>(a0);
    self->field_0 = a1;
    self->field_8 = a3;
    self->field_10 = a2;
    self->field_18 = 0x20000;
    memset(self->field_20, 0, 0x20);
    memset(self->field_200, 0, 0x18);
    self->field_238 = 0x100;
    memset(self->field_240, 0, 0x10);
    memset(self->field_250, 0, 0x10);
    Unk_17e9010_Result* r0 = nn::os::GetTlsValue(nn::os::TlsSlot{Unk_2771620});
    if (r0 != nullptr) {
        u64 v0 = r0->field_80;
        u64 v2;
        if (v0 != 0) {
            u64 v1 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(r0) - 0x8)[v0];
            v2 = v1;
        } else {
            v2 = 0;
        }
        self->field_2a8 = v2;
        return;
    }
    self->field_2a8 = 0;
}
