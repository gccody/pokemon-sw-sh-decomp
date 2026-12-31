// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Message;
struct Unk_23acc98_Result;
struct Unk_23ae920;
struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_810a70;
struct Unk_810ae0;
struct Unk_811d90_Self;
struct Unk_828470;
struct Unk_82a9e0;
struct Unk_82aa10;
struct Unk_82aa80;
struct Unk_856ad0_Arg;
struct Unk_856ad0_Local60 {
    void* field_0;
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_856ad0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_856ad0_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_856ad0_Local60, field_c, 0xc);
struct Unk_856ad0_Arg2 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x2];
    u32 field_4;
    u8 field_8;
    u8 field_9;
    u8 _a[0x1];
    u8 field_b;
    u8 field_c[0x8];
};
PKMN_OFFSET_ASSERT(Unk_856ad0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_856ad0_Arg2, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_856ad0_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_856ad0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_856ad0_Arg2, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_856ad0_Arg2, field_b, 0xb);
PKMN_OFFSET_ASSERT(Unk_856ad0_Arg2, field_c, 0xc);
struct Unk_856ad0_S0 {
    u8 _0[0x8];
};
void* Unk_82ab10(void*, u8);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
bool Unk_7eb420(u32);
bool Unk_7ef2b0_call(void*);
bool Unk_80cd60(Unk_804630_Flow*, u8, u32, u8);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_810a70_update(const Unk_810a70*, u8);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_8122b0(const Unk_811d90_Self*, u8, u16);
void Unk_80dd60(void*, const Unk_23acc98_Message*);
void Unk_80cbb0(Unk_804630_Flow*, u8, u32, u16);
void Unk_812640(const Unk_811d90_Self*, u8);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_810700(const Unk_811d90_Self*, u8, u16);
void Unk_812600(const Unk_811d90_Self*, u8);
void Unk_810ae0_update(const Unk_810ae0*, u8);
void Unk_806df0(Unk_804630_Flow*, u8);
void Unk_80ce10(Unk_804630_Flow*, u8, u32, u8);
void Unk_83e190(void*, void*, void*);
void* Unk_828470_getFieldc0(const Unk_828470*);
void* Unk_82aa80_getField60(const Unk_82aa80*);

