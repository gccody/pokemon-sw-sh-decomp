// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_91f5c0_Self_5f0;
struct Unk_91f5c0_Self {
    u8 _0[0x5f0];
    Unk_91f5c0_Self_5f0* field_5f0;
    u8 _5f8[0x8];
    u32 field_600;
    u32 field_604;
    u32 field_608;
};
PKMN_OFFSET_ASSERT(Unk_91f5c0_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_91f5c0_Self, field_600, 0x600);
PKMN_OFFSET_ASSERT(Unk_91f5c0_Self, field_604, 0x604);
PKMN_OFFSET_ASSERT(Unk_91f5c0_Self, field_608, 0x608);
struct Unk_91f5c0_Self_5f0 {
    u8 _0[0x40];
    void* field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_91f5c0_Self_5f0, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_91f5c0_Self_5f0, field_48, 0x48);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_91b3e0(void*, u32);
void Unk_91f690(void*);

// 0x710091f5c0
void Unk_91f5c0(void* a0, u64 a1, u64 a2) {
    Unk_91f5c0_Self* self = static_cast<Unk_91f5c0_Self*>(a0);
    u32 v1;
    u32 v2;
    if (a2 != 0xfc65d3908de40e72) {
        if (a2 != 0x503657c169b96f68) {
            return;
        }
        Unk_91f5c0_Self_5f0* p0 = self->field_5f0;
        if (p0 == nullptr || p0->field_48 == 0) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        u32 v0 = *reinterpret_cast<u32*>(static_cast<u8*>(p0->field_40) +
                                         (static_cast<u64>(self->field_600) << 3));
        v1 = v0;
        v2 = 1;
    } else {
        v1 = 0;
        v2 = 2;
    }
    self->field_604 = v1;
    self->field_608 = v2;
}

// 0x710091f650
void Unk_91f650(void* a0, u32 a1) {
    Unk_91b3e0(a0, a1);
    if (a1 != 2) {
        return;
    }
    Unk_91f690(a0);
}
