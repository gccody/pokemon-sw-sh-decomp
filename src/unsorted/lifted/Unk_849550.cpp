// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acbb8;
struct Unk_23acc98_Result;
struct Unk_7ee6b0;
struct Unk_803c60;
struct Unk_803d20;
struct Unk_81c460_Arg;
struct Unk_828b90;
struct Unk_82aa80;
struct Unk_840b50_List;
struct Unk_849550_Local60 {
    u8 field_0;
    u8 _1[0x1];
    u16 field_2;
    u8 field_4[0x24];
};
PKMN_OFFSET_ASSERT(Unk_849550_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_849550_Local60, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_849550_Local60, field_4, 0x4);
struct Unk_849550_S0 {
    u64 _0[0x1];
};
bool Unk_7ef2b0_call(void*);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u32 Unk_7f7ae0_call(u16, u32);
u32 Unk_7eef50(void*, u32);
u32 Unk_7f79e0(Unk_7ee6b0*, u32, bool);
void Unk_803c60_set(Unk_803c60*);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
void Unk_81c460(Unk_23acbb8*, Unk_23acc98_Result&, const Unk_81c460_Arg&);
void* Unk_828b90_getFieldf20(const Unk_828b90*);
void* Unk_82aa80_getField60(const Unk_82aa80*);

// 0x7100849550
bool Unk_849550(void* a0, void* a1, u32 a2) {
    if (!Unk_7ef2b0_call(a1)) {
        return false;
    }
    u8 r0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1));
    u32 r1 = Unk_7f7ae0_call(static_cast<u16>(a2), 0x42);
    Unk_849550_S0 l1;
    Unk_849550_Local60 l0;
    u32 v0;
    u32 v1;
    if (r1 != 0xfd) {
        if (r1 == 0xff) {
            v0 = Unk_7eef50(a1, 0xf);
        } else {
            if (r1 != 0xfe) {
                v0 = Unk_7f7ae0_call(static_cast<u16>(a2), 0x42);
            } else {
                v1 = 2;
                v0 = Unk_7f79e0(static_cast<Unk_7ee6b0*>(a1), v1, false);
            }
        }
        l0.field_0 = 0x1f;
        l0.field_2 = 0;
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_4));
        l0.field_0 = r0;
        l0.field_2 = v0;
        Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l0.field_4), 2, 4);
        Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_4), r0);
        Unk_81c460(static_cast<Unk_23acbb8*>(Unk_828b90_getFieldf20(static_cast<const Unk_828b90*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
                   *reinterpret_cast<Unk_23acc98_Result*>(&l1),
                   *reinterpret_cast<Unk_81c460_Arg*>(&l0));
        return true;
    }
    v1 = 4;
    v0 = Unk_7f79e0(static_cast<Unk_7ee6b0*>(a1), v1, false);
    l0.field_0 = 0x1f;
    l0.field_2 = 0;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_4));
    l0.field_0 = r0;
    l0.field_2 = v0;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l0.field_4), 2, 4);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_4), r0);
    Unk_81c460(static_cast<Unk_23acbb8*>(Unk_828b90_getFieldf20(static_cast<const Unk_828b90*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l1),
               *reinterpret_cast<Unk_81c460_Arg*>(&l0));
    return true;
}
