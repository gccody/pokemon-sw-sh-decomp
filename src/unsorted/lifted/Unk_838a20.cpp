// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_828500;
struct Unk_828510;
struct Unk_82aa80;
struct Unk_838a20_Local40 {
    u16 field_0;
    u8 _2[0x6];
};
PKMN_OFFSET_ASSERT(Unk_838a20_Local40, field_0, 0x0);
struct Unk_838a20_Local28 {
    u32 field_0;
    u8 field_4;
    u8 _5[0x3];
};
PKMN_OFFSET_ASSERT(Unk_838a20_Local28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_838a20_Local28, field_4, 0x4);
struct Unk_838a20_Arg2 {
    u16 field_0;
    u8 _2[0x2];
    u8 field_4;
};
PKMN_OFFSET_ASSERT(Unk_838a20_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_838a20_Arg2, field_4, 0x4);
struct Unk_838a20_Local48 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_838a20_Local48, field_0, 0x0);
struct Unk_838a20_S0 {
    u64 _0[0x1];
};
void Unk_838e00(void*, void*, void*);
void* Unk_828500_getField1e0(const Unk_828500*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_838b70(void*, void*, void*);
void* Unk_828510_getField200(const Unk_828510*);

// 0x7100838a20
void Unk_838a20(void* a0, void* a1, void* a2) {
    u8* p1_ = static_cast<u8*>(a1);
    Unk_838a20_Arg2* p2_ = static_cast<Unk_838a20_Arg2*>(a2);
    Unk_838a20_Local28 l2;
    Unk_838a20_S0 l3;
    Unk_838a20_Local40 l0;
    l0.field_0 = p2_->field_0;
    Unk_838a20_Local48 l1;
    Unk_838e00(Unk_828500_getField1e0(static_cast<const Unk_828500*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
    u8 v0 = l1.field_0;
    *p1_ = v0;
    if (v0 != 0) {
        return;
    }
    u32 v1 = *reinterpret_cast<u32*>(p2_);
    u8 v2 = p2_->field_4;
    l2.field_0 = v1;
    l2.field_4 = v2;
    Unk_838b70(Unk_828510_getField200(static_cast<const Unk_828510*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l3, &l2);
}
