// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_828530;
struct Unk_828600;
struct Unk_82aa80;
struct Unk_83b6e0_Local40;
struct Unk_83b6e0_Local58 {
    u64 field_0;
    u8 field_8;
    u8 _9[0x7];
    Unk_83b6e0_Local40* field_10;
};
PKMN_OFFSET_ASSERT(Unk_83b6e0_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83b6e0_Local58, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_83b6e0_Local58, field_10, 0x10);
struct Unk_83b6e0_Local40 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_83b6e0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83b6e0_Local40, field_8, 0x8);
struct Unk_83b6e0_Arg2_8;
struct Unk_83b6e0_Arg2_10;
struct Unk_83b6e0_Arg2 {
    void* field_0;
    Unk_83b6e0_Arg2_8* field_8;
    Unk_83b6e0_Arg2_10* field_10;
    u64 field_18;
    u8 field_20;
};
PKMN_OFFSET_ASSERT(Unk_83b6e0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83b6e0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_83b6e0_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_83b6e0_Arg2, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_83b6e0_Arg2, field_20, 0x20);
struct Unk_83b6e0_Arg2_8 {
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_83b6e0_Arg2_8, field_4, 0x4);
struct Unk_83b6e0_Arg2_10 {
    u64 _0[0x1];
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_83b6e0_Arg2_10, field_8, 0x8);
struct Unk_83b6e0_S0 {
    u64 _0[0x1];
};
void Unk_839fe0(void*, void*, void*);
void* Unk_828530_getField240(const Unk_828530*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_8294b0(void*, void*, void*);
void* Unk_828600_getField3e0(const Unk_828600*);

// 0x710083b6e0
void Unk_83b6e0(void* a0, void*, void* a2) {
    Unk_83b6e0_Arg2* p2_ = static_cast<Unk_83b6e0_Arg2*>(a2);
    u64 v0 = p2_->field_18;
    Unk_83b6e0_Arg2_8* p0 = p2_->field_8;
    Unk_83b6e0_Local40 l1;
    Unk_83b6e0_Local58 l0;
    l0.field_0 = v0;
    *reinterpret_cast<Unk_83b6e0_Arg2_8**>(reinterpret_cast<u8*>(&l0) + 0x8) = p0;
    Unk_839fe0(Unk_828530_getField240(static_cast<const Unk_828530*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
    if (p2_->field_20 != 0) {
        u64 v1 = 0;
        do {
            Unk_83b6e0_Arg2_10* p1 = p2_->field_10;
            u64 v2 = p2_->field_18;
            u64 v3 = static_cast<u64*>(p2_->field_0)[v1];
            l1.field_8 = p2_->field_8->field_4;
            l0.field_0 = v3;
            l0.field_8 = p1->field_8;
            l0.field_10 = &l1;
            l1.field_0 = v2;
            Unk_83b6e0_S0 l2;
            Unk_8294b0(Unk_828600_getField3e0(static_cast<const Unk_828600*>(
                           Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                       &l2, &l0);
            v1 = v1 + 1;
        } while (v1 < static_cast<u64>(p2_->field_20));
    }
    l0.field_0 = p2_->field_18;
    l0.field_10 = nullptr;
    l0.field_8 = 1;
    Unk_8294b0(Unk_828600_getField3e0(static_cast<const Unk_828600*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
}
