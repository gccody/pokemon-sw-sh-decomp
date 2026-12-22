// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Message;
struct Unk_23acc98_Result;
struct Unk_23ae6e0;
struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_811d90_Self;
struct Unk_82a9e0;
struct Unk_82aa10;
struct Unk_854e40_Arg;
struct Unk_854e40_Arg2 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x2];
    u8 field_4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_854e40_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_854e40_Arg2, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_854e40_Arg2, field_4, 0x4);
u8 Unk_7cb490(u8);
void* Unk_82ab10(void*, u8);
bool Unk_7ef2b0_call(void*);
u32 Unk_82abb0(void*, u8);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_811780(const Unk_811d90_Self*, u8, u32, u32);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
void Unk_8117d0(const Unk_811d90_Self*, u8, u32, u32);
void Unk_80dd60(void*, const Unk_23acc98_Message*);
void Unk_807a20(Unk_804630_Flow*, const Unk_7ee6b0*);
void* Unk_82aa10_getField38(const Unk_82aa10*);

// 0x7100854e40
void Unk_854e40(Unk_23ae6e0* a0, Unk_23acc98_Result& a1, const Unk_854e40_Arg& a2) {
    *reinterpret_cast<bool*>(&a1) = false;
    u8 v0 = reinterpret_cast<Unk_854e40_Arg2*>(const_cast<Unk_854e40_Arg*>(&a2))->field_0;
    if (v0 == reinterpret_cast<Unk_854e40_Arg2*>(const_cast<Unk_854e40_Arg*>(&a2))->field_1) {
        return;
    }
    u8 r0 = Unk_7cb490(v0);
    u32 v1 = r0;
    if (v1 !=
        Unk_7cb490(reinterpret_cast<Unk_854e40_Arg2*>(const_cast<Unk_854e40_Arg*>(&a2))->field_1)) {
        return;
    }
    void* r1 = Unk_82ab10(
        a0, reinterpret_cast<Unk_854e40_Arg2*>(const_cast<Unk_854e40_Arg*>(&a2))->field_0);
    void* r2 = Unk_82ab10(
        a0, reinterpret_cast<Unk_854e40_Arg2*>(const_cast<Unk_854e40_Arg*>(&a2))->field_1);
    if (Unk_7ef2b0_call(r1)) {
        return;
    }
    if (Unk_7ef2b0_call(r2)) {
        return;
    }
    u32 r3 =
        Unk_82abb0(a0, static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r1))));
    u32 v2 = static_cast<u8>(r3);
    u32 r4 =
        Unk_82abb0(a0, static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r2))));
    if (v2 == 5) {
        return;
    }
    if (static_cast<u8>(r4) == 5) {
        return;
    }
    Unk_811780(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
               r0, r3, r4);
    Unk_8117d0(static_cast<const Unk_811d90_Self*>(
                   Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0))),
               r0, r3, r4);
    Unk_80dd60(Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0)),
               reinterpret_cast<const Unk_23acc98_Message*>(
                   reinterpret_cast<Unk_854e40_Arg2*>(const_cast<Unk_854e40_Arg*>(&a2))->field_4));
    if (!Unk_7ef2b0_call(r1)) {
        Unk_807a20(static_cast<Unk_804630_Flow*>(
                       Unk_82aa10_getField38(reinterpret_cast<const Unk_82aa10*>(a0))),
                   static_cast<const Unk_7ee6b0*>(r1));
    }
    if (!Unk_7ef2b0_call(r2)) {
        Unk_807a20(static_cast<Unk_804630_Flow*>(
                       Unk_82aa10_getField38(reinterpret_cast<const Unk_82aa10*>(a0))),
                   static_cast<const Unk_7ee6b0*>(r2));
    }
    *reinterpret_cast<bool*>(&a1) = true;
}
