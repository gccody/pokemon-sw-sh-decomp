// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_239f910_Base;
struct Unk_7be640_Entry;
struct Unk_c3ee20_Self {
    u8 _0[0x8];
    void* field_8;
    u8 _10[0x60];
    u8 field_70[0x8];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_c3ee20_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_c3ee20_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_c3ee20_Self, field_78, 0x78);
void Unk_c3f060(Unk_7be640_Entry*, const u32&, u64, Unk_239f910_Base*);
namespace nn {
namespace diag {
namespace detail {
[[noreturn]] void AbortImpl(const char*, const char*, const char*, s32);
}
}  // namespace diag
}  // namespace nn

// 0x7100c3ee20
void Unk_c3ee20(void* a0, u64 a1) {
    Unk_c3ee20_Self* self = static_cast<Unk_c3ee20_Self*>(a0);
    if (a1 != 0 && self->field_78 == 0) {
        u32 l0;
        l0 = 0;
        Unk_c3f060(reinterpret_cast<Unk_7be640_Entry*>(self->field_70), *&l0, a1,
                   static_cast<Unk_239f910_Base*>(self->field_8));
        return;
    }
    nn::diag::detail::AbortImpl("", "", "", 0);
}
