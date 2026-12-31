// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acbb8;
struct Unk_23acc98;
struct Unk_23acc98_Result;
struct Unk_7ee6b0;
struct Unk_7fc2e0;
struct Unk_7fc430_Party;
struct Unk_803c60;
struct Unk_811d90_Self;
struct Unk_81c460_Arg;
struct Unk_828b90;
struct Unk_82a9e0;
struct Unk_82aa20;
struct Unk_82aa80;
struct Unk_82b520;
struct Unk_848260_Local80 {
    u8 field_0;
    u8 _1[0x1];
    u16 field_2;
    u8 field_4[0x24];
};
PKMN_OFFSET_ASSERT(Unk_848260_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_848260_Local80, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_848260_Local80, field_4, 0x4);
struct Unk_848260_S0 {
    u64 _0[0x1];
};
void* Unk_82b520_getField68(const Unk_82b520*);
void* Unk_82aa20_getField40(const Unk_82aa20*);
bool Unk_82b850(u64, u8);
void Unk_80fa10(const Unk_811d90_Self*, u8);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_82b800(void*);
void* Unk_82ac20(const Unk_23acc98*, u8);
u8 Unk_7fc2e0_getField30(const Unk_7fc2e0*);
void* Unk_7fc450(Unk_7fc430_Party*, u8);
void Unk_803c60_set(Unk_803c60*);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
void Unk_81c460(Unk_23acbb8*, Unk_23acc98_Result&, const Unk_81c460_Arg&);
void* Unk_828b90_getFieldf20(const Unk_828b90*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_811d00(const Unk_811d90_Self*, u32);

// 0x7100847f60
void Unk_847f60(void* a0) {
    void* r0 = Unk_82b520_getField68(
        static_cast<const Unk_82b520*>(Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0))));
    void* p0 = r0;
    u8 v0 = 0;
    u32 v2;
    do {
        if (Unk_82b850(reinterpret_cast<u64>(p0), v0)) {
            Unk_80fa10(static_cast<const Unk_811d90_Self*>(
                           Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
                       v0);
        }
        u8 v1 = v0 + 1;
        v2 = v1;
        void* r1 = Unk_82b520_getField68(static_cast<const Unk_82b520*>(
            Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0))));
        p0 = r1;
        v0 = v1;
    } while (v2 < 0x1e);
    Unk_82b800(p0);
}

// 0x7100848260
void Unk_848260(void* a0, u32 a1) {
    void* r0 = Unk_82ac20(static_cast<const Unk_23acc98*>(a0), static_cast<u8>(a1));
    u8 r1 = Unk_7fc2e0_getField30(static_cast<const Unk_7fc2e0*>(r0));
    if (static_cast<bool>(r1)) {
        u8 v0 = 0;
        do {
            void* r2 = Unk_7fc450(static_cast<Unk_7fc430_Party*>(r0), v0);
            Unk_848260_S0 l1;
            Unk_848260_Local80 l0;
            l0.field_0 = 0x1f;
            l0.field_2 = 0;
            Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_4));
            l0.field_0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r2));
            l0.field_2 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r2), 0xf);
            Unk_81c460(
                static_cast<Unk_23acbb8*>(Unk_828b90_getFieldf20(static_cast<const Unk_828b90*>(
                    Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
                *reinterpret_cast<Unk_23acc98_Result*>(&l1),
                *reinterpret_cast<Unk_81c460_Arg*>(&l0));
            u8 v1 = v0 + 1;
            v0 = v1;
        } while (v0 < r1);
    }
    Unk_811d00(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(static_cast<const Unk_82a9e0*>(a0))),
               a1);
}
