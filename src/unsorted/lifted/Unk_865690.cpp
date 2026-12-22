// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_803c60;
struct Unk_803d20;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_8196a0;
struct Unk_8197a0;
struct Unk_840b50_List;
struct Unk_84d950_Arg;
struct Unk_865690_Local38 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_865690_Local38, field_0, 0x0);
struct Unk_865690_Local70 {
    u8 field_0;
    u8 field_1;
    u16 field_2;
    u8 field_4;
    u8 field_5;
    u8 _6[0xa];
    u8 field_10[0x28];
};
PKMN_OFFSET_ASSERT(Unk_865690_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_865690_Local70, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_865690_Local70, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_865690_Local70, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_865690_Local70, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_865690_Local70, field_10, 0x10);
u32 Unk_819600_call(const Unk_819600*, u32);
u8 Unk_8197a0_call(const Unk_8197a0*, u8);
void* Unk_8196d0(const Unk_819600_Self*, u8);
u32 Unk_7f7150(u32, u16);
u32 Unk_7f05d0(void*);
u16 Unk_7f79e0(Unk_7ee6b0*, u32, bool);
u32 Unk_8196a0_call(const Unk_8196a0*, u32);
void Unk_7f8bc0(u64*, u32, u32);
void Unk_803c60_set(Unk_803c60*);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
void Unk_819b80(const Unk_819600_Self*, const Unk_84d950_Arg&);
extern const u32 Unk_1f134e0[] __attribute__((visibility("hidden")));

// 0x7100865690
void Unk_865690(void* a0, u8 a1) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 2);
    if (Unk_8197a0_call(static_cast<const Unk_8197a0*>(a0), static_cast<u8>(r0)) != a1) {
        return;
    }
    void* r1 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0));
    u32 v0 = Unk_7f7150(5, static_cast<u16>(Unk_7f05d0(r1))) - 1;
    u32 v2;
    if (v0 <= 0xc) {
        u32 v1 = Unk_1f134e0[static_cast<s32>(v0)];
        v2 = v1;
    } else {
        v2 = 8;
    }
    u16 r2 = Unk_7f79e0(static_cast<Unk_7ee6b0*>(r1), v2, true);
    u32 r3 = Unk_8196a0_call(static_cast<const Unk_8196a0*>(a0), 6);
    Unk_865690_Local38 l0;
    Unk_7f8bc0(reinterpret_cast<u64*>(&l0), r3,
               Unk_8196a0_call(static_cast<const Unk_8196a0*>(a0), 5));
    Unk_865690_Local70 l1;
    *reinterpret_cast<u32*>(&l1) = 0x1f1f;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l1) + 0x4) = 0x1f00;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l1) + 0x6) = 0x505000000000000;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l1.field_10));
    l1.field_4 = 0x21;
    l1.field_0 = r0;
    l1.field_1 = r0;
    u8 v3 = l0.field_0;
    l1.field_2 = r2;
    l1.field_5 = v3 >> 3;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l1.field_10), 2, 0x484);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l1.field_10), static_cast<u8>(r0));
    Unk_819b80(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_84d950_Arg*>(&l1));
}
