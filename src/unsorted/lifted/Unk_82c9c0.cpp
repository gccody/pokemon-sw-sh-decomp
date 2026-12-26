// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_85cfe0_Arg;
struct Unk_7ee6b0;
struct Unk_803c60;
struct Unk_811d90_Self;
struct Unk_819c80_Out;
struct Unk_8289a0;
struct Unk_82a9e0;
struct Unk_82aa50;
struct Unk_82aa80;
struct Unk_82c9c0_Local90 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u8 field_8;
    u8 _9[0x7];
    u64 field_10;
    u64 field_18;
    u8 _20[0x6];
    u8 field_26;
    u8 _27[0x1];
    u32 field_28;
    u8 field_2c[0x24];
};
PKMN_OFFSET_ASSERT(Unk_82c9c0_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_82c9c0_Local90, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_82c9c0_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_82c9c0_Local90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_82c9c0_Local90, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_82c9c0_Local90, field_26, 0x26);
PKMN_OFFSET_ASSERT(Unk_82c9c0_Local90, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_82c9c0_Local90, field_2c, 0x2c);
struct Unk_82c9c0_Arg2 {
    void* field_0;
    u32 field_8;
    u8 field_c;
};
PKMN_OFFSET_ASSERT(Unk_82c9c0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_82c9c0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_82c9c0_Arg2, field_c, 0xc);
struct Unk_82c9c0_S0 {
    u8 _0[0x10];
};
bool Unk_7f05a0(const Unk_7ee6b0*, u32);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80f7a0(void*, const Unk_7ee6b0*, u32);
bool Unk_7ef4c0(const Unk_7ee6b0*, u32);
void Unk_803c60_set(Unk_803c60*);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void* Unk_8289a0_getFieldb20(const Unk_8289a0*);
void Unk_82c6b0(void*, Unk_819c80_Out*, const Unk_85cfe0_Arg*);
void Unk_811fe0(const Unk_811d90_Self*, u8, bool);
void* Unk_82aa50_getField48(const Unk_82aa50*);
void Unk_82cee0(void*, u8);

// 0x710082c9c0
void Unk_82c9c0(void* a0, void* a1, void* a2) {
    bool* p1_ = static_cast<bool*>(a1);
    Unk_82c9c0_Arg2* p2_ = static_cast<Unk_82c9c0_Arg2*>(a2);
    *p1_ = false;
    if (!Unk_7f05a0(static_cast<const Unk_7ee6b0*>(p2_->field_0), p2_->field_8)) {
        return;
    }
    Unk_80f7a0(Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0)),
               static_cast<const Unk_7ee6b0*>(p2_->field_0), p2_->field_8);
    if (Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(p2_->field_0), 0x1b)) {
        void* p0 = p2_->field_0;
        Unk_82c9c0_Local90 l0;
        l0.field_0 = 0x1f;
        l0.field_4 = 0x2d;
        l0.field_28 = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x1f) = 0;
        l0.field_10 = 0;
        l0.field_18 = 0;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8) = 0;
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_2c));
        l0.field_0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p0));
        l0.field_4 = 0x1b;
        l0.field_8 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p0));
        l0.field_26 = 1;
        *reinterpret_cast<u8*>(reinterpret_cast<u8*>(&l0) + 0x2b) = 1;
        Unk_82c9c0_S0 l1;
        Unk_82c6b0(Unk_8289a0_getFieldb20(static_cast<const Unk_8289a0*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                   reinterpret_cast<Unk_819c80_Out*>(&l1),
                   reinterpret_cast<const Unk_85cfe0_Arg*>(&l0));
    }
    u8 r0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p2_->field_0));
    Unk_811fe0(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               r0, false);
    if (p2_->field_c == 0) {
        Unk_82cee0(Unk_82aa50_getField48(static_cast<const Unk_82aa50*>(a0)), r0);
    }
    *p1_ = true;
}
