// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_811d90_Self;
struct Unk_828600;
struct Unk_82a9e0;
struct Unk_82aa10;
struct Unk_82aa80;
struct Unk_829360_Local38 {
    void* field_0;
    u8 field_8;
    u8 _9[0x7];
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_829360_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_829360_Local38, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_829360_Local38, field_10, 0x10);
struct Unk_829360_Arg2 {
    void* field_0;
    u8 field_8;
    u8 field_9;
    u8 _a[0x6];
    u64 field_10;
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_829360_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_829360_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_829360_Arg2, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_829360_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_829360_Arg2, field_18, 0x18);
struct Unk_829360_S0 {
    u8 _0[0x8];
};
void Unk_809d50(Unk_804630_Flow*, const Unk_7ee6b0*, u8);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_80fe00(const Unk_811d90_Self*, Unk_7ee6b0*, u8, u8, u8);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_8294b0(void*, void*, void*);
void* Unk_828600_getField3e0(const Unk_828600*);
void* Unk_82aa80_getField60(const Unk_82aa80*);

// 0x7100829360
void Unk_829360(void* a0, void*, void* a2) {
    Unk_829360_Arg2* p2_ = static_cast<Unk_829360_Arg2*>(a2);
    Unk_809d50(
        static_cast<Unk_804630_Flow*>(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
        static_cast<const Unk_7ee6b0*>(p2_->field_0), p2_->field_8);
    Unk_80fe00(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               static_cast<Unk_7ee6b0*>(p2_->field_0), p2_->field_8, p2_->field_9, 0);
    if (p2_->field_18 == 0) {
        return;
    }
    void* p0 = p2_->field_0;
    u64 v0 = p2_->field_10;
    Unk_829360_Local38 l0;
    l0.field_0 = p0;
    l0.field_10 = v0;
    l0.field_8 = 1;
    Unk_829360_S0 l1;
    Unk_8294b0(Unk_828600_getField3e0(static_cast<const Unk_828600*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
}
