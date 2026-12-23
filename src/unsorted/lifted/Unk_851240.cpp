// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_811d90_Self;
struct Unk_82a9e0;
struct Unk_82aa10;
struct Unk_851240_Arg2 {
    void* field_0;
    u16 field_8;
    bool field_a;
};
PKMN_OFFSET_ASSERT(Unk_851240_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_851240_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_851240_Arg2, field_a, 0xa);
bool Unk_786d90(u16);
void Unk_80f810(const Unk_811d90_Self*, const Unk_7ee6b0*, u32);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_809cc0(Unk_804630_Flow*, const Unk_7ee6b0*, u16, bool);
void* Unk_82aa10_getField38(const Unk_82aa10*);

// 0x7100851240
void Unk_851240(void* a0, void*, void* a2) {
    Unk_851240_Arg2* p2_ = static_cast<Unk_851240_Arg2*>(a2);
    if (p2_->field_a && Unk_786d90(p2_->field_8)) {
        Unk_80f810(static_cast<const Unk_811d90_Self*>(
                       Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                   static_cast<const Unk_7ee6b0*>(p2_->field_0), 0);
    }
    Unk_809cc0(
        static_cast<Unk_804630_Flow*>(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
        static_cast<const Unk_7ee6b0*>(p2_->field_0), p2_->field_8, p2_->field_a);
}
