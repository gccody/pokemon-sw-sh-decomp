// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_82aa10;
struct Unk_855f20_Arg2 {
    void* field_0;
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_855f20_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_855f20_Arg2, field_8, 0x8);
void* Unk_82aa10_getField38(const Unk_82aa10*);
u16 Unk_8076b0(void*, void*, u32);

// 0x7100855f20
void Unk_855f20(void* a0, u64* a1, const void* a2) {
    u16* p1_ = reinterpret_cast<u16*>(a1);
    Unk_855f20_Arg2* p2_ = static_cast<Unk_855f20_Arg2*>(const_cast<void*>(a2));
    *p1_ = Unk_8076b0(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0)), p2_->field_0,
                      p2_->field_8);
}
