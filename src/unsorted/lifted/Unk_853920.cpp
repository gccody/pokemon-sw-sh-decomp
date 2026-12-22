// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ae5a0;
struct Unk_829000;
struct Unk_82aa80;
struct Unk_853920_Arg;
struct Unk_853920_Local30 {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
};
PKMN_OFFSET_ASSERT(Unk_853920_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_853920_Local30, field_8, 0x8);
struct Unk_853920_Arg2 {
    u8 field_0;
    u8 field_1;
};
PKMN_OFFSET_ASSERT(Unk_853920_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_853920_Arg2, field_1, 0x1);
struct Unk_853920_Local38 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_853920_Local38, field_0, 0x0);
u64 Unk_82ab10(void*, u8);
void Unk_83a760(void*, void*, void*);
void* Unk_829000_getField1860(const Unk_829000*);
void* Unk_82aa80_getField60(const Unk_82aa80*);

// 0x7100853920
void Unk_853920(Unk_23ae5a0* a0, Unk_23acc98_Result& a1, const Unk_853920_Arg& a2) {
    u8 v0 = reinterpret_cast<Unk_853920_Arg2*>(const_cast<Unk_853920_Arg*>(&a2))->field_1;
    u8 v1 = reinterpret_cast<Unk_853920_Arg2*>(const_cast<Unk_853920_Arg*>(&a2))->field_0;
    Unk_853920_Local30 l0;
    l0.field_8 = v0;
    l0.field_0 = Unk_82ab10(a0, v1);
    Unk_853920_Local38 l1;
    Unk_83a760(Unk_829000_getField1860(static_cast<const Unk_829000*>(
                   Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
    *reinterpret_cast<u8*>(&a1) = l1.field_0;
}
