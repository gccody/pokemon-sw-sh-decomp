// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_85cfe0_Arg;
struct Unk_7ee6b0;
struct Unk_803c60;
struct Unk_819c80_Out;
struct Unk_8289a0;
struct Unk_82aa80;
struct Unk_83f1f0_Local80 {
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
PKMN_OFFSET_ASSERT(Unk_83f1f0_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83f1f0_Local80, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_83f1f0_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_83f1f0_Local80, field_26, 0x26);
PKMN_OFFSET_ASSERT(Unk_83f1f0_Local80, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_83f1f0_Local80, field_2c, 0x2c);
struct Unk_83f1f0_S0 {
    u64 _0[0x2];
};
bool Unk_7ef4c0(const Unk_7ee6b0*, u32);
void Unk_803c60_set(Unk_803c60*);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_82c6b0(void*, Unk_819c80_Out*, const Unk_85cfe0_Arg*);
void* Unk_8289a0_getFieldb20(const Unk_8289a0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_7f1400(u64, u32);

// 0x710083f1f0
void Unk_83f1f0(void* a0, void* a1) {
    if (!Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(a1), 0x1b)) {
        return;
    }
    Unk_83f1f0_Local80 l0;
    l0.field_0 = 0x1f;
    l0.field_4 = 0x2d;
    l0.field_28 = 0;
    memset(&l0.field_8, 0, 0x1f);
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_2c));
    l0.field_0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1));
    l0.field_4 = 0x1b;
    l0.field_8 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1));
    l0.field_26 = 1;
    *reinterpret_cast<u8*>(reinterpret_cast<u8*>(&l0) + 0x2b) = 1;
    Unk_83f1f0_S0 l1;
    Unk_82c6b0(Unk_8289a0_getFieldb20(static_cast<const Unk_8289a0*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               reinterpret_cast<Unk_819c80_Out*>(&l1),
               reinterpret_cast<const Unk_85cfe0_Arg*>(&l0));
    Unk_7f1400(reinterpret_cast<u64>(a1), 0xb);
}
