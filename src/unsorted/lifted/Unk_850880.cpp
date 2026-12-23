// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ad7f8;
struct Unk_7fe250;
struct Unk_7fe260;
struct Unk_802660_Self;
struct Unk_804630_Flow;
struct Unk_811400_Self;
struct Unk_812bf0;
struct Unk_828450;
struct Unk_828550;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_82aa10;
struct Unk_82aa20;
struct Unk_82aa60;
struct Unk_82aa80;
struct Unk_82b500;
struct Unk_82b7a0;
struct Unk_82b7b0;
struct Unk_82b7c0;
struct Unk_83d280_Arg;
struct Unk_850880_S0 {
    u64 _0[0x5];
};
struct Unk_850880_S1 {
    u64 _0[0x1];
};
u8 Unk_802b90(const Unk_802660_Self*, u8);
void* Unk_7fe260_getFieldc8(const Unk_7fe260*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void Unk_812bd0(Unk_812bf0*);
void Unk_8509d0(void*, void*);
void Unk_850aa0(void*, void*);
void Unk_83d280(Unk_23ad7f8*, Unk_23acc98_Result&, const Unk_83d280_Arg&);
void* Unk_828450_getField80(const Unk_828450*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_807cd0(Unk_804630_Flow*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
bool Unk_82b7b0_check(const Unk_82b7b0*, u8);
void* Unk_82b500_getField28(const Unk_82b500*);
void* Unk_82aa20_getField40(const Unk_82aa20*);
void Unk_82b7c0_check(const Unk_82b7c0*);
void Unk_84d3a0(void*, void*, void*);
void* Unk_828550_getField280(const Unk_828550*);
bool Unk_82ad10(void*);
void Unk_82b7a0_setField0(Unk_82b7a0*, u8);
void Unk_8115a0(const Unk_811400_Self*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void* Unk_82aa60_getField50(const Unk_82aa60*);
void Unk_84f190(void*, void*);
void* Unk_7fe250_getFielda8(const Unk_7fe250*);

// 0x7100850880
void Unk_850880(void* a0, void*, u64) {
    u8 r0 = Unk_802b90(
        static_cast<const Unk_802660_Self*>(Unk_7fe260_getFieldc8(static_cast<const Unk_7fe260*>(
            Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0))))),
        0);
    Unk_850880_S1 l2;
    Unk_850880_S0* l1;
    Unk_850880_S0 l0;
    Unk_812bd0(reinterpret_cast<Unk_812bf0*>(&l0));
    Unk_8509d0(a0, &l0);
    Unk_850aa0(a0, &l0);
    l1 = &l0;
    Unk_83d280(static_cast<Unk_23ad7f8*>(Unk_828450_getField80(static_cast<const Unk_828450*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l2),
               *reinterpret_cast<Unk_83d280_Arg*>(&l1));
    Unk_807cd0(
        static_cast<Unk_804630_Flow*>(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))));
    if (Unk_82b7b0_check(
            static_cast<const Unk_82b7b0*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
                Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0))))),
            1)) {
        return;
    }
    Unk_82b7c0_check(
        static_cast<const Unk_82b7c0*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
            Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0))))));
    Unk_84d3a0(Unk_828550_getField280(static_cast<const Unk_828550*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l2, &l1);
    void* p0;
    u32 v0;
    if (Unk_82ad10(a0)) {
        void* r1 = Unk_82b500_getField28(static_cast<const Unk_82b500*>(
            Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0))));
        p0 = r1;
        v0 = 4;
        Unk_82b7a0_setField0(static_cast<Unk_82b7a0*>(p0), static_cast<u8>(v0));
        return;
    }
    if (r0 == Unk_802b90(static_cast<const Unk_802660_Self*>(
                             Unk_7fe260_getFieldc8(static_cast<const Unk_7fe260*>(
                                 Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0))))),
                         0)) {
        return;
    }
    Unk_8115a0(static_cast<const Unk_811400_Self*>(
        Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))));
    void* r2 = Unk_82aa60_getField50(static_cast<const Unk_82aa60*>(a0));
    Unk_84f190(r2, Unk_7fe250_getFielda8(static_cast<const Unk_7fe250*>(
                       Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)))));
    void* r3 = Unk_82b500_getField28(
        static_cast<const Unk_82b500*>(Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0))));
    p0 = r3;
    v0 = 2;
    Unk_82b7a0_setField0(static_cast<Unk_82b7a0*>(p0), static_cast<u8>(v0));
}
