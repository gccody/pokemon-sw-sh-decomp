// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_828600;
struct Unk_82aa10;
struct Unk_82aa80;
struct Unk_839fe0_Local38 {
    void* field_0;
    u8 field_8;
    u8 _9[0x7];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_839fe0_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_839fe0_Local38, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_839fe0_Local38, field_10, 0x10);
struct Unk_839fe0_Arg2 {
    void* field_0;
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_839fe0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_839fe0_Arg2, field_8, 0x8);
struct Unk_839fe0_S0 {
    u8 _0[0x8];
};
void* Unk_82aa10_getField38(const Unk_82aa10*);
bool Unk_8093a0(Unk_804630_Flow*, const Unk_7ee6b0*, const u32*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void* Unk_828600_getField3e0(const Unk_828600*);
void Unk_8294b0(void*, void*, void*);

// 0x7100839fe0
void Unk_839fe0(void* a0, void*, void* a2) {
    Unk_839fe0_Arg2* p2_ = static_cast<Unk_839fe0_Arg2*>(a2);
    if (!Unk_8093a0(static_cast<Unk_804630_Flow*>(
                        Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
                    static_cast<const Unk_7ee6b0*>(p2_->field_0),
                    static_cast<const u32*>(p2_->field_8))) {
        return;
    }
    Unk_839fe0_Local38 l0;
    l0.field_0 = p2_->field_0;
    l0.field_10 = 0;
    l0.field_8 = 1;
    Unk_839fe0_S0 l1;
    Unk_8294b0(Unk_828600_getField3e0(static_cast<const Unk_828600*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
}
