// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ad0f8;
struct Unk_23ad138;
struct Unk_23ad178;
struct Unk_7ee6b0;
struct Unk_7ee800;
struct Unk_7f2e80;
struct Unk_804630_Flow;
struct Unk_807e00_Move;
struct Unk_813270;
struct Unk_828430;
struct Unk_828da0;
struct Unk_828e40;
struct Unk_82a9e0;
struct Unk_82aa10;
struct Unk_82aa80;
struct Unk_832730_Arg;
struct Unk_832970_Arg;
struct Unk_832190_Local90 {
    u16 field_0;
    u8 _2[0x6];
};
PKMN_OFFSET_ASSERT(Unk_832190_Local90, field_0, 0x0);
struct Unk_832190_Local88 {
    void* field_0;
    u8 field_8;
    u8 _9[0x7];
    u8 field_10;
    u8 _11[0x7];
    u32* field_18;
    u16 field_20;
    u8 _22[0x6];
};
PKMN_OFFSET_ASSERT(Unk_832190_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_832190_Local88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_832190_Local88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_832190_Local88, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_832190_Local88, field_20, 0x20);
struct Unk_832190_S0 {
    u64 _0[0x1];
};
u32 Unk_7f7fe0_call(u32);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u32 Unk_7f2e80_getField456(const Unk_7f2e80*);
void Unk_8120a0(void*, u8, u32, u32);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_812090(void*, u8);
void Unk_832730(Unk_23ad138*, Unk_23acc98_Result&, const Unk_832730_Arg&);
void* Unk_828e40_getField14c0(const Unk_828e40*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_812f80(Unk_813270*, const Unk_7ee6b0*, u16, bool);
u16 Unk_7eef50(const Unk_7ee6b0*, u32);
bool Unk_7ee800_getField273(const Unk_7ee800*);
bool Unk_806ba0(Unk_804630_Flow*, const Unk_7ee6b0*, const Unk_7ee6b0*, const Unk_807e00_Move*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
u8 Unk_8094f0(void*, void*, void*, bool, void*);
void Unk_80fcb0(void*, void*, s32, bool, u32, u8);
void Unk_832590(void*, void*, void*);
void* Unk_828da0_getField1380(const Unk_828da0*);
void Unk_832400(Unk_23ad0f8*, void*, void*, const u32*, u32);
u8 Unk_82abb0(void*, u8);
void Unk_832970(Unk_23ad178*, Unk_23acc98_Result&, const Unk_832970_Arg&);
void* Unk_828430_getField40(const Unk_828430*);

// 0x7100832190
u32 Unk_832190(void* a0, void* a1, void* a2, void* a3, void* a4, void* a5, u32 a6, bool a7) {
    u32* p3_ = static_cast<u32*>(a3);
    u32 r0 = Unk_7f7fe0_call(a6);
    Unk_832190_S0 l2;
    Unk_832190_Local88 l0;
    Unk_832190_Local90 l1;
    if (a7 & 1) {
        u32 r1 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a2));
        u32 r2 = Unk_7f2e80_getField456(static_cast<const Unk_7f2e80*>(a2));
        Unk_8120a0(Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0)), static_cast<u8>(r1),
                   r0, *p3_);
        Unk_812090(Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0)), static_cast<u8>(r1));
        l0.field_0 = a2;
        l0.field_8 = 1;
        Unk_832730(static_cast<Unk_23ad138*>(Unk_828e40_getField14c0(static_cast<const Unk_828e40*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
                   *reinterpret_cast<Unk_23acc98_Result*>(&l1),
                   *reinterpret_cast<Unk_832730_Arg*>(&l0));
        Unk_812f80(static_cast<Unk_813270*>(a4), static_cast<const Unk_7ee6b0*>(a2),
                   static_cast<u16>(r2), true);
        return r2;
    }
    l1.field_0 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(a2), 0xd);
    bool r3 = Unk_7ee800_getField273(static_cast<const Unk_7ee800*>(a2));
    if (r3 || Unk_806ba0(static_cast<Unk_804630_Flow*>(
                             Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
                         static_cast<const Unk_7ee6b0*>(a1), static_cast<const Unk_7ee6b0*>(a2),
                         reinterpret_cast<const Unk_807e00_Move*>(p3_))) {
        l1.field_0 = 0;
        void* r4 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
        Unk_8120a0(r4, static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a2))),
                   r0, *p3_);
    } else {
        u8 r5 = Unk_8094f0(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0)), a1, a2, true,
                           &l1);
        if (r5 != 0) {
            u16 v0 = l1.field_0;
            void* r6 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
            Unk_80fcb0(r6, a2, v0, 1, 5,
                       static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1))));
            void* r7 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
            Unk_8120a0(r7,
                       static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a2))),
                       r0, *p3_);
            l0.field_0 = a2;
            l0.field_8 = r5;
            Unk_832590(Unk_828da0_getField1380(static_cast<const Unk_828da0*>(
                           Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                       &l2, &l0);
        } else {
            Unk_832400(static_cast<Unk_23ad0f8*>(a0), a2, a1, reinterpret_cast<const u32*>(p3_),
                       r0);
        }
    }
    Unk_812f80(static_cast<Unk_813270*>(a5), static_cast<const Unk_7ee6b0*>(a2), l1.field_0, false);
    u8 r8 =
        Unk_82abb0(a0, static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1))));
    u16 v1 = l1.field_0;
    l0.field_10 = r8;
    l0.field_0 = a2;
    *reinterpret_cast<void**>(reinterpret_cast<u8*>(&l0) + 0x8) = a1;
    l0.field_18 = p3_;
    l0.field_20 = v1;
    Unk_832970(static_cast<Unk_23ad178*>(Unk_828430_getField40(static_cast<const Unk_828430*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l2),
               *reinterpret_cast<Unk_832970_Arg*>(&l0));
    return l1.field_0;
}
