// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ad1d8;
struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_829010;
struct Unk_82aa10;
struct Unk_82aa80;
struct Unk_833200_Arg;
struct Unk_84c570_Local40 {
    void* field_0;
    u32 field_8;
    u8 field_c;
    u8 _d[0x3];
};
PKMN_OFFSET_ASSERT(Unk_84c570_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_84c570_Local40, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_84c570_Local40, field_c, 0xc);
struct Unk_84c570_Local48 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_84c570_Local48, field_0, 0x0);
u32 Unk_7ef7f0(u64, u32);
u32 Unk_80af70(Unk_804630_Flow*, const Unk_7ee6b0*, u32, u32);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_833200(Unk_23ad1d8*, Unk_23acc98_Result&, const Unk_833200_Arg&);
void* Unk_829010_getField1880(const Unk_829010*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_84cf30(u64, u64, u32);
void Unk_84cfd0(void*, void*, u32, u32);

// 0x710084c570
void Unk_84c570(void* a0, void* a1, u32 a2) {
    u32 r0 = Unk_7ef7f0(reinterpret_cast<u64>(a1), a2);
    if (r0 == 0) {
        return;
    }
    u32 r1 = Unk_80af70(
        static_cast<Unk_804630_Flow*>(Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
        static_cast<const Unk_7ee6b0*>(a1), a2, r0);
    if (r1 == 0) {
        return;
    }
    u32 v0 = a2 - 4;
    Unk_84c570_Local40 l0;
    l0.field_0 = a1;
    l0.field_c = v0 < 7 ? static_cast<u32>(0x2b2a0000002829 >> (static_cast<u64>(v0) << 3)) : 0;
    l0.field_8 = r1;
    Unk_84c570_Local48 l1;
    Unk_833200(static_cast<Unk_23ad1d8*>(Unk_829010_getField1880(static_cast<const Unk_829010*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l1),
               *reinterpret_cast<Unk_833200_Arg*>(&l0));
    if (l1.field_0 == 0) {
        return;
    }
    Unk_84cf30(reinterpret_cast<u64>(a0), reinterpret_cast<u64>(a1), a2);
    Unk_84cfd0(a0, a1, r1, a2);
}
