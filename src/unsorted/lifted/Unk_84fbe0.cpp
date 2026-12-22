// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ae300;
struct Unk_7e8a20;
struct Unk_8139d0;
struct Unk_828e80;
struct Unk_829040;
struct Unk_829050;
struct Unk_829100;
struct Unk_82a9d0;
struct Unk_82aa00;
struct Unk_82aa20;
struct Unk_82aa50;
struct Unk_82aa60;
struct Unk_82aa80;
struct Unk_82b500;
struct Unk_82b790;
struct Unk_82b7d0;
struct Unk_82cca0;
struct Unk_84f140;
struct Unk_84fbe0_Arg;
struct Unk_84fbe0_Local40 {
    void* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_84fbe0_Local40, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_84fbe0_Local40, field_8, 0x8);
struct Unk_84fbe0_S0 {
    u64 _0[0x1];
};
void Unk_82b790_clearField0(Unk_82b790*);
void* Unk_82b500_getField28(const Unk_82b500*);
void* Unk_82aa20_getField40(const Unk_82aa20*);
void Unk_8139d0_clearField0(Unk_8139d0*);
void* Unk_82a9d0_getField18(const Unk_82a9d0*);
void Unk_84f140_clearFieldd(Unk_84f140*);
void* Unk_82aa60_getField50(const Unk_82aa60*);
void Unk_7e9550(Unk_7e8a20*);
void* Unk_82aa00_getField30(const Unk_82aa00*);
void Unk_82cca0_clearFieldb48(Unk_82cca0*);
void* Unk_82aa50_getField48(const Unk_82aa50*);
void Unk_84fdc0(void*, void*, void*);
void* Unk_829050_getField1900(const Unk_829050*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_850610(void*, void*, void*);
void* Unk_829040_getField18e0(const Unk_829040*);
void Unk_850880(void*, void*, u64);
void* Unk_828e80_getField1540(const Unk_828e80*);
bool Unk_82ad40_call(void*, u32);
u32 Unk_82b7d0_getField0(const Unk_82b7d0*);
void Unk_8476c0(void*, void*, void*);
void* Unk_829100_getField1a60(const Unk_829100*);

// 0x710084fbe0
void Unk_84fbe0(Unk_23ae300* a0, Unk_23acc98_Result& a1, const Unk_84fbe0_Arg& a2) {
    Unk_82b790_clearField0(
        static_cast<Unk_82b790*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
            Unk_82aa20_getField40(reinterpret_cast<const Unk_82aa20*>(a0))))));
    Unk_8139d0_clearField0(
        static_cast<Unk_8139d0*>(Unk_82a9d0_getField18(reinterpret_cast<const Unk_82a9d0*>(a0))));
    Unk_84f140_clearFieldd(
        static_cast<Unk_84f140*>(Unk_82aa60_getField50(reinterpret_cast<const Unk_82aa60*>(a0))));
    Unk_7e9550(
        static_cast<Unk_7e8a20*>(Unk_82aa00_getField30(reinterpret_cast<const Unk_82aa00*>(a0))));
    Unk_82cca0_clearFieldb48(
        static_cast<Unk_82cca0*>(Unk_82aa50_getField48(reinterpret_cast<const Unk_82aa50*>(a0))));
    u64 v0 = *reinterpret_cast<u64*>(const_cast<Unk_84fbe0_Arg*>(&a2));
    Unk_84fbe0_S0 l1;
    Unk_84fbe0_Local40 l0;
    l0.field_0 = Unk_82aa50_getField48(reinterpret_cast<const Unk_82aa50*>(a0));
    l0.field_8 = v0;
    Unk_84fdc0(Unk_829050_getField1900(static_cast<const Unk_829050*>(
                   Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
    l0.field_0 = Unk_82aa50_getField48(reinterpret_cast<const Unk_82aa50*>(a0));
    Unk_850610(Unk_829040_getField18e0(static_cast<const Unk_829040*>(
                   Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
    Unk_850880(Unk_828e80_getField1540(static_cast<const Unk_828e80*>(
                   Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
               &l1, reinterpret_cast<u64>(&l0));
    if (Unk_82ad40_call(
            a0, Unk_82b7d0_getField0(static_cast<const Unk_82b7d0*>(
                    Unk_82b500_getField28(static_cast<const Unk_82b500*>(
                        Unk_82aa20_getField40(reinterpret_cast<const Unk_82aa20*>(a0)))))))) {
        Unk_8476c0(Unk_829100_getField1a60(static_cast<const Unk_829100*>(
                       Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
                   &l1, &l0);
    }
    *reinterpret_cast<u8*>(&a1) = Unk_82b7d0_getField0(
        static_cast<const Unk_82b7d0*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
            Unk_82aa20_getField40(reinterpret_cast<const Unk_82aa20*>(a0))))));
}
