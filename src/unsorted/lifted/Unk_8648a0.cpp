// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23b1440;
struct Unk_7e8a20;
struct Unk_804630_Flow;
struct Unk_8139d0;
struct Unk_8288d0;
struct Unk_828e90;
struct Unk_829050;
struct Unk_82a9d0;
struct Unk_82aa00;
struct Unk_82aa10;
struct Unk_82aa20;
struct Unk_82aa60;
struct Unk_82aa80;
struct Unk_82b500;
struct Unk_82b790;
struct Unk_82b7c0;
struct Unk_82b7d0;
struct Unk_84f140;
struct Unk_8648a0_Arg;
struct Unk_23ace18 {
    Unk_23ace18();
    u64 _0[0x16a];
};
struct Unk_8648a0_Local50 {
    Unk_23ace18* field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_8648a0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8648a0_Local50, field_8, 0x8);
struct Unk_8648a0_S0 {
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
void Unk_84fdc0(void*, void*, void*);
void* Unk_829050_getField1900(const Unk_829050*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_863420(void*, void*, void*);
void* Unk_828e90_getField1560(const Unk_828e90*);
bool Unk_82b7c0_check(const Unk_82b7c0*);
void Unk_807cd0(Unk_804630_Flow*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_852c80(void*, void*, u64);
void* Unk_8288d0_getField960(const Unk_8288d0*);
u8 Unk_82b7d0_getField0(const Unk_82b7d0*);

// 0x71008648a0
void Unk_8648a0(Unk_23b1440* a0, Unk_23acc98_Result& a1, const Unk_8648a0_Arg& a2) {
    Unk_82b790_clearField0(
        static_cast<Unk_82b790*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
            Unk_82aa20_getField40(reinterpret_cast<const Unk_82aa20*>(a0))))));
    Unk_8139d0_clearField0(
        static_cast<Unk_8139d0*>(Unk_82a9d0_getField18(reinterpret_cast<const Unk_82a9d0*>(a0))));
    Unk_84f140_clearFieldd(
        static_cast<Unk_84f140*>(Unk_82aa60_getField50(reinterpret_cast<const Unk_82aa60*>(a0))));
    Unk_7e9550(
        static_cast<Unk_7e8a20*>(Unk_82aa00_getField30(reinterpret_cast<const Unk_82aa00*>(a0))));
    Unk_8648a0_S0 l2;
    Unk_8648a0_Local50 l1;
    Unk_23ace18 l0;
    u64 v0 = *reinterpret_cast<u64*>(const_cast<Unk_8648a0_Arg*>(&a2));
    l1.field_0 = &l0;
    l1.field_8 = v0;
    Unk_84fdc0(Unk_829050_getField1900(static_cast<const Unk_829050*>(
                   Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
               &l2, &l1);
    l1.field_0 = &l0;
    Unk_863420(Unk_828e90_getField1560(static_cast<const Unk_828e90*>(
                   Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
               &l2, &l1);
    if (!Unk_82b7c0_check(
            static_cast<const Unk_82b7c0*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
                Unk_82aa20_getField40(reinterpret_cast<const Unk_82aa20*>(a0))))))) {
        Unk_807cd0(static_cast<Unk_804630_Flow*>(
            Unk_82aa10_getField38(reinterpret_cast<const Unk_82aa10*>(a0))));
    }
    if (!Unk_82b7c0_check(
            static_cast<const Unk_82b7c0*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
                Unk_82aa20_getField40(reinterpret_cast<const Unk_82aa20*>(a0))))))) {
        Unk_852c80(Unk_8288d0_getField960(static_cast<const Unk_8288d0*>(
                       Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
                   &l1, reinterpret_cast<u64>(&l0));
    }
    *reinterpret_cast<u8*>(&a1) = Unk_82b7d0_getField0(
        static_cast<const Unk_82b7d0*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
            Unk_82aa20_getField40(reinterpret_cast<const Unk_82aa20*>(a0))))));
}
