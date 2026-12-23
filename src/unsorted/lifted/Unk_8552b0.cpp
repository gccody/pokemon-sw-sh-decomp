// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ae740;
struct Unk_8139d0;
struct Unk_8286a0;
struct Unk_828810;
struct Unk_828ea0;
struct Unk_829040;
struct Unk_829050;
struct Unk_829090;
struct Unk_829100;
struct Unk_829110;
struct Unk_82a9d0;
struct Unk_82aa20;
struct Unk_82aa50;
struct Unk_82aa80;
struct Unk_82b500;
struct Unk_82b790;
struct Unk_82b7c0;
struct Unk_82b7d0;
struct Unk_82cca0;
struct Unk_8552b0_Arg;
struct Unk_8552b0_Local40 {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_8552b0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8552b0_Local40, field_8, 0x8);
struct Unk_8552b0_S0 {
    u64 _0[0x1];
};
void Unk_82b790_clearField0(Unk_82b790*);
void* Unk_82b500_getField28(const Unk_82b500*);
void* Unk_82aa20_getField40(const Unk_82aa20*);
void Unk_8139d0_clearField0(Unk_8139d0*);
void* Unk_82a9d0_getField18(const Unk_82a9d0*);
bool Unk_82b5a0(void*, u64);
void Unk_82b5c0(void*, u64);
void Unk_84f640(void*, void*, u64);
void* Unk_829110_getField1a80(const Unk_829110*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_82cca0_clearFieldb48(Unk_82cca0*);
void* Unk_82aa50_getField48(const Unk_82aa50*);
void Unk_84fdc0(void*, void*, void*);
void* Unk_829050_getField1900(const Unk_829050*);
void Unk_850610(void*, void*, void*);
void* Unk_829040_getField18e0(const Unk_829040*);
void Unk_853dc0(void*, void*, void*);
void* Unk_828810_getField7e0(const Unk_828810*);
void Unk_855560(void*, void*, void*);
void* Unk_828ea0_getField1580(const Unk_828ea0*);
bool Unk_82b7c0_check(const Unk_82b7c0*);
void Unk_84bba0(void*, void*, u64);
void* Unk_829090_getField1980(const Unk_829090*);
void Unk_84fa70(void*, void*, u64);
void* Unk_8286a0_getField500(const Unk_8286a0*);
bool Unk_82ad40_call(void*, u32);
u32 Unk_82b7d0_getField0(const Unk_82b7d0*);
void Unk_8476c0(void*, void*, void*);
void* Unk_829100_getField1a60(const Unk_829100*);

// 0x71008552b0
void Unk_8552b0(Unk_23ae740* a0, Unk_23acc98_Result& a1, const Unk_8552b0_Arg& a2) {
    Unk_82b790_clearField0(
        static_cast<Unk_82b790*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
            Unk_82aa20_getField40(reinterpret_cast<const Unk_82aa20*>(a0))))));
    Unk_8139d0_clearField0(
        static_cast<Unk_8139d0*>(Unk_82a9d0_getField18(reinterpret_cast<const Unk_82a9d0*>(a0))));
    Unk_8552b0_S0 l0;
    Unk_8552b0_Local40 l1;
    if (!Unk_82b5a0(Unk_82aa20_getField40(reinterpret_cast<const Unk_82aa20*>(a0)), 1)) {
        Unk_82b5c0(Unk_82aa20_getField40(reinterpret_cast<const Unk_82aa20*>(a0)), 1);
        Unk_84f640(Unk_829110_getField1a80(static_cast<const Unk_829110*>(
                       Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
                   &l0, reinterpret_cast<u64>(&l1));
        Unk_82cca0_clearFieldb48(static_cast<Unk_82cca0*>(
            Unk_82aa50_getField48(reinterpret_cast<const Unk_82aa50*>(a0))));
        u64 v0 = *reinterpret_cast<u64*>(const_cast<Unk_8552b0_Arg*>(&a2));
        l1.field_0 = Unk_82aa50_getField48(reinterpret_cast<const Unk_82aa50*>(a0));
        l1.field_8 = v0;
        Unk_84fdc0(Unk_829050_getField1900(static_cast<const Unk_829050*>(
                       Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
                   &l0, &l1);
        l1.field_0 = Unk_82aa50_getField48(reinterpret_cast<const Unk_82aa50*>(a0));
        Unk_850610(Unk_829040_getField18e0(static_cast<const Unk_829040*>(
                       Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
                   &l0, &l1);
        l1.field_0 = Unk_82aa50_getField48(reinterpret_cast<const Unk_82aa50*>(a0));
        Unk_853dc0(Unk_828810_getField7e0(static_cast<const Unk_828810*>(
                       Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
                   &l0, &l1);
        l1.field_0 = Unk_82aa50_getField48(reinterpret_cast<const Unk_82aa50*>(a0));
        Unk_850610(Unk_829040_getField18e0(static_cast<const Unk_829040*>(
                       Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
                   &l0, &l1);
    }
    l1.field_0 = Unk_82aa50_getField48(reinterpret_cast<const Unk_82aa50*>(a0));
    Unk_855560(Unk_828ea0_getField1580(static_cast<const Unk_828ea0*>(
                   Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
               &l0, &l1);
    if (!Unk_82b7c0_check(
            static_cast<const Unk_82b7c0*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
                Unk_82aa20_getField40(reinterpret_cast<const Unk_82aa20*>(a0))))))) {
        Unk_84bba0(Unk_829090_getField1980(static_cast<const Unk_829090*>(
                       Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
                   &l0, reinterpret_cast<u64>(&l1));
    }
    if (!Unk_82b7c0_check(
            static_cast<const Unk_82b7c0*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
                Unk_82aa20_getField40(reinterpret_cast<const Unk_82aa20*>(a0))))))) {
        Unk_84fa70(Unk_8286a0_getField500(static_cast<const Unk_8286a0*>(
                       Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
                   &l0, reinterpret_cast<u64>(&l1));
    }
    if (Unk_82ad40_call(
            a0, Unk_82b7d0_getField0(static_cast<const Unk_82b7d0*>(
                    Unk_82b500_getField28(static_cast<const Unk_82b500*>(
                        Unk_82aa20_getField40(reinterpret_cast<const Unk_82aa20*>(a0)))))))) {
        Unk_8476c0(Unk_829100_getField1a60(static_cast<const Unk_829100*>(
                       Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
                   &l0, &l1);
    }
    *reinterpret_cast<u8*>(&a1) = Unk_82b7d0_getField0(
        static_cast<const Unk_82b7d0*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
            Unk_82aa20_getField40(reinterpret_cast<const Unk_82aa20*>(a0))))));
}
