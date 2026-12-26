// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_85cfe0_Arg;
struct Unk_7ee6b0;
struct Unk_803c60;
struct Unk_819c80_Out;
struct Unk_8289a0;
struct Unk_82aa80;
struct Unk_84a350_Local90 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u8 field_8;
    u8 _9[0x7];
    u64 field_10;
    u64 field_18;
    u8 _20[0x6];
    u8 field_26;
    u8 _27[0x1];
    u32 field_28;
    u8 field_2c[0x24];
};
PKMN_OFFSET_ASSERT(Unk_84a350_Local90, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_84a350_Local90, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_84a350_Local90, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_84a350_Local90, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_84a350_Local90, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_84a350_Local90, field_26, 0x26);
PKMN_OFFSET_ASSERT(Unk_84a350_Local90, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_84a350_Local90, field_2c, 0x2c);
struct Unk_84a350_S0 {
    u64 _0[0x2];
};
bool Unk_7ef2b0_call(void*);
bool Unk_7ef4c0(const Unk_7ee6b0*, u32);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_803c60_set(Unk_803c60*);
void Unk_82c6b0(void*, Unk_819c80_Out*, const Unk_85cfe0_Arg*);
void* Unk_8289a0_getFieldb20(const Unk_8289a0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);

// 0x710084a350
bool Unk_84a350(void* a0, void* a1, u64, u64, u32 a4) {
    bool r0 = Unk_7ef2b0_call(a1);
    if (r0 || !Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(a1), a4)) {
        return false;
    }
    u8 r1 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1));
    Unk_84a350_S0 l1;
    Unk_84a350_Local90 l0;
    l0.field_0 = 0x1f;
    l0.field_4 = 0x2d;
    void* p0 = l0.field_2c;
    l0.field_28 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x1f) = 0;
    l0.field_10 = 0;
    l0.field_18 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8) = 0;
    Unk_803c60_set(static_cast<Unk_803c60*>(p0));
    l0.field_0 = r1;
    l0.field_26 = 1;
    l0.field_8 = r1;
    l0.field_4 = a4;
    *reinterpret_cast<bool*>(reinterpret_cast<u8*>(&l0) + 0x2b) = false;
    Unk_82c6b0(Unk_8289a0_getFieldb20(static_cast<const Unk_8289a0*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               reinterpret_cast<Unk_819c80_Out*>(&l1),
               reinterpret_cast<const Unk_85cfe0_Arg*>(&l0));
    return true;
}
