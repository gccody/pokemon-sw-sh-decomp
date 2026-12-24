// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98;
struct Unk_23acc98_Result;
struct Unk_23acf38;
struct Unk_7ee6b0;
struct Unk_80e1b0;
struct Unk_80e920_Self;
struct Unk_811d90_Self;
struct Unk_828f10;
struct Unk_829020;
struct Unk_82a9e0;
struct Unk_82aa20;
struct Unk_82aa80;
struct Unk_82ac50;
struct Unk_82f210_Arg;
struct Unk_82fc10_Local88 {
    u8 field_0;
    u8 _1[0x7];
    u32 field_8;
    u16 field_c;
    u8 _e[0x2];
    u8 field_10[8];
    u8 field_18;
    u8 _19[0xf];
    u64 field_28;
    u8 field_30;
    u8 _31[0x7];
    u64 field_38;
    bool field_40;
    u8 _41[0x7];
};
PKMN_OFFSET_ASSERT(Unk_82fc10_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_82fc10_Local88, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_82fc10_Local88, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_82fc10_Local88, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_82fc10_Local88, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_82fc10_Local88, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_82fc10_Local88, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_82fc10_Local88, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_82fc10_Local88, field_40, 0x40);
struct Unk_82fc10_S0 {
    u64 _0[0x1];
};
u32 Unk_82ac50_call(const Unk_82ac50*);
void* Unk_82aae0(const Unk_23acc98*, u8);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_811b40(const Unk_811d90_Self*, u8);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_80f6c0(const Unk_80e920_Self*, const Unk_7ee6b0*, u32);
bool Unk_82b5a0(void*, u64);
void* Unk_82aa20_getField40(const Unk_82aa20*);
void Unk_82b5c0(void*, u64);
void Unk_80f370(const Unk_80e920_Self*, const Unk_7ee6b0*, u16);
void Unk_80e1b0_call(const Unk_80e1b0*, u32, u32);
u32 Unk_7f79e0(Unk_7ee6b0*, u32, bool);
void Unk_82fe80(void*, void*, void*);
void* Unk_829020_getField18a0(const Unk_829020*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_82f210(Unk_23acf38*, Unk_23acc98_Result&, const Unk_82f210_Arg&);
void* Unk_828f10_getField1680(const Unk_828f10*);

// 0x710082fc10
void Unk_82fc10(void* a0, void*, void*) {
    if (Unk_82ac50_call(static_cast<const Unk_82ac50*>(a0)) != 2) {
        return;
    }
    void* r0 = Unk_82aae0(static_cast<const Unk_23acc98*>(a0), 4);
    void* r1 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    Unk_811b40(static_cast<const Unk_811d90_Self*>(r1),
               Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0)));
    Unk_80f6c0(static_cast<const Unk_80e920_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               static_cast<const Unk_7ee6b0*>(r0), 0x15);
    if (!Unk_82b5a0(Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0)), 4)) {
        Unk_82b5c0(Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0)), 4);
        Unk_80f370(static_cast<const Unk_80e920_Self*>(
                       Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                   static_cast<const Unk_7ee6b0*>(r0), 0x7e);
        void* r2 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
        Unk_80e1b0_call(static_cast<const Unk_80e1b0*>(r2), 0x17f,
                        Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0)));
    }
    Unk_82fc10_S0 l1;
    Unk_82fc10_Local88 l0;
    l0.field_c = 0x1f00;
    l0.field_10[0] = 0x0;
    l0.field_10[1] = 0x0;
    l0.field_10[2] = 0x0;
    l0.field_10[3] = 0x0;
    l0.field_10[4] = 0x0;
    l0.field_10[5] = 0x0;
    l0.field_10[6] = 0x0;
    l0.field_10[7] = 0x0;
    *reinterpret_cast<void**>(&l0) = r0;
    l0.field_8 = Unk_7f79e0(static_cast<Unk_7ee6b0*>(r0), 8, false);
    l0.field_18 = 1;
    Unk_82fe80(Unk_829020_getField18a0(static_cast<const Unk_829020*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
    l0.field_0 = 0x1f;
    l0.field_28 = 0;
    l0.field_38 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x1a) = 0;
    *reinterpret_cast<void**>(reinterpret_cast<u8*>(&l0) + 0x8) = r0;
    l0.field_10[0] = 0x2;
    l0.field_10[1] = 0x0;
    l0.field_10[2] = 0x0;
    l0.field_10[3] = 0x0;
    l0.field_10[4] = 0xfe;
    l0.field_10[5] = 0xff;
    l0.field_10[6] = 0xff;
    l0.field_10[7] = 0xff;
    l0.field_30 = 1;
    l0.field_40 = false;
    l0.field_18 = 6;
    Unk_82f210(static_cast<Unk_23acf38*>(Unk_828f10_getField1680(static_cast<const Unk_828f10*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l1),
               *reinterpret_cast<Unk_82f210_Arg*>(&l0));
    l0.field_0 = 0x1f;
    l0.field_28 = 0;
    l0.field_38 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x1a) = 0;
    l0.field_30 = 1;
    l0.field_40 = false;
    l0.field_18 = 6;
    *reinterpret_cast<void**>(reinterpret_cast<u8*>(&l0) + 0x8) = r0;
    l0.field_10[0] = 0x4;
    l0.field_10[1] = 0x0;
    l0.field_10[2] = 0x0;
    l0.field_10[3] = 0x0;
    l0.field_10[4] = 0xfe;
    l0.field_10[5] = 0xff;
    l0.field_10[6] = 0xff;
    l0.field_10[7] = 0xff;
    Unk_82f210(static_cast<Unk_23acf38*>(Unk_828f10_getField1680(static_cast<const Unk_828f10*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l1),
               *reinterpret_cast<Unk_82f210_Arg*>(&l0));
}
