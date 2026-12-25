// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_10cb1a0_Self_8;
struct Unk_2414368 {
    void vf7(u64);
    u64 _0[0x1];
    Unk_10cb1a0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_2414368, field_8, 0x8);
struct Unk_10cb1a0_Self_8 {
    virtual void vf0();
    virtual void vf1();
    virtual u64 vf2(u64, u32);
};
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x71010cb1a0
void Unk_2414368::vf7(u64 a0) {
    if (field_8->vf2(a0, 8) == 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
}
