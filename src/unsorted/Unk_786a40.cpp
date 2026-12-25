// Scope: common
#include <types.h>
struct Unk_7863b0_Accessor;
struct Unk_786a40_Local30 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_786a40_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_786a40_Local30, field_8, 0x8);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
u64 Unk_785ce0(u64, u16);
u32 Unk_786420(const Unk_7863b0_Accessor*, u32);
extern u64 Unk_27cecf0;

// 0x7100786a40
u32 Unk_786a40(u32 a0, u32 a1) {
    if (!(a0 > 0x62a)) {
        Unk_786a40_Local30 l0;
        l0.field_0 = 0;
        l0.field_8 = 0;
        u64 v0 = Unk_27cecf0;
        if (v0 == 0) {
            nn::diag::detail::AbortImpl("", "", "", 0);
        }
        l0.field_0 = Unk_785ce0(v0, static_cast<u16>(a0));
        l0.field_8 = a0;
        return Unk_786420(reinterpret_cast<const Unk_7863b0_Accessor*>(&l0), a1);
    }
    return 0;
}
