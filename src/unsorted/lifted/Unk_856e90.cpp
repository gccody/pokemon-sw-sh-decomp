// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7caf50;
struct Unk_7fe1e0;
struct Unk_7ffaa0;
struct Unk_811d90_Self;
struct Unk_8284e0;
struct Unk_8284f0;
struct Unk_828500;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_82aa80;
struct Unk_856e90_Local38 {
    bool field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_856e90_Local38, field_0, 0x0);
struct Unk_856e90_Local28 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_856e90_Local28, field_0, 0x0);
struct Unk_856e90_S0 {
    u64 _0[0x1];
};
struct Unk_856e90_S1 {
    u64 _0[0x1];
};
struct Unk_856f50_Local28 {
    u16 field_0;
    u8 _2[0x6];
};
PKMN_OFFSET_ASSERT(Unk_856f50_Local28, field_0, 0x0);
struct Unk_856f50_Arg1 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u8 _4[0x4];
    u8 field_8[0x24];
    bool field_2c;
};
PKMN_OFFSET_ASSERT(Unk_856f50_Arg1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_856f50_Arg1, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_856f50_Arg1, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_856f50_Arg1, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_856f50_Arg1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_856f50_Arg1, field_2c, 0x2c);
struct Unk_856f50_Local30 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_856f50_Local30, field_0, 0x0);
u32 Unk_7ffaa0_getField0(const Unk_7ffaa0*);
void* Unk_7fe1e0_getField28(const Unk_7fe1e0*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void Unk_811550(const Unk_811d90_Self*, u8);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_811520(const Unk_811d90_Self*);
void Unk_8129d0(const Unk_811d90_Self*, u32);
void Unk_838d10(void*, void*, void*);
void* Unk_8284f0_getField1c0(const Unk_8284f0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
u8 Unk_7caf50_get(const Unk_7caf50*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void Unk_838a20(void*, void*, void*);
void* Unk_8284e0_getField1a0(const Unk_8284e0*);
void Unk_838e00(void*, void*, void*);
void* Unk_828500_getField1e0(const Unk_828500*);
void Unk_856ff0(void*, u8, u8, u8, u8, void*, bool);
void Unk_8570f0(void*, u32, bool);

// 0x7100856e90
void Unk_856e90(void* a0) {
    u32 r0 = Unk_7ffaa0_getField0(
        static_cast<const Unk_7ffaa0*>(Unk_7fe1e0_getField28(static_cast<const Unk_7fe1e0*>(
            Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0))))));
    Unk_811550(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               static_cast<u8>(r0));
    Unk_811520(static_cast<const Unk_811d90_Self*>(
        Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))));
    Unk_8129d0(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               0);
    Unk_856e90_Local28 l2;
    Unk_856e90_S1 l3;
    Unk_856e90_Local38 l0;
    l0.field_0 = false;
    Unk_856e90_S0 l1;
    Unk_838d10(Unk_8284f0_getField1c0(static_cast<const Unk_8284f0*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
    u8 r1 = Unk_7caf50_get(
        static_cast<const Unk_7caf50*>(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0))));
    if (r1 == 0) {
        return;
    }
    l2.field_0 = r1;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l2) + 0x1) = 0x1f00ff;
    Unk_838a20(Unk_8284e0_getField1a0(static_cast<const Unk_8284e0*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l3, &l2);
}

// 0x7100856f50
bool Unk_856f50(void* a0, void* a1) {
    Unk_856f50_Arg1* p1_ = static_cast<Unk_856f50_Arg1*>(a1);
    Unk_856f50_Local28 l0;
    l0.field_0 = *reinterpret_cast<u16*>(reinterpret_cast<u8*>(p1_) + 0x1);
    Unk_856f50_Local30 l1;
    Unk_838e00(Unk_828500_getField1e0(static_cast<const Unk_828500*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
    u8 v0 = l1.field_0;
    if (v0 == 0) {
        Unk_856ff0(a0, p1_->field_0, p1_->field_1, p1_->field_2, p1_->field_3, p1_->field_8,
                   p1_->field_2c);
        return true;
    }
    if (v0 != 2) {
        return false;
    }
    bool v1 = p1_->field_2c;
    Unk_8570f0(a0, p1_->field_0, v1);
    return false;
}
