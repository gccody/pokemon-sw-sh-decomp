// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ad1d8;
struct Unk_7ee6b0;
struct Unk_7f8b70;
struct Unk_80e1b0;
struct Unk_80e920_Self;
struct Unk_828600;
struct Unk_829010;
struct Unk_829020;
struct Unk_82a9e0;
struct Unk_82aa80;
struct Unk_833200_Arg;
struct Unk_846110_Local70 {
    void* field_0;
    u8 field_8;
    u8 _9[0x3];
    u8 field_c;
    u8 field_d;
    u8 _e[0x2];
    u64 field_10;
    bool field_18;
    u8 _19[0x7];
};
PKMN_OFFSET_ASSERT(Unk_846110_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_846110_Local70, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_846110_Local70, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_846110_Local70, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_846110_Local70, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_846110_Local70, field_18, 0x18);
struct Unk_846110_Local48 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_846110_Local48, field_0, 0x0);
struct Unk_846110_Arg2_8;
struct Unk_846110_Arg2 {
    void* field_0;
    Unk_846110_Arg2_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_846110_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_846110_Arg2, field_8, 0x8);
struct Unk_846110_Arg2_8 {
    u32 field_0;
    u8 _4[0xa];
    u8 field_e;
};
PKMN_OFFSET_ASSERT(Unk_846110_Arg2_8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_846110_Arg2_8, field_e, 0xe);
struct Unk_846110_S0 {
    u64 _0[0x1];
};
bool Unk_7ef4c0(const Unk_7ee6b0*, u32);
u32 Unk_7f8030(s32, s32);
u32 Unk_7f7740(u32, u32);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
void Unk_80f370(const Unk_80e920_Self*, const Unk_7ee6b0*, u16);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80e1b0_call(const Unk_80e1b0*, u32, u32);
void Unk_833200(Unk_23ad1d8*, Unk_23acc98_Result&, const Unk_833200_Arg&);
void* Unk_829010_getField1880(const Unk_829010*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
u64 Unk_7ef750(const Unk_7ee6b0*, u32);
u8 Unk_7f8b70_get(const Unk_7f8b70*);
void Unk_82fe80(void*, void*, void*);
void* Unk_829020_getField18a0(const Unk_829020*);
void Unk_8294b0(void*, void*, void*);
void* Unk_828600_getField3e0(const Unk_828600*);

// 0x7100846110
void Unk_846110(void* a0, void* a1, void* a2) {
    bool* p1_ = static_cast<bool*>(a1);
    Unk_846110_Arg2* p2_ = static_cast<Unk_846110_Arg2*>(a2);
    *p1_ = false;
    void* p0 = p2_->field_0;
    Unk_846110_Arg2_8* p1 = p2_->field_8;
    if (!Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(p0), 0x26)) {
        return;
    }
    if (p1->field_e != 9) {
        return;
    }
    u32 r0 = Unk_7f8030(
        Unk_7f7740(Unk_7eef50(static_cast<const Unk_7ee6b0*>(p2_->field_0), 0x10), 0x19), 1);
    void* p2 = p2_->field_0;
    Unk_846110_Arg2_8* p3 = p2_->field_8;
    Unk_80f370(static_cast<const Unk_80e920_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               static_cast<const Unk_7ee6b0*>(p2), 0x64);
    Unk_80e1b0_call(
        static_cast<const Unk_80e1b0*>(Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
        0x113, p3->field_0);
    Unk_846110_Local48 l1;
    Unk_846110_Local70 l0;
    l0.field_0 = p2_->field_0;
    *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x8) = r0;
    l0.field_c = 0;
    Unk_833200(static_cast<Unk_23ad1d8*>(Unk_829010_getField1880(static_cast<const Unk_829010*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l1),
               *reinterpret_cast<Unk_833200_Arg*>(&l0));
    if (l1.field_0 != 0) {
        void* p4 = p2_->field_0;
        *reinterpret_cast<u64*>(&l1) = Unk_7ef750(static_cast<const Unk_7ee6b0*>(p4), 0x26);
        u8 r1 = Unk_7f8b70_get(reinterpret_cast<const Unk_7f8b70*>(&l1));
        l0.field_0 = p4;
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x8) = r0;
        l0.field_c = 0x2d;
        l0.field_d = r1;
        l0.field_10 = 0;
        l0.field_18 = false;
        Unk_846110_S0 l2;
        Unk_82fe80(Unk_829020_getField18a0(static_cast<const Unk_829020*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                   &l2, &l0);
        l0.field_0 = p2_->field_0;
        l0.field_8 = 1;
        l0.field_10 = 0;
        Unk_8294b0(Unk_828600_getField3e0(static_cast<const Unk_828600*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                   &l1, &l0);
    }
    *p1_ = true;
}
