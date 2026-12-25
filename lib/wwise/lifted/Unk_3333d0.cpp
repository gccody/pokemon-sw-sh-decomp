// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_32e350_Self;
struct Unk_3969e0_Item;
struct Unk_3333d0_Arg1 {
    u64 _0[0xa];
    u64 field_50;
};
PKMN_OFFSET_ASSERT(Unk_3333d0_Arg1, field_50, 0x50);
void* Unk_32c040(u64);
void Unk_32e350(Unk_32e350_Self*, Unk_3969e0_Item*, f32*, f32*);

// 0x71003333d0
u32 Unk_3333d0(void*, void* a1, void* a2, void* a3) {
    Unk_3333d0_Arg1* p1_ = static_cast<Unk_3333d0_Arg1*>(a1);
    void* r0 = Unk_32c040(p1_->field_50);
    if (r0 == nullptr) {
        return 2;
    }
    Unk_32e350(static_cast<Unk_32e350_Self*>(r0), reinterpret_cast<Unk_3969e0_Item*>(p1_), static_cast<f32*>(a2), static_cast<f32*>(a3));
    return 1;
}
