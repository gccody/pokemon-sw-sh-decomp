// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Message;
struct Unk_23acc98_Result;
struct Unk_23ae580;
struct Unk_7ee6b0;
struct Unk_7ee6c0;
struct Unk_7f0b70;
struct Unk_7f29c0;
struct Unk_804630_Flow;
struct Unk_811d90_Self;
struct Unk_828460;
struct Unk_828470;
struct Unk_82a9e0;
struct Unk_82aa10;
struct Unk_82aa80;
struct Unk_853660_Arg;
struct Unk_853660_Local60 {
    void* field_0;
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_853660_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_853660_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_853660_Local60, field_c, 0xc);
struct Unk_853660_Arg2 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 _3[0x1];
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_853660_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_853660_Arg2, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_853660_Arg2, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_853660_Arg2, field_4, 0x4);
struct Unk_853660_S0 {
    u8 _0[0x8];
};
void* Unk_82ab10(void*, u8);
bool Unk_7f29c0_get(const Unk_7f29c0*);
bool Unk_7f0b70_check(const Unk_7f0b70*);
bool Unk_7ee6c0_getField298(const Unk_7ee6c0*);
bool Unk_7f31a0(const Unk_7ee6b0*);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
bool Unk_7f29e0(const Unk_7ee6b0*, const Unk_7ee6b0*);
void* Unk_82aa10_getField38(const Unk_82aa10*);
void Unk_806d90(Unk_804630_Flow*, const Unk_7ee6b0*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_810a90(const Unk_811d90_Self*, const Unk_7ee6b0*);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_812110(const Unk_811d90_Self*, u8, u8);
void Unk_8125c0(const Unk_811d90_Self*, u8);
void Unk_812640(const Unk_811d90_Self*, u8);
void Unk_812600(const Unk_811d90_Self*, u8);
void Unk_8120f0(const Unk_811d90_Self*, u8, u8);
void Unk_80dd60(void*, const Unk_23acc98_Message*);
void Unk_810b00(const Unk_811d90_Self*, const Unk_7ee6b0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void* Unk_828460_getFielda0(const Unk_828460*);
void Unk_83e300(void*, void*, void*);
void* Unk_828470_getFieldc0(const Unk_828470*);
void Unk_83e190(void*, void*, void*);

// 0x7100853660
void Unk_853660(Unk_23ae580* a0, Unk_23acc98_Result& a1, const Unk_853660_Arg& a2) {
    *reinterpret_cast<bool*>(&a1) = false;
    void* r0 = Unk_82ab10(
        a0, reinterpret_cast<Unk_853660_Arg2*>(const_cast<Unk_853660_Arg*>(&a2))->field_0);
    void* r1 = Unk_82ab10(
        a0, reinterpret_cast<Unk_853660_Arg2*>(const_cast<Unk_853660_Arg*>(&a2))->field_1);
    if (Unk_7f29c0_get(static_cast<const Unk_7f29c0*>(r0))) {
        return;
    }
    if (Unk_7f29c0_get(static_cast<const Unk_7f29c0*>(r1))) {
        return;
    }
    if (Unk_7f0b70_check(static_cast<const Unk_7f0b70*>(r0))) {
        return;
    }
    bool r2 = Unk_7ee6c0_getField298(static_cast<const Unk_7ee6c0*>(r0));
    if (r2 && !Unk_7f31a0(static_cast<const Unk_7ee6b0*>(r1))) {
        return;
    }
    u32 r3 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r0), 0x12);
    if (!Unk_7f29e0(static_cast<const Unk_7ee6b0*>(r0), static_cast<const Unk_7ee6b0*>(r1))) {
        return;
    }
    Unk_806d90(static_cast<Unk_804630_Flow*>(
                   Unk_82aa10_getField38(reinterpret_cast<const Unk_82aa10*>(a0))),
               static_cast<const Unk_7ee6b0*>(r0));
    if (reinterpret_cast<Unk_853660_Arg2*>(const_cast<Unk_853660_Arg*>(&a2))->field_2 != 0) {
        Unk_810a90(static_cast<const Unk_811d90_Self*>(
                       Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
                   static_cast<const Unk_7ee6b0*>(r0));
    }
    void* r4 = Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0));
    u32 r5 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0));
    Unk_812110(static_cast<const Unk_811d90_Self*>(r4), static_cast<u8>(r5),
               static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r1))));
    u32 r6 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0));
    u32 r7 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r1));
    Unk_8125c0(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
               static_cast<u8>(r6));
    Unk_812640(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
               static_cast<u8>(r6));
    Unk_812600(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
               static_cast<u8>(r6));
    Unk_8120f0(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
               static_cast<u8>(r6), static_cast<u8>(r7));
    Unk_80dd60(Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0)),
               reinterpret_cast<const Unk_23acc98_Message*>(
                   reinterpret_cast<Unk_853660_Arg2*>(const_cast<Unk_853660_Arg*>(&a2))->field_4));
    if (reinterpret_cast<Unk_853660_Arg2*>(const_cast<Unk_853660_Arg*>(&a2))->field_2 != 0) {
        Unk_810b00(static_cast<const Unk_811d90_Self*>(
                       Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
                   static_cast<const Unk_7ee6b0*>(r0));
    }
    u32 r8 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r0), 0x13);
    if (r3 != r8) {
        Unk_853660_Local60 l0;
        l0.field_0 = r0;
        Unk_853660_S0 l1;
        Unk_83e300(Unk_828460_getFielda0(static_cast<const Unk_828460*>(
                       Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
                   &l1, &l0);
        l0.field_0 = r0;
        l0.field_8 = r3;
        l0.field_c = r8;
        Unk_83e190(Unk_828470_getFieldc0(static_cast<const Unk_828470*>(
                       Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
                   &l1, &l0);
    }
    *reinterpret_cast<bool*>(&a1) = true;
}
