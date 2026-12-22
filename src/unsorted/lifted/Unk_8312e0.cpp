// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_804630_Flow;
struct Unk_806e40_Arg;
struct Unk_82aa10;
struct Unk_8312e0_Arg2 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_8312e0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8312e0_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_8312e0_Arg2, field_8, 0x8);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_806e40(Unk_804630_Flow*, u8, u32, const Unk_806e40_Arg*, u32);

// 0x71008312e0
void Unk_8312e0(void* a0, void*, void* a2) {
    Unk_8312e0_Arg2* p2_ = static_cast<Unk_8312e0_Arg2*>(a2);
    Unk_806e40(
        static_cast<Unk_804630_Flow*>(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
        p2_->field_0, p2_->field_4, static_cast<const Unk_806e40_Arg*>(p2_->field_8), 0x28);
}
