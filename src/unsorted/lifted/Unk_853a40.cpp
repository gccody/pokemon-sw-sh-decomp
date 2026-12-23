// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ad7f8;
struct Unk_23ae5c0;
struct Unk_7caf50;
struct Unk_804630_Flow;
struct Unk_812bf0;
struct Unk_828450;
struct Unk_8284e0;
struct Unk_8288d0;
struct Unk_82a9b0;
struct Unk_82aa10;
struct Unk_82aa20;
struct Unk_82aa80;
struct Unk_82b500;
struct Unk_82b790;
struct Unk_82b7c0;
struct Unk_82b7d0;
struct Unk_83d280_Arg;
struct Unk_853a40_Arg;
struct Unk_853a40_Local60 {
    u8 field_0;
    u8 _1[0x27];
};
PKMN_OFFSET_ASSERT(Unk_853a40_Local60, field_0, 0x0);
struct Unk_853a40_S0 {
    u64 _0[0x1];
};
void Unk_82b790_clearField0(Unk_82b790*);
void* Unk_82b500_getField28(const Unk_82b500*);
void* Unk_82aa20_getField40(const Unk_82aa20*);
u8 Unk_7caf50_get(const Unk_7caf50*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void Unk_838a20(void*, void*, void*);
void* Unk_8284e0_getField1a0(const Unk_8284e0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_853ba0(void*);
void Unk_812bd0(Unk_812bf0*);
void Unk_853c40(void*, void*, u8);
void Unk_83d280(Unk_23ad7f8*, Unk_23acc98_Result&, const Unk_83d280_Arg&);
void* Unk_828450_getField80(const Unk_828450*);
bool Unk_82b7c0_check(const Unk_82b7c0*);
void Unk_807cd0(Unk_804630_Flow*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_852c80(void*, void*, u64);
void* Unk_8288d0_getField960(const Unk_8288d0*);
u8 Unk_82b7d0_getField0(const Unk_82b7d0*);

// 0x7100853a40
void Unk_853a40(Unk_23ae5c0* a0, Unk_23acc98_Result& a1, const Unk_853a40_Arg&) {
    Unk_82b790_clearField0(
        static_cast<Unk_82b790*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
            Unk_82aa20_getField40(reinterpret_cast<const Unk_82aa20*>(a0))))));
    u8 r0 = Unk_7caf50_get(static_cast<const Unk_7caf50*>(
        Unk_82a9b0_getField8(reinterpret_cast<const Unk_82a9b0*>(a0))));
    Unk_853a40_Local60* l1;
    Unk_853a40_S0 l2;
    Unk_853a40_Local60 l0;
    if (static_cast<bool>(r0)) {
        l0.field_0 = r0;
        *reinterpret_cast<u32*>(reinterpret_cast<u8*>(&l0) + 0x1) = 0x11f00ff;
        Unk_838a20(Unk_8284e0_getField1a0(static_cast<const Unk_8284e0*>(
                       Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
                   &l1, &l0);
    }
    Unk_853ba0(a0);
    Unk_812bd0(reinterpret_cast<Unk_812bf0*>(&l0));
    Unk_853c40(a0, &l0, 0);
    Unk_853c40(a0, &l0, 1);
    Unk_853c40(a0, &l0, 2);
    Unk_853c40(a0, &l0, 3);
    Unk_853c40(a0, &l0, 4);
    l1 = &l0;
    Unk_83d280(static_cast<Unk_23ad7f8*>(Unk_828450_getField80(static_cast<const Unk_828450*>(
                   Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l2),
               *reinterpret_cast<Unk_83d280_Arg*>(&l1));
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
