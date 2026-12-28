// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

namespace nn { struct TimeSpan {
    s64 nanoseconds;
}; }
struct Unk_15baa20_Local18 {
    Unk_15baa20_Local18() {}
    Unk_15baa20_Local18(const Unk_15baa20_Local18&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_15baa20_Local18, field_0, 0x0);
struct Unk_15baa20_Self {
    u64 _0[0x1];
    u16 field_8;
    u8 _a[0x2];
    u32 field_c;
    u32 field_10;
    u8 _14[0x4];
    u32 field_18;
    u32 field_1c;
    u8 _20[0x10];
    u8 field_30;
};
PKMN_OFFSET_ASSERT(Unk_15baa20_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_15baa20_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_15baa20_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_15baa20_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_15baa20_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_15baa20_Self, field_30, 0x30);
namespace nn { namespace os { void SleepThread(nn::TimeSpan); }}
namespace nn { namespace os { void YieldThread(); }}
Unk_15baa20_Local18 Unk_15bde80(bool);
Unk_15baa20_Local18 Unk_15be030();
extern u8 Unk_244f0f0;
extern u64 Unk_27f3570;

// 0x71015baa20
bool Unk_15baa20(void* a0, u64, u32, u64) {
    Unk_15baa20_Self* self = static_cast<Unk_15baa20_Self*>(a0);
    if (self->field_c != 0) {
        u32 v0 = self->field_1c;
        if (v0 != 0) {
            nn::os::SleepThread(nn::TimeSpan{static_cast<s64>(static_cast<u64>(v0) * 0xf4240)});
        } else {
            nn::os::YieldThread();
        }
    }
    Unk_15baa20_Local18 l0;
    if (Unk_244f0f0 != 0) {
        new (&l0) Unk_15baa20_Local18(Unk_15bde80(0));
    } else {
        new (&l0) Unk_15baa20_Local18(Unk_15be030());
    }
    u64 v1 = l0.field_0;
    Unk_27f3570 = v1;
    u32 v2 = self->field_10;
    u32 v3 = static_cast<u32>(v1) - v2;
    self->field_18 = v3;
    if (self->field_c == 0 || (self->field_c < v3 && self->field_c != static_cast<u32>(-1))) {
        self->field_30 = 1;
        if (self->field_8 == 2) {
            return false;
        }
    }
    return true;
}
