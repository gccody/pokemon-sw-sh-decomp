// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_85cfe0_Arg;
struct Unk_23acc98_Result;
struct Unk_23ae4a0;
struct Unk_7ee6b0;
struct Unk_7ee810;
struct Unk_7f3700;
struct Unk_7fc830;
struct Unk_803c60;
struct Unk_80e1b0;
struct Unk_80e920_Self;
struct Unk_811d90_Self;
struct Unk_819c80_Out;
struct Unk_8289a0;
struct Unk_828b40;
struct Unk_82a9e0;
struct Unk_82aa80;
struct Unk_8524e0_Arg;
struct Unk_852050_Local80 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u8 field_8;
    u8 _9[0x1d];
    u8 field_26;
    u8 _27[0x1];
    u32 field_28;
    u8 field_2c[0x24];
};
PKMN_OFFSET_ASSERT(Unk_852050_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_852050_Local80, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_852050_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_852050_Local80, field_26, 0x26);
PKMN_OFFSET_ASSERT(Unk_852050_Local80, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_852050_Local80, field_2c, 0x2c);
struct Unk_852050_S0 {
    u64 _0[0x2];
};
void* Unk_82ab10(void*, u8);
bool Unk_852230(void*, void*);
void Unk_80f470(const Unk_80e920_Self*, u32, u32, u16);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80e1b0_call(const Unk_80e1b0*, u32, u32);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_803c60_set(Unk_803c60*);
void Unk_82c6b0(void*, Unk_819c80_Out*, const Unk_85cfe0_Arg*);
void* Unk_8289a0_getFieldb20(const Unk_8289a0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_8524e0(Unk_23ae4a0*, Unk_23acc98_Result&, const Unk_8524e0_Arg&);
void* Unk_828b40_getFielde80(const Unk_828b40*);
u32 Unk_7f76c0(u32, u32);
void Unk_811990(const Unk_811d90_Self*, u8, u8);
void Unk_812a90(const Unk_811d90_Self*, u8, u32);
bool Unk_7fc830_check(const Unk_7fc830*);
void* Unk_7f3700_getField0(const Unk_7f3700*);
void* Unk_7ee810_getField278(const Unk_7ee810*);
bool Unk_7f0aa0(const Unk_7ee6b0*, u32);
void Unk_811c10(const Unk_811d90_Self*, u8);
void Unk_852350(void*);
void Unk_80f6c0(const Unk_80e920_Self*, const Unk_7ee6b0*, u32);
extern u8 Unk_1f11dd0;
extern u8 Unk_1f11dd1;

// 0x7100852050
void Unk_852050(void* a0, void*, void* a2) {
    u8* p2_ = static_cast<u8*>(a2);
    void* r0 = Unk_82ab10(a0, *p2_);
    if (!Unk_852230(a0, r0)) {
        return;
    }
    Unk_80f470(static_cast<const Unk_80e920_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               4, 0, 0x80);
    void* r1 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    Unk_80e1b0_call(static_cast<const Unk_80e1b0*>(r1), 0x17c,
                    static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0))));
    Unk_852050_Local80 l0;
    l0.field_0 = 0x1f;
    l0.field_4 = 0x2d;
    l0.field_28 = 0;
    memset(&l0.field_8, 0, 0x1f);
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_2c));
    l0.field_0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0));
    l0.field_4 = 0x2e;
    l0.field_8 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0));
    l0.field_26 = 1;
    *reinterpret_cast<u8*>(reinterpret_cast<u8*>(&l0) + 0x2b) = 1;
    Unk_852050_S0 l1;
    Unk_82c6b0(Unk_8289a0_getFieldb20(static_cast<const Unk_8289a0*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               reinterpret_cast<Unk_819c80_Out*>(&l1),
               reinterpret_cast<const Unk_85cfe0_Arg*>(&l0));
    l0.field_0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0));
    Unk_8524e0(static_cast<Unk_23ae4a0*>(Unk_828b40_getFielde80(static_cast<const Unk_828b40*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l1),
               *reinterpret_cast<Unk_8524e0_Arg*>(&l0));
    u32 r2 = Unk_7f76c0(Unk_1f11dd0, Unk_1f11dd1);
    void* r3 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    Unk_811990(static_cast<const Unk_811d90_Self*>(r3),
               static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0))),
               static_cast<u8>(r2));
    void* r4 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    Unk_812a90(static_cast<const Unk_811d90_Self*>(r4),
               static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0))), 0);
    bool r5 = Unk_7fc830_check(
        static_cast<const Unk_7fc830*>(Unk_7f3700_getField0(static_cast<const Unk_7f3700*>(
            Unk_7ee810_getField278(static_cast<const Unk_7ee810*>(r0))))));
    if (r5 && !Unk_7f0aa0(static_cast<const Unk_7ee6b0*>(r0), 0x15)) {
        void* r6 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
        Unk_811c10(static_cast<const Unk_811d90_Self*>(r6),
                   static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0))));
    }
    Unk_852350(a0);
    Unk_80f6c0(static_cast<const Unk_80e920_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               static_cast<const Unk_7ee6b0*>(r0), 0x16);
}
