// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_fce640_S0 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_fce640_S0, field_58, 0x58);
struct Unk_fce640_S3 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_fce640_S3, field_58, 0x58);
struct Unk_fce640_S1 {
    u64 _0[0xc];
    Unk_fce640_S0* field_60;
};
PKMN_OFFSET_ASSERT(Unk_fce640_S1, field_60, 0x60);
struct Unk_fce640_S2 {
    u64 _0[0x16];
    Unk_fce640_S3* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_fce640_S2, field_b0, 0xb0);
struct Unk_fce640_Self {
    u64 _0[0xe1];
    u64 field_708;
};
PKMN_OFFSET_ASSERT(Unk_fce640_Self, field_708, 0x708);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x7100fce640
void Unk_fce640(void* a0, u8 a1, bool a2) {
    Unk_fce640_Self* self = static_cast<Unk_fce640_Self*>(a0);
    if (a1 >= 4) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u64 v0 = (static_cast<u64>(a1) << 3) + 0x30;
    reinterpret_cast<Unk_fce640_S1*>(self->field_708 + v0)->field_60->field_58_0 = a2;
    Unk_fce640_S2* p0 = reinterpret_cast<Unk_fce640_S2*>(self->field_708 + v0);
    u32 v1 = a2;
    p0->field_b0->field_58_0 = !(v1 != 0);
}
