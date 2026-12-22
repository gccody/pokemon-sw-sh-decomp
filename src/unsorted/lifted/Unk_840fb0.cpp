// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_811d90_Self;
struct Unk_813270;
struct Unk_813330;
struct Unk_8285b0;
struct Unk_82a9e0;
struct Unk_82aa80;
struct Unk_840fb0_Local48 {
    u64 field_0;
    void* field_8;
    void* field_10;
    u64 field_18;
    u16 field_20;
    bool field_22;
    u8 _23[0x5];
};
PKMN_OFFSET_ASSERT(Unk_840fb0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_840fb0_Local48, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_840fb0_Local48, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_840fb0_Local48, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_840fb0_Local48, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_840fb0_Local48, field_22, 0x22);
struct Unk_840fb0_Arg2 {
    void* field_0;
    u64 field_8;
    u64 field_10;
    void* field_18;
    u64 field_20;
};
PKMN_OFFSET_ASSERT(Unk_840fb0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_840fb0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_840fb0_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_840fb0_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_840fb0_Arg2, field_20, 0x20);
struct Unk_840fb0_S0 {
    u8 _0[0x8];
};
u32 Unk_813270_getField4c(const Unk_813270*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void* Unk_8285b0_getField340(const Unk_8285b0*);
void Unk_840790(void*, void*, void*);
bool Unk_813330_check(const Unk_813330*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_811190(const Unk_811d90_Self*, u32, u32);

// 0x7100840fb0
void Unk_840fb0(void* a0, void*, void* a2) {
    Unk_840fb0_Arg2* p2_ = static_cast<Unk_840fb0_Arg2*>(a2);
    if (Unk_813270_getField4c(static_cast<const Unk_813270*>(p2_->field_18)) == 0) {
        return;
    }
    void* p0 = p2_->field_0;
    u64 v0 = p2_->field_8;
    u64 v1 = p2_->field_10;
    void* p1 = p2_->field_18;
    Unk_840fb0_Local48 l0;
    l0.field_22 = false;
    l0.field_0 = v0;
    l0.field_8 = p0;
    l0.field_10 = p1;
    l0.field_18 = v1;
    l0.field_20 = 0x39;
    Unk_840fb0_S0 l1;
    Unk_840790(Unk_8285b0_getField340(static_cast<const Unk_8285b0*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
    if (p2_->field_20 == 0) {
        return;
    }
    if (!Unk_813330_check(static_cast<const Unk_813330*>(p2_->field_18))) {
        return;
    }
    void* r0 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    Unk_811190(static_cast<const Unk_811d90_Self*>(r0),
               Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p2_->field_0)), 2);
}
