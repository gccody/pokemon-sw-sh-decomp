// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98;
struct Unk_23acc98_Result;
struct Unk_23acf38;
struct Unk_7ee6b0;
struct Unk_828f10;
struct Unk_82aa80;
struct Unk_82f210_Arg;
struct Unk_852830_Local78 {
    u8 field_0;
    u8 _1[0x7];
    void* field_8;
    u64 field_10;
    u8 field_18;
    u8 _19[0xf];
    u64 field_28;
    u8 field_30;
    u8 _31[0x7];
    u64 field_38;
    bool field_40;
    u8 _41[0x7];
};
PKMN_OFFSET_ASSERT(Unk_852830_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_852830_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_852830_Local78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_852830_Local78, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_852830_Local78, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_852830_Local78, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_852830_Local78, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_852830_Local78, field_40, 0x40);
struct Unk_852830_S0 {
    u64 _0[0x1];
};
void* Unk_82aae0(const Unk_23acc98*, u8);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_82f210(Unk_23acf38*, Unk_23acc98_Result&, const Unk_82f210_Arg&);
void* Unk_828f10_getField1680(const Unk_828f10*);
void* Unk_82aa80_getField60(const Unk_82aa80*);

// 0x7100852830
void Unk_852830(void* a0) {
    void* r0 = Unk_82aae0(static_cast<const Unk_23acc98*>(a0), 4);
    Unk_852830_Local78 l0;
    l0.field_28 = 0;
    l0.field_38 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x1a) = 0;
    l0.field_0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0));
    l0.field_8 = r0;
    l0.field_10 = 0x100000001;
    l0.field_18 = 5;
    l0.field_40 = false;
    l0.field_30 = 1;
    Unk_852830_S0 l1;
    Unk_82f210(static_cast<Unk_23acf38*>(Unk_828f10_getField1680(static_cast<const Unk_828f10*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l1),
               *reinterpret_cast<Unk_82f210_Arg*>(&l0));
    void* r1 = Unk_82aae0(static_cast<const Unk_23acc98*>(a0), 4);
    l0.field_28 = 0;
    l0.field_38 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x1a) = 0;
    l0.field_0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r1));
    l0.field_8 = r1;
    l0.field_10 = 0x100000003;
    l0.field_18 = 5;
    l0.field_40 = false;
    l0.field_30 = 1;
    Unk_82f210(static_cast<Unk_23acf38*>(Unk_828f10_getField1680(static_cast<const Unk_828f10*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l1),
               *reinterpret_cast<Unk_82f210_Arg*>(&l0));
}
