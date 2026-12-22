// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Message;
struct Unk_23acc98_Result;
struct Unk_23acd98;
struct Unk_23ad478;
struct Unk_7ee6b0;
struct Unk_7f09c0;
struct Unk_804630_Flow;
struct Unk_810a70;
struct Unk_810ae0;
struct Unk_811d90_Self;
struct Unk_8284d0;
struct Unk_828570;
struct Unk_82a9e0;
struct Unk_82aa10;
struct Unk_82aa80;
struct Unk_82c210_Arg;
struct Unk_838f90_Arg;
struct Unk_838f90_Local50 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x6];
    u16 field_8;
    u8 field_a;
    u8 _b[0x5];
};
PKMN_OFFSET_ASSERT(Unk_838f90_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_838f90_Local50, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_838f90_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_838f90_Local50, field_a, 0xa);
struct Unk_838f90_Arg2 {
    u8 field_0;
    u8 field_1;
    u16 field_2;
    u8 field_4;
    u8 field_5;
    u8 field_6;
    u8 field_7;
    u8 field_8;
    u8 field_9;
    u8 _a[0x2];
    u8 field_c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_838f90_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_838f90_Arg2, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_838f90_Arg2, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_838f90_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_838f90_Arg2, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_838f90_Arg2, field_6, 0x6);
PKMN_OFFSET_ASSERT(Unk_838f90_Arg2, field_7, 0x7);
PKMN_OFFSET_ASSERT(Unk_838f90_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_838f90_Arg2, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_838f90_Arg2, field_c, 0xc);
struct Unk_838f90_S0 {
    u8 _0[0x8];
};
void* Unk_82ab10(void*, u8);
void* Unk_82aa10_getField38(const Unk_82aa10*);
bool Unk_80c9e0(Unk_804630_Flow*, const Unk_7ee6b0*, u16);
void Unk_80ca80(Unk_804630_Flow*, const Unk_7ee6b0*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_810a70_update(const Unk_810a70*, u8);
u32 Unk_7f09c0_getField76(const Unk_7f09c0*);
void Unk_80dd60(void*, const Unk_23acc98_Message*);
void Unk_80fb50(const Unk_811d90_Self*, u8);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void* Unk_8284d0_getField180(const Unk_8284d0*);
void Unk_8391f0(void*, void*, void*);
void Unk_809cc0(Unk_804630_Flow*, const Unk_7ee6b0*, u16, bool);
void Unk_810ae0_update(const Unk_810ae0*, u8);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void* Unk_828570_getField2c0(const Unk_828570*);
void Unk_82c210(Unk_23acd98*, Unk_23acc98_Result&, const Unk_82c210_Arg&);

// 0x7100838f90
void Unk_838f90(Unk_23ad478* a0, Unk_23acc98_Result& a1, const Unk_838f90_Arg& a2) {
    *reinterpret_cast<bool*>(&a1) = false;
    void* r0 = Unk_82ab10(
        a0, reinterpret_cast<Unk_838f90_Arg2*>(const_cast<Unk_838f90_Arg*>(&a2))->field_1);
    u8 v0 = reinterpret_cast<Unk_838f90_Arg2*>(const_cast<Unk_838f90_Arg*>(&a2))->field_0;
    u8 v1 = reinterpret_cast<Unk_838f90_Arg2*>(const_cast<Unk_838f90_Arg*>(&a2))->field_1;
    if (v0 != v1 &&
        Unk_80c9e0(static_cast<Unk_804630_Flow*>(
                       Unk_82aa10_getField38(reinterpret_cast<const Unk_82aa10*>(a0))),
                   static_cast<const Unk_7ee6b0*>(r0),
                   reinterpret_cast<Unk_838f90_Arg2*>(const_cast<Unk_838f90_Arg*>(&a2))->field_2)) {
        Unk_80ca80(static_cast<Unk_804630_Flow*>(
                       Unk_82aa10_getField38(reinterpret_cast<const Unk_82aa10*>(a0))),
                   static_cast<const Unk_7ee6b0*>(r0));
        return;
    }
    if (reinterpret_cast<Unk_838f90_Arg2*>(const_cast<Unk_838f90_Arg*>(&a2))->field_8 != 0) {
        Unk_810a70_update(
            static_cast<const Unk_810a70*>(
                Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
            reinterpret_cast<Unk_838f90_Arg2*>(const_cast<Unk_838f90_Arg*>(&a2))->field_0);
    }
    u32 r1 = Unk_7f09c0_getField76(static_cast<const Unk_7f09c0*>(r0));
    Unk_80dd60(Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0)),
               reinterpret_cast<const Unk_23acc98_Message*>(
                   reinterpret_cast<Unk_838f90_Arg2*>(const_cast<Unk_838f90_Arg*>(&a2))->field_c));
    if (reinterpret_cast<Unk_838f90_Arg2*>(const_cast<Unk_838f90_Arg*>(&a2))->field_4 != 0) {
        Unk_80fb50(static_cast<const Unk_811d90_Self*>(
                       Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
                   reinterpret_cast<Unk_838f90_Arg2*>(const_cast<Unk_838f90_Arg*>(&a2))->field_1);
    }
    u16 v2 = reinterpret_cast<Unk_838f90_Arg2*>(const_cast<Unk_838f90_Arg*>(&a2))->field_2;
    u8 v3 = reinterpret_cast<Unk_838f90_Arg2*>(const_cast<Unk_838f90_Arg*>(&a2))->field_9;
    Unk_838f90_Local50 l0;
    *reinterpret_cast<void**>(&l0) = r0;
    l0.field_8 = v2;
    l0.field_a = v3;
    Unk_838f90_S0 l1;
    Unk_8391f0(Unk_8284d0_getField180(static_cast<const Unk_8284d0*>(
                   Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
    if (reinterpret_cast<Unk_838f90_Arg2*>(const_cast<Unk_838f90_Arg*>(&a2))->field_2 == 0 &&
        reinterpret_cast<Unk_838f90_Arg2*>(const_cast<Unk_838f90_Arg*>(&a2))->field_7 != 0) {
        Unk_809cc0(static_cast<Unk_804630_Flow*>(
                       Unk_82aa10_getField38(reinterpret_cast<const Unk_82aa10*>(a0))),
                   static_cast<const Unk_7ee6b0*>(r0), static_cast<u16>(r1), true);
    }
    if (reinterpret_cast<Unk_838f90_Arg2*>(const_cast<Unk_838f90_Arg*>(&a2))->field_8 != 0) {
        Unk_810ae0_update(
            static_cast<const Unk_810ae0*>(
                Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
            reinterpret_cast<Unk_838f90_Arg2*>(const_cast<Unk_838f90_Arg*>(&a2))->field_0);
    }
    if (reinterpret_cast<Unk_838f90_Arg2*>(const_cast<Unk_838f90_Arg*>(&a2))->field_5 != 0) {
        Unk_80fb50(static_cast<const Unk_811d90_Self*>(
                       Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
                   reinterpret_cast<Unk_838f90_Arg2*>(const_cast<Unk_838f90_Arg*>(&a2))->field_6);
    }
    l0.field_0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0));
    l0.field_1 = 0xf;
    Unk_82c210(static_cast<Unk_23acd98*>(Unk_828570_getField2c0(static_cast<const Unk_828570*>(
                   Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l1),
               *reinterpret_cast<Unk_82c210_Arg*>(&l0));
    *reinterpret_cast<bool*>(&a1) = true;
}
