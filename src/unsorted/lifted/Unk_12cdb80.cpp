// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_12cdbb0_Self {
    u8 _0[0x8];
    void* field_8;
    u8 _10[0x80];
    u8 field_90[0x8];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_12cdbb0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_12cdbb0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_12cdbb0_Self, field_98, 0x98);
void Unk_12ca9c0(void*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn
void Unk_12cddf0(void*, void*, u64, void*);

// 0x71012cdb80
void Unk_12cdb80(void* a0) {
    Unk_12ca9c0(a0);
    operator delete(a0);
}

// 0x71012cdbb0
void Unk_12cdbb0(void* a0, u64 a1) {
    Unk_12cdbb0_Self* self = static_cast<Unk_12cdbb0_Self*>(a0);
    if (a1 == 0 || self->field_98 != 0) {
        nn::diag::detail::AbortImpl("", "", "", 0);
    }
    u32 l0;
    l0 = 0;
    Unk_12cddf0(self->field_90, &l0, a1, self->field_8);
}
