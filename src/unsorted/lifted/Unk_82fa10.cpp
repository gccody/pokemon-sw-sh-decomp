// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Message;
struct Unk_23acc98_Result;
struct Unk_23acf78;
struct Unk_7cb360;
struct Unk_804630_Flow;
struct Unk_80e920_Self;
struct Unk_811d90_Self;
struct Unk_82a9b0;
struct Unk_82a9e0;
struct Unk_82aa10;
struct Unk_82fa10_Arg;
struct Unk_82fa10_Arg2 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u64 field_8;
    u8 field_10;
    u8 _11[0x1];
    u16 field_12;
    u8 field_14[0x24];
    u8 field_38;
};
PKMN_OFFSET_ASSERT(Unk_82fa10_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_82fa10_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_82fa10_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_82fa10_Arg2, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_82fa10_Arg2, field_12, 0x12);
PKMN_OFFSET_ASSERT(Unk_82fa10_Arg2, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_82fa10_Arg2, field_38, 0x38);
struct Unk_82fa10_S0 {
    u64 _0[0x5];
};
void Unk_80cc80(Unk_804630_Flow*, u8, u32, u8, void*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_7cb360_call(const Unk_7cb360*, void*, void*, u8);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
bool Unk_80f100(const Unk_80e920_Self*, u32, u32, const u64*);
void Unk_812820(const Unk_811d90_Self*, u32, u32, void*);
void Unk_8120c0(const Unk_811d90_Self*, u16);
void Unk_803c80(void*, void*);
void Unk_803d90(void*, u8, u32);
void Unk_80dd60(void*, const Unk_23acc98_Message*);

// 0x710082fa10
void Unk_82fa10(Unk_23acf78* a0, Unk_23acc98_Result& a1, const Unk_82fa10_Arg& a2) {
    *reinterpret_cast<bool*>(&a1) = false;
    Unk_82fa10_S0 l3;
    u64 l0;
    l0 = reinterpret_cast<Unk_82fa10_Arg2*>(const_cast<Unk_82fa10_Arg*>(&a2))->field_8;
    Unk_80cc80(static_cast<Unk_804630_Flow*>(
                   Unk_82aa10_getField38(reinterpret_cast<const Unk_82aa10*>(a0))),
               reinterpret_cast<Unk_82fa10_Arg2*>(const_cast<Unk_82fa10_Arg*>(&a2))->field_0,
               reinterpret_cast<Unk_82fa10_Arg2*>(const_cast<Unk_82fa10_Arg*>(&a2))->field_4,
               reinterpret_cast<Unk_82fa10_Arg2*>(const_cast<Unk_82fa10_Arg*>(&a2))->field_10, &l0);
    u32 l2;
    u8 l1;
    l1 = 0;
    Unk_7cb360_call(static_cast<const Unk_7cb360*>(
                        Unk_82a9b0_getField8(reinterpret_cast<const Unk_82a9b0*>(a0))),
                    &l2, &l1,
                    reinterpret_cast<Unk_82fa10_Arg2*>(const_cast<Unk_82fa10_Arg*>(&a2))->field_10);
    if (l1 == 0) {
        return;
    }
    u64 v0 = 0;
    do {
        void* r0 = Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0));
        u32 v1 = reinterpret_cast<Unk_82fa10_Arg2*>(const_cast<Unk_82fa10_Arg*>(&a2))->field_4;
        if (Unk_80f100(static_cast<const Unk_80e920_Self*>(r0), reinterpret_cast<u8*>(&l2)[v0], v1,
                       reinterpret_cast<const u64*>(&l0))) {
            void* r1 = Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0));
            u32 v2 = reinterpret_cast<Unk_82fa10_Arg2*>(const_cast<Unk_82fa10_Arg*>(&a2))->field_4;
            Unk_812820(static_cast<const Unk_811d90_Self*>(r1), reinterpret_cast<u8*>(&l2)[v0], v2,
                       &l0);
            u16 v3 = reinterpret_cast<Unk_82fa10_Arg2*>(const_cast<Unk_82fa10_Arg*>(&a2))->field_12;
            u8 v4 = reinterpret_cast<u8*>(&l2)[v0];
            if (v3 != 0xea) {
                Unk_8120c0(
                    static_cast<const Unk_811d90_Self*>(
                        Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
                    reinterpret_cast<Unk_82fa10_Arg2*>(const_cast<Unk_82fa10_Arg*>(&a2))->field_12);
            }
            Unk_803c80(
                &l3,
                reinterpret_cast<Unk_82fa10_Arg2*>(const_cast<Unk_82fa10_Arg*>(&a2))->field_14);
            if (reinterpret_cast<Unk_82fa10_Arg2*>(const_cast<Unk_82fa10_Arg*>(&a2))->field_38 !=
                0) {
                Unk_803d90(&l3, 0, v4);
            }
            Unk_80dd60(Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0)),
                       reinterpret_cast<const Unk_23acc98_Message*>(&l3));
            *reinterpret_cast<bool*>(&a1) = 1 != 0;
        }
        v0 = v0 + 1;
    } while (v0 < static_cast<u64>(l1));
}
