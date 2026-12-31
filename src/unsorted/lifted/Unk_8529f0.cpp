// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98;
struct Unk_23acc98_Result;
struct Unk_23ad018;
struct Unk_7ee6b0;
struct Unk_7ee810;
struct Unk_7f3700;
struct Unk_7fc7f0;
struct Unk_7fc820;
struct Unk_7fc8f0;
struct Unk_7fe2a0;
struct Unk_803c60;
struct Unk_811d90_Self;
struct Unk_813270;
struct Unk_829180;
struct Unk_82a9c0;
struct Unk_82a9e0;
struct Unk_82aa80;
struct Unk_82d670;
struct Unk_830590_Info;
struct Unk_8306f0_Block;
struct Unk_8308b0_Arg;
struct Unk_852aa0_Locald0;
struct Unk_852aa0_S0;
struct Unk_852aa0_Localf0 {
    void* field_0;
    Unk_852aa0_Locald0* field_8;
    u32* field_10;
    Unk_852aa0_S0* field_18;
};
PKMN_OFFSET_ASSERT(Unk_852aa0_Localf0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_852aa0_Localf0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_852aa0_Localf0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_852aa0_Localf0, field_18, 0x18);
struct Unk_852aa0_Locald0 {
    u8 _0[0x4];
    u32 field_4;
    u8 _8[0x4];
    u8 field_c[0x24];
};
PKMN_OFFSET_ASSERT(Unk_852aa0_Locald0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_852aa0_Locald0, field_c, 0xc);
struct Unk_852aa0_S0 {
    u8 _0[0x50];
};
struct Unk_852aa0_S1 {
    u8 _0[0x8];
};
void* Unk_82aae0(const Unk_23acc98*, u8);
void* Unk_7ee810_getField278(const Unk_7ee810*);
void* Unk_7f3700_getField0(const Unk_7f3700*);
bool Unk_7fc7f0_getField0(const Unk_7fc7f0*);
bool Unk_7fc820_check(const Unk_7fc820*);
u8 Unk_7fc8f0_getField4(const Unk_7fc8f0*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_811c50(const Unk_811d90_Self*, u8);
void Unk_811af0(const Unk_811d90_Self*, u8);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
void Unk_8124b0(void*, u8, u32, s32);
void Unk_812ec0(Unk_830590_Info*);
void Unk_812f00_add(Unk_813270*, const Unk_7ee6b0*);
void Unk_803c60_set(Unk_803c60*);
void Unk_82d670_set(Unk_82d670*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
void* Unk_7fe2a0_getField148(const Unk_7fe2a0*);
void Unk_8025a0(void*, Unk_8306f0_Block*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void* Unk_829180_getField1b60(const Unk_829180*);
void Unk_8308b0(Unk_23ad018*, Unk_23acc98_Result&, const Unk_8308b0_Arg&);
void Unk_812570(void*, u8, u32);

// 0x71008529f0
void Unk_8529f0(void* a0) {
    void* r0 = Unk_82aae0(static_cast<const Unk_23acc98*>(a0), 4);
    void* r1 = Unk_7f3700_getField0(
        static_cast<const Unk_7f3700*>(Unk_7ee810_getField278(static_cast<const Unk_7ee810*>(r0))));
    if (!Unk_7fc7f0_getField0(static_cast<const Unk_7fc7f0*>(r1))) {
        return;
    }
    if (!Unk_7fc820_check(static_cast<const Unk_7fc820*>(r1))) {
        return;
    }
    if (Unk_7fc8f0_getField4(static_cast<const Unk_7fc8f0*>(r1)) != 0) {
        return;
    }
    void* r2 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    Unk_811c50(static_cast<const Unk_811d90_Self*>(r2),
               static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0))));
    void* r3 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    Unk_811af0(static_cast<const Unk_811d90_Self*>(r3),
               static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0))));
}

// 0x7100852aa0
void Unk_852aa0(void* a0, void* a1, void* a2) {
    u32* p2_ = static_cast<u32*>(a2);
    void* r0 = Unk_82aae0(static_cast<const Unk_23acc98*>(a0), 4);
    void* r1 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    u32 r2 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0));
    u32 v0 = *p2_;
    Unk_8124b0(r1, static_cast<u8>(r2), v0, Unk_7eef50(static_cast<const Unk_7ee6b0*>(r0), 0xc));
    Unk_852aa0_S0 l0;
    Unk_812ec0(reinterpret_cast<Unk_830590_Info*>(&l0));
    Unk_812f00_add(reinterpret_cast<Unk_813270*>(&l0), static_cast<const Unk_7ee6b0*>(a1));
    Unk_852aa0_Locald0 l1;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l1.field_c));
    Unk_82d670_set(reinterpret_cast<Unk_82d670*>(&l1));
    Unk_8025a0(Unk_7fe2a0_getField148(static_cast<const Unk_7fe2a0*>(
                   Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)))),
               reinterpret_cast<Unk_8306f0_Block*>(&l1));
    u32 v1 = l1.field_4;
    Unk_852aa0_Localf0 l2;
    l2.field_0 = r0;
    l2.field_8 = &l1;
    l1.field_4 = v1 | 2;
    l2.field_10 = p2_;
    l2.field_18 = &l0;
    Unk_852aa0_S1 l3;
    Unk_8308b0(static_cast<Unk_23ad018*>(Unk_829180_getField1b60(static_cast<const Unk_829180*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l3),
               *reinterpret_cast<Unk_8308b0_Arg*>(&l2));
    void* r3 = Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0));
    Unk_812570(r3, static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0))),
               *p2_);
}