// 0x7100856ad0
void Unk_856ad0(Unk_23ae920* a0, Unk_23acc98_Result& a1, const Unk_856ad0_Arg& a2) {
    *reinterpret_cast<bool*>(&a1) = false;
    void* r0 = Unk_82ab10(
        a0, reinterpret_cast<Unk_856ad0_Arg2*>(const_cast<Unk_856ad0_Arg*>(&a2))->field_1);
    u32 r1 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r0), 0x12);
    if (Unk_7eb420(r1)) {
        return;
    }
    if (Unk_7ef2b0_call(r0)) {
        return;
    }
    if (reinterpret_cast<Unk_856ad0_Arg2*>(const_cast<Unk_856ad0_Arg*>(&a2))->field_9 == 0 &&
        reinterpret_cast<Unk_856ad0_Arg2*>(const_cast<Unk_856ad0_Arg*>(&a2))->field_4 == r1) {
        return;
    }
    bool r2 =
        Unk_80cd60(static_cast<Unk_804630_Flow*>(
                       Unk_82aa10_getField38(reinterpret_cast<const Unk_82aa10*>(a0))),
                   reinterpret_cast<Unk_856ad0_Arg2*>(const_cast<Unk_856ad0_Arg*>(&a2))->field_1,
                   reinterpret_cast<Unk_856ad0_Arg2*>(const_cast<Unk_856ad0_Arg*>(&a2))->field_4,
                   reinterpret_cast<Unk_856ad0_Arg2*>(const_cast<Unk_856ad0_Arg*>(&a2))->field_8);
    if (reinterpret_cast<Unk_856ad0_Arg2*>(const_cast<Unk_856ad0_Arg*>(&a2))->field_b != 0) {
        Unk_810a70_update(
            static_cast<const Unk_810a70*>(
                Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
            reinterpret_cast<Unk_856ad0_Arg2*>(const_cast<Unk_856ad0_Arg*>(&a2))->field_0);
    }
    if (r2) {
        Unk_8122b0(
            static_cast<const Unk_811d90_Self*>(
                Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
            reinterpret_cast<Unk_856ad0_Arg2*>(const_cast<Unk_856ad0_Arg*>(&a2))->field_1,
            static_cast<u16>(
                reinterpret_cast<Unk_856ad0_Arg2*>(const_cast<Unk_856ad0_Arg*>(&a2))->field_4));
        Unk_80dd60(
            Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0)),
            reinterpret_cast<const Unk_23acc98_Message*>(
                reinterpret_cast<Unk_856ad0_Arg2*>(const_cast<Unk_856ad0_Arg*>(&a2))->field_c));
        Unk_80cbb0(
            static_cast<Unk_804630_Flow*>(
                Unk_82aa10_getField38(reinterpret_cast<const Unk_82aa10*>(a0))),
            reinterpret_cast<Unk_856ad0_Arg2*>(const_cast<Unk_856ad0_Arg*>(&a2))->field_1, r1,
            static_cast<u16>(
                reinterpret_cast<Unk_856ad0_Arg2*>(const_cast<Unk_856ad0_Arg*>(&a2))->field_4));
        void* r3 = Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0));
        Unk_812640(static_cast<const Unk_811d90_Self*>(r3),
                   static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0))));
        Unk_810700(
            static_cast<const Unk_811d90_Self*>(
                Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
            reinterpret_cast<Unk_856ad0_Arg2*>(const_cast<Unk_856ad0_Arg*>(&a2))->field_1,
            static_cast<u16>(
                reinterpret_cast<Unk_856ad0_Arg2*>(const_cast<Unk_856ad0_Arg*>(&a2))->field_4));
        void* r4 = Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0));
        Unk_812600(static_cast<const Unk_811d90_Self*>(r4),
                   static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0))));
        Unk_810ae0_update(
            static_cast<const Unk_810ae0*>(
                Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
            reinterpret_cast<Unk_856ad0_Arg2*>(const_cast<Unk_856ad0_Arg*>(&a2))->field_1);
        if (r1 != reinterpret_cast<Unk_856ad0_Arg2*>(const_cast<Unk_856ad0_Arg*>(&a2))->field_4) {
            Unk_806df0(
                static_cast<Unk_804630_Flow*>(
                    Unk_82aa10_getField38(reinterpret_cast<const Unk_82aa10*>(a0))),
                reinterpret_cast<Unk_856ad0_Arg2*>(const_cast<Unk_856ad0_Arg*>(&a2))->field_1);
        }
        *reinterpret_cast<bool*>(&a1) = true;
    } else {
        Unk_80ce10(static_cast<Unk_804630_Flow*>(
                       Unk_82aa10_getField38(reinterpret_cast<const Unk_82aa10*>(a0))),
                   reinterpret_cast<Unk_856ad0_Arg2*>(const_cast<Unk_856ad0_Arg*>(&a2))->field_1,
                   reinterpret_cast<Unk_856ad0_Arg2*>(const_cast<Unk_856ad0_Arg*>(&a2))->field_4,
                   reinterpret_cast<Unk_856ad0_Arg2*>(const_cast<Unk_856ad0_Arg*>(&a2))->field_8);
    }
    if (reinterpret_cast<Unk_856ad0_Arg2*>(const_cast<Unk_856ad0_Arg*>(&a2))->field_b != 0) {
        Unk_810ae0_update(
            static_cast<const Unk_810ae0*>(
                Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
            reinterpret_cast<Unk_856ad0_Arg2*>(const_cast<Unk_856ad0_Arg*>(&a2))->field_0);
    }
    if (!r2) {
        return;
    }
    u32 v0 = reinterpret_cast<Unk_856ad0_Arg2*>(const_cast<Unk_856ad0_Arg*>(&a2))->field_4;
    Unk_856ad0_Local60 l0;
    l0.field_0 = r0;
    l0.field_8 = r1;
    l0.field_c = v0;
    Unk_856ad0_S0 l1;
    Unk_83e190(Unk_828470_getFieldc0(static_cast<const Unk_828470*>(
                   Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
}
