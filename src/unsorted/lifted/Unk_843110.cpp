// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23adbf8;
struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_828f80;
struct Unk_82aa10;
struct Unk_82aa80;
struct Unk_830590_Info;
struct Unk_830590_Value;
struct Unk_842150_Arg;
struct Unk_843110_Local90;
struct Unk_843110_S0;
struct Unk_843110_Local60 {
    void* field_0;
    Unk_843110_Local90* field_8;
    u8 field_10;
    u8 field_11;
    u8 _12[0x6];
    Unk_843110_S0* field_18;
};
PKMN_OFFSET_ASSERT(Unk_843110_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_843110_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_843110_Local60, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_843110_Local60, field_11, 0x11);
PKMN_OFFSET_ASSERT(Unk_843110_Local60, field_18, 0x18);
struct Unk_843110_Local90 {
    u32 _0[0x9];
    u32 field_24;
};
PKMN_OFFSET_ASSERT(Unk_843110_Local90, field_24, 0x24);
struct Unk_843110_S0 {
    u64 _0[0xa];
};
struct Unk_843110_S1 {
    u64 _0[0x1];
};
void* Unk_82ab10(void*, u8);
bool Unk_7ef580(Unk_7ee6b0*);
void Unk_8082d0(Unk_804630_Flow*, const Unk_7ee6b0*, const Unk_7ee6b0*, u32);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_812ec0(Unk_830590_Info*);
void Unk_804ad0(Unk_804630_Flow*, u32, u32, u32, u32, void*, Unk_830590_Value*);
void Unk_842150(Unk_23adbf8*, Unk_23acc98_Result&, const Unk_842150_Arg&);
void* Unk_828f80_getField1760(const Unk_828f80*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_843210(void*, void*, void*, u64);

// 0x7100843110
void Unk_843110(void* a0, u32 a1, u32 a2, u8 a3, u32 a4) {
    void* r0 = Unk_82ab10(a0, static_cast<u8>(a1));
    void* r1 = Unk_82ab10(a0, static_cast<u8>(a2));
    if (!Unk_7ef580(static_cast<Unk_7ee6b0*>(r0))) {
        return;
    }
    Unk_8082d0(
        static_cast<Unk_804630_Flow*>(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
        static_cast<const Unk_7ee6b0*>(r0), static_cast<const Unk_7ee6b0*>(r1), a4);
    Unk_843110_Local60 l2;
    Unk_843110_S1 l3;
    Unk_843110_Local90 l1;
    Unk_843110_S0 l0;
    Unk_812ec0(reinterpret_cast<Unk_830590_Info*>(&l0));
    Unk_804ad0(
        static_cast<Unk_804630_Flow*>(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
        a4, a4, a4, 0, r0, reinterpret_cast<Unk_830590_Value*>(&l1));
    l2.field_11 = 0x1f;
    u32 v0 = l1.field_24;
    l2.field_0 = r0;
    l2.field_8 = &l1;
    l2.field_10 = a3;
    l2.field_18 = &l0;
    l1.field_24 = v0 | 1;
    Unk_842150(static_cast<Unk_23adbf8*>(Unk_828f80_getField1760(static_cast<const Unk_828f80*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l3),
               *reinterpret_cast<Unk_842150_Arg*>(&l2));
    Unk_843210(a0, r0, &l1, reinterpret_cast<u64>(&l0));
}
