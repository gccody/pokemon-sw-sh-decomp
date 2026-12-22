// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_813330;
struct Unk_82aa10;
struct Unk_840ce0_Arg2 {
    void* field_0;
    void* field_8;
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_840ce0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_840ce0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_840ce0_Arg2, field_10, 0x10);
bool Unk_813330_check(const Unk_813330*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
bool Unk_8084c0(Unk_804630_Flow*, const Unk_7ee6b0*, const u32*);

// 0x7100840ce0
void Unk_840ce0(void* a0, void* a1, void* a2) {
    bool* p1_ = static_cast<bool*>(a1);
    Unk_840ce0_Arg2* p2_ = static_cast<Unk_840ce0_Arg2*>(a2);
    *p1_ = false;
    if (!Unk_813330_check(static_cast<const Unk_813330*>(p2_->field_10))) {
        return;
    }
    if (Unk_8084c0(static_cast<Unk_804630_Flow*>(
                       Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
                   static_cast<const Unk_7ee6b0*>(p2_->field_0),
                   static_cast<const u32*>(p2_->field_8))) {
        return;
    }
    *p1_ = true;
}
