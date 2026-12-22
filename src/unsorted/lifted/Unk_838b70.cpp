// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_811d90_Self;
struct Unk_8284f0;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_82aa80;
struct Unk_838b70_Local38 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_838b70_Local38, field_0, 0x0);
struct Unk_838b70_Arg2 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 field_4;
};
PKMN_OFFSET_ASSERT(Unk_838b70_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_838b70_Arg2, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_838b70_Arg2, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_838b70_Arg2, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_838b70_Arg2, field_4, 0x4);
struct Unk_838b70_S0 {
    u64 _0[0x1];
};
void Unk_8129d0(const Unk_811d90_Self*, u32);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_812980(const Unk_811d90_Self*, u32, u32);
void Unk_8114b0(const Unk_811d90_Self*, u8, u8, u8, u8, u8);
void Unk_838d10(void*, void*, void*);
void* Unk_8284f0_getField1c0(const Unk_8284f0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void Unk_80dbd0(void*, void*, void*, u64, u32, u32, u32);

// 0x7100838b70
void Unk_838b70(void* a0, void*, void* a2) {
    Unk_838b70_Arg2* p2_ = static_cast<Unk_838b70_Arg2*>(a2);
    Unk_8129d0(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               0);
    Unk_812980(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               0, p2_->field_0);
    Unk_8114b0(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               p2_->field_0, p2_->field_1, p2_->field_2, p2_->field_3, p2_->field_4);
    Unk_838b70_Local38 l0;
    l0.field_0 = p2_->field_0;
    Unk_838b70_S0 l1;
    Unk_838d10(Unk_8284f0_getField1c0(static_cast<const Unk_8284f0*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
    u8 v0 = p2_->field_0;
    u8 v1 = p2_->field_3;
    void* r0 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    void* r1 = Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0));
    Unk_80dbd0(r0, r1, Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0)), 0xb, v1, 0, v0);
}
