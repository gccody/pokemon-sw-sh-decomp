// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ad018;
struct Unk_7e8a20;
struct Unk_7ee6b0;
struct Unk_7fe2a0;
struct Unk_803c60;
struct Unk_829180;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_82aa00;
struct Unk_82aa80;
struct Unk_82d670;
struct Unk_8306f0_Block;
struct Unk_8308b0_Arg;
struct Unk_843210_Local80;
struct Unk_843210_Locala0 {
    void* field_0;
    Unk_843210_Local80* field_8;
    u32* field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_843210_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_843210_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_843210_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_843210_Locala0, field_18, 0x18);
struct Unk_843210_Local80 {
    u8 _0[0x4];
    u32 field_4;
    u8 _8[0x4];
    u8 field_c[0x24];
};
PKMN_OFFSET_ASSERT(Unk_843210_Local80, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_843210_Local80, field_c, 0xc);
struct Unk_843210_S0 {
    u8 _0[0x8];
};
void* Unk_82aa00_getField30(const Unk_82aa00*);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_7e8e10(Unk_7e8a20*, u16, u8);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
void Unk_8124b0(void*, u8, u32, s32);
void Unk_803c60_set(Unk_803c60*);
void Unk_82d670_set(Unk_82d670*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void* Unk_7fe2a0_getField148(const Unk_7fe2a0*);
void Unk_8025a0(void*, Unk_8306f0_Block*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void* Unk_829180_getField1b60(const Unk_829180*);
void Unk_8308b0(Unk_23ad018*, Unk_23acc98_Result&, const Unk_8308b0_Arg&);
void Unk_812570(void*, u8, u32);
void Unk_7e8e90(Unk_7e8a20*, u16, u8);

// 0x7100843210
void Unk_843210(void* a0, void* a1, void* a2, u64 a3) {
    u32* p2_ = static_cast<u32*>(a2);
    void* r0 = Unk_82aa00_getField30(static_cast<const Unk_82aa00*>(a0));
    Unk_7e8e10(static_cast<Unk_7e8a20*>(r0),
               Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1)), 0);
    void* r1 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    u8 r2 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1));
    u32 v0 = *p2_;
    Unk_8124b0(r1, r2, v0, Unk_7eef50(static_cast<const Unk_7ee6b0*>(a1), 0xc));
    Unk_843210_Local80 l0;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_c));
    Unk_82d670_set(reinterpret_cast<Unk_82d670*>(&l0));
    Unk_8025a0(Unk_7fe2a0_getField148(static_cast<const Unk_7fe2a0*>(
                   Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)))),
               reinterpret_cast<Unk_8306f0_Block*>(&l0));
    u32 v1 = l0.field_4;
    Unk_843210_Locala0 l1;
    l1.field_0 = a1;
    l1.field_8 = &l0;
    l0.field_4 = v1 | 4;
    l1.field_10 = p2_;
    l1.field_18 = a3;
    Unk_843210_S0 l2;
    Unk_8308b0(static_cast<Unk_23ad018*>(Unk_829180_getField1b60(static_cast<const Unk_829180*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l2),
               *reinterpret_cast<Unk_8308b0_Arg*>(&l1));
    void* r3 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    Unk_812570(r3, Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1)), *p2_);
    void* r4 = Unk_82aa00_getField30(static_cast<const Unk_82aa00*>(a0));
    Unk_7e8e90(static_cast<Unk_7e8a20*>(r4),
               Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(a1)), 0);
}
