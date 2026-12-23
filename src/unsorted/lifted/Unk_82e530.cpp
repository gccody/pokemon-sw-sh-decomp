// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98;
struct Unk_23acc98_Result;
struct Unk_23acf78;
struct Unk_7cac80;
struct Unk_7ee810;
struct Unk_7f36f0;
struct Unk_7fc800;
struct Unk_803c60;
struct Unk_803d20;
struct Unk_828c80;
struct Unk_828ed0;
struct Unk_82a9b0;
struct Unk_82a9d0;
struct Unk_82aa80;
struct Unk_82fa10_Arg;
struct Unk_82e530_Local80 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u64 field_8;
    u8 field_10;
    u8 _11[0x1];
    u16 field_12;
    u8 field_14[0x24];
    bool field_38;
    u8 _39[0x7];
};
PKMN_OFFSET_ASSERT(Unk_82e530_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_82e530_Local80, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_82e530_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_82e530_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_82e530_Local80, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_82e530_Local80, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_82e530_Local80, field_38, 0x38);
struct Unk_82e530_Local38 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_82e530_Local38, field_0, 0x0);
struct Unk_82e530_S0 {
    u64 _0[0x8];
};
struct Unk_82e530_S1 {
    u64 _0[0x1];
};
u32 Unk_816460(u64, u32);
void* Unk_82a9d0_getField18(const Unk_82a9d0*);
bool Unk_82e790(void*, u32);
void Unk_816680(void*, u32, u16, ...);
bool Unk_82e900(void*, u32);
bool Unk_82ea10(void*, u32, u32);
void Unk_803c60_set(Unk_803c60*);
u8 Unk_7cac80_call(const Unk_7cac80*, u8);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
u64 Unk_7f87a0(u8, u8);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_82fa10(Unk_23acf78*, Unk_23acc98_Result&, const Unk_82fa10_Arg&);
void* Unk_828c80_getField1100(const Unk_828c80*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
bool Unk_7fc800_check(const Unk_7fc800*);
void* Unk_7f36f0_getField0(const Unk_7f36f0*);
void* Unk_7ee810_getField278(const Unk_7ee810*);
void* Unk_82aae0(const Unk_23acc98*, u8);
void Unk_82fc10(void*, void*, void*);
void* Unk_828ed0_getField15e0(const Unk_828ed0*);

// 0x710082e530
void Unk_82e530(void* a0, u32 a1, u32 a2, u32 a3) {
    u32 r0 = Unk_816460(
        reinterpret_cast<u64>(Unk_82a9d0_getField18(static_cast<const Unk_82a9d0*>(a0))), 0xb9);
    Unk_82e530_S1 l3;
    Unk_82e530_Local38 l1;
    Unk_82e530_Local80 l0;
    bool v0;
    void* p0;
    void* p1;
    u32 v1;
    switch (a3) {
        case 1: {
            v0 = Unk_82e790(a0, a1);
            void* r1 = Unk_82a9d0_getField18(static_cast<const Unk_82a9d0*>(a0));
            if (!v0) {
                p0 = r1;
                break;
            }
            p1 = r1;
            Unk_816680(p1, r0, 0xb9, 0x190, a1, 0xffff0000);
            return;
        }
        case 2: {
            v0 = Unk_82e900(a0, a1);
            void* r2 = Unk_82a9d0_getField18(static_cast<const Unk_82a9d0*>(a0));
            if (!v0) {
                p0 = r2;
                break;
            }
            p1 = r2;
            Unk_816680(p1, r0, 0xb9, 0x190, a1, 0xffff0000);
            return;
        }
        case 3: {
            v0 = Unk_82ea10(a0, a1, a2);
            void* r3 = Unk_82a9d0_getField18(static_cast<const Unk_82a9d0*>(a0));
            if (!v0) {
                p0 = r3;
                break;
            }
            p1 = r3;
            Unk_816680(p1, r0, 0xb9, 0x190, a1, 0xffff0000);
            return;
        }
        case 4: {
            l0.field_4 = 0x16;
            l0.field_10 = 2;
            l0.field_0 = 0x1f;
            l0.field_8 = 0;
            l0.field_12 = 0xea;
            Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_14));
            l0.field_38 = false;
            l0.field_0 = 0x1f;
            l0.field_4 = 0;
            l0.field_10 = Unk_7cac80_call(static_cast<const Unk_7cac80*>(Unk_82a9b0_getField8(
                                              static_cast<const Unk_82a9b0*>(a0))),
                                          static_cast<u8>(a1));
            l0.field_8 = Unk_7f87a0(0x1f, 5);
            v1 = 0x8d;
            Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l0.field_14), 1, static_cast<u16>(v1));
            Unk_82fa10(
                static_cast<Unk_23acf78*>(Unk_828c80_getField1100(static_cast<const Unk_828c80*>(
                    Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
                *reinterpret_cast<Unk_23acc98_Result*>(&l1),
                *reinterpret_cast<Unk_82fa10_Arg*>(&l0));
            u8 v2 = l1.field_0;
            void* r4 = Unk_82a9d0_getField18(static_cast<const Unk_82a9d0*>(a0));
            if (v2 == 0) {
                p0 = r4;
                break;
            }
            p1 = r4;
            Unk_816680(p1, r0, 0xb9, 0x190, a1, 0xffff0000);
            return;
        }
        case 5: {
            l0.field_4 = 0x16;
            l0.field_10 = 2;
            l0.field_0 = 0x1f;
            l0.field_8 = 0;
            l0.field_12 = 0xea;
            Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_14));
            l0.field_38 = false;
            l0.field_0 = 0x1f;
            l0.field_4 = 1;
            l0.field_10 = Unk_7cac80_call(static_cast<const Unk_7cac80*>(Unk_82a9b0_getField8(
                                              static_cast<const Unk_82a9b0*>(a0))),
                                          static_cast<u8>(a1));
            l0.field_8 = Unk_7f87a0(0x1f, 5);
            v1 = 0x91;
            Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l0.field_14), 1, static_cast<u16>(v1));
            Unk_82fa10(
                static_cast<Unk_23acf78*>(Unk_828c80_getField1100(static_cast<const Unk_828c80*>(
                    Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
                *reinterpret_cast<Unk_23acc98_Result*>(&l1),
                *reinterpret_cast<Unk_82fa10_Arg*>(&l0));
            u8 v3 = l1.field_0;
            void* r5 = Unk_82a9d0_getField18(static_cast<const Unk_82a9d0*>(a0));
            if (v3 == 0) {
                p0 = r5;
                break;
            }
            p1 = r5;
            Unk_816680(p1, r0, 0xb9, 0x190, a1, 0xffff0000);
            return;
        }
        case 6:
            if (Unk_7fc800_check(static_cast<const Unk_7fc800*>(
                    Unk_7f36f0_getField0(static_cast<const Unk_7f36f0*>(
                        Unk_7ee810_getField278(static_cast<const Unk_7ee810*>(
                            Unk_82aae0(static_cast<const Unk_23acc98*>(a0), 4)))))))) {
                Unk_82e530_S0 l2;
                Unk_82fc10(Unk_828ed0_getField15e0(static_cast<const Unk_828ed0*>(
                               Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                           &l2, &l3);
                void* r6 = Unk_82a9d0_getField18(static_cast<const Unk_82a9d0*>(a0));
                p1 = r6;
                Unk_816680(p1, r0, 0xb9, 0x190, a1, 0xffff0000);
                return;
            }
        default: {
            void* r7 = Unk_82a9d0_getField18(static_cast<const Unk_82a9d0*>(a0));
            p0 = r7;
            break;
        }
    }
    Unk_816680(p0, r0, 0xb9, 0x191, 0xffff0000);
}
