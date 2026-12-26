// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_807e00_Move;
struct Unk_804630_Flow;
struct Unk_23ad258;
struct Unk_23ae660;
struct Unk_23ae680;
struct Unk_7ecc90_Con;
struct Unk_7ee6b0;
struct Unk_7ee6c0;
struct Unk_7fe1d0;
struct Unk_828a60;
struct Unk_829290;
struct Unk_82a9c0;
struct Unk_82aa10;
struct Unk_82aa80;
struct Unk_830590_Value;
struct Unk_8341a0_Arg;
struct Unk_8341a0_Result;
struct Unk_8544a0_Arg;
struct Unk_8544a0_Result;
struct Unk_8546d0_Arg;
struct Unk_8546d0_Result;
struct Unk_8544a0_Local88 {
    u16 field_0;
    u8 _2[0x2];
    u32 field_4;
    bool field_8;
    u8 _9[0x1f];
};
PKMN_OFFSET_ASSERT(Unk_8544a0_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8544a0_Local88, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_8544a0_Local88, field_8, 0x8);
struct Unk_8544a0_Local60 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_8544a0_Local60, field_0, 0x0);
struct Unk_8544a0_Arg2 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x2];
    u32 field_4;
    u8 field_8;
    u8 field_9;
};
PKMN_OFFSET_ASSERT(Unk_8544a0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8544a0_Arg2, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_8544a0_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_8544a0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_8544a0_Arg2, field_9, 0x9);
struct Unk_8544a0_Local58 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_8544a0_Local58, field_0, 0x0);
bool Unk_780ec0(u32);
void* Unk_82ab10(void*, u8);
void* Unk_7ed220(Unk_7ecc90_Con*, u8);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
bool Unk_7ee6c0_getField298(const Unk_7ee6c0*);
u32 Unk_82d9a0(u32);
void Unk_8546d0(Unk_23ae680*, Unk_8546d0_Result&, const Unk_8546d0_Arg&);
void* Unk_829290_getField1da0(const Unk_829290*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_804ad0(Unk_804630_Flow*, u32, u32, u32, u32, void*, Unk_830590_Value*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_8341a0(Unk_23ad258*, Unk_8341a0_Result&, const Unk_8341a0_Arg&);
void* Unk_828a60_getFieldcc0(const Unk_828a60*);
void Unk_805000(Unk_804630_Flow*,
                const Unk_7ee6b0*,
                const Unk_7ee6b0*,
                const Unk_807e00_Move*,
                u32,
                u32,
                bool,
                bool,
                bool,
                u8,
                u16*);

// 0x71008544a0
void Unk_8544a0(Unk_23ae660* a0, Unk_8544a0_Result& a1, const Unk_8544a0_Arg& a2) {
    *reinterpret_cast<u16*>(&a1) = 0;
    u32 v0 = reinterpret_cast<Unk_8544a0_Arg2*>(const_cast<Unk_8544a0_Arg*>(&a2))->field_4;
    if (v0 == 0) {
        return;
    }
    if (!Unk_780ec0(v0)) {
        return;
    }
    void* r0 = Unk_82ab10(
        a0, reinterpret_cast<Unk_8544a0_Arg2*>(const_cast<Unk_8544a0_Arg*>(&a2))->field_0);
    void* r1 =
        Unk_7ed220(static_cast<Unk_7ecc90_Con*>(Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(
                       Unk_82a9c0_getField10(reinterpret_cast<const Unk_82a9c0*>(a0))))),
                   reinterpret_cast<Unk_8544a0_Arg2*>(const_cast<Unk_8544a0_Arg*>(&a2))->field_1);
    u32 v1 = reinterpret_cast<Unk_8544a0_Arg2*>(const_cast<Unk_8544a0_Arg*>(&a2))->field_4;
    u32 v2;
    if (Unk_7ee6c0_getField298(static_cast<const Unk_7ee6c0*>(r0))) {
        v2 = Unk_82d9a0(v1);
    } else {
        v2 = v1;
    }
    Unk_8544a0_Local58 l2;
    Unk_8544a0_Local60 l1;
    Unk_8544a0_Local88 l0;
    u32 v5;
    if (reinterpret_cast<Unk_8544a0_Arg2*>(const_cast<Unk_8544a0_Arg*>(&a2))->field_8 != 0) {
        u16 v3 = *reinterpret_cast<u16*>(
            reinterpret_cast<Unk_8544a0_Arg2*>(const_cast<Unk_8544a0_Arg*>(&a2)));
        l0.field_4 = v2;
        l0.field_8 = false;
        l0.field_0 = v3;
        Unk_8546d0(static_cast<Unk_23ae680*>(Unk_829290_getField1da0(static_cast<const Unk_829290*>(
                       Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0))))),
                   *reinterpret_cast<Unk_8546d0_Result*>(&l1),
                   *reinterpret_cast<Unk_8546d0_Arg*>(&l0));
        u32 v4 = *reinterpret_cast<u32*>(&l1);
        v5 = v4;
    } else {
        v5 = 7;
    }
    Unk_804ad0(static_cast<Unk_804630_Flow*>(
                   Unk_82aa10_getField38(reinterpret_cast<const Unk_82aa10*>(a0))),
               v2, v1, v1, 0, r0, reinterpret_cast<Unk_830590_Value*>(&l0));
    l1.field_0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r1));
    Unk_8341a0(static_cast<Unk_23ad258*>(Unk_828a60_getFieldcc0(static_cast<const Unk_828a60*>(
                   Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_8341a0_Result*>(&l2), *reinterpret_cast<Unk_8341a0_Arg*>(&l1));
    u8 v6 = l2.field_0;
    Unk_805000(static_cast<Unk_804630_Flow*>(
                   Unk_82aa10_getField38(reinterpret_cast<const Unk_82aa10*>(a0))),
               static_cast<const Unk_7ee6b0*>(r0), static_cast<const Unk_7ee6b0*>(r1),
               reinterpret_cast<const Unk_807e00_Move*>(&l0), v5, 0x1000, false,
               reinterpret_cast<Unk_8544a0_Arg2*>(const_cast<Unk_8544a0_Arg*>(&a2))->field_9 == 0,
               false, v6, reinterpret_cast<u16*>(&a1));
}
