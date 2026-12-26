// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <string.h>
#include <types.h>

struct Unk_85cfe0_Arg;
struct Unk_7ee6b0;
struct Unk_803c60;
struct Unk_803d20;
struct Unk_80e1b0;
struct Unk_80e920_Self;
struct Unk_819c80_Out;
struct Unk_8289a0;
struct Unk_82a9e0;
struct Unk_82aa80;
struct Unk_840b50_List;
struct Unk_845410_Local80 {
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
PKMN_OFFSET_ASSERT(Unk_845410_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_845410_Local80, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_845410_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_845410_Local80, field_26, 0x26);
PKMN_OFFSET_ASSERT(Unk_845410_Local80, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_845410_Local80, field_2c, 0x2c);
struct Unk_845410_S0 {
    u64 _0[0x2];
};
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_80e1b0_call(const Unk_80e1b0*, u32, u32);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
bool Unk_7ef4c0(const Unk_7ee6b0*, u32);
bool Unk_7f17c0(Unk_7ee6b0*);
void Unk_80f490(const Unk_80e920_Self*, const Unk_7ee6b0*);
u32 Unk_7f7ff0(u32);
void Unk_803c60_set(Unk_803c60*);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
void Unk_82c6b0(void*, Unk_819c80_Out*, const Unk_85cfe0_Arg*);
void* Unk_8289a0_getFieldb20(const Unk_8289a0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);

// 0x7100845410
bool Unk_845410(void* a0, void* a1, u8 a2) {
    if (a2 == 3) {
        void* r0 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
        Unk_80e1b0_call(static_cast<const Unk_80e1b0*>(r0), 0xd3,
                        Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1)));
        return true;
    }
    if (Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(a1), 6)) {
        if (!Unk_7f17c0(static_cast<Unk_7ee6b0*>(a1))) {
            Unk_80f490(static_cast<const Unk_80e920_Self*>(
                           Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                       static_cast<const Unk_7ee6b0*>(a1));
            u32 v0 = Unk_7f7ff0(0x21) != 0;
            return v0 != 0;
        }
        Unk_845410_Local80 l0;
        l0.field_0 = 0x1f;
        l0.field_4 = 0x2d;
        l0.field_28 = 0;
        memset(&l0.field_8, 0, 0x1f);
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_2c));
        l0.field_0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1));
        l0.field_4 = 6;
        l0.field_8 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1));
        l0.field_26 = 1;
        *reinterpret_cast<u8*>(reinterpret_cast<u8*>(&l0) + 0x2b) = 1;
        Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l0.field_2c), 2, 0x1dc);
        Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_2c),
                   Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1)));
        Unk_845410_S0 l1;
        Unk_82c6b0(Unk_8289a0_getFieldb20(static_cast<const Unk_8289a0*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                   reinterpret_cast<Unk_819c80_Out*>(&l1),
                   reinterpret_cast<const Unk_85cfe0_Arg*>(&l0));
    }
    return false;
}
