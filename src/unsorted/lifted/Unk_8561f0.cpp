// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Message;
struct Unk_23acc98_Result;
struct Unk_23ae3c0;
struct Unk_23ae860;
struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_8286f0;
struct Unk_829120;
struct Unk_82a9e0;
struct Unk_82aa10;
struct Unk_82aa80;
struct Unk_850fb0_Arg;
struct Unk_8561f0_Arg;
struct Unk_8561f0_Local48 {
    u8 field_0;
    u8 _1[0x7];
    u16 field_8;
    u8 _a[0x6];
};
PKMN_OFFSET_ASSERT(Unk_8561f0_Local48, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8561f0_Local48, field_8, 0x8);
struct Unk_8561f0_Local38 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_8561f0_Local38, field_0, 0x0);
struct Unk_8561f0_Arg2 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x2];
    u8 field_4;
    u8 _5[0x3];
    u8 field_8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8561f0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8561f0_Arg2, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_8561f0_Arg2, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_8561f0_Arg2, field_8, 0x8);
void* Unk_82ab10(void*, u8);
bool Unk_7ef2b0_call(void*);
void Unk_8388d0(void*, void*, void*);
void* Unk_8286f0_getField5a0(const Unk_8286f0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_80dd60(void*, const Unk_23acc98_Message*);
void* Unk_82a9e0_getField20(const Unk_82a9e0*);
bool Unk_80c260(Unk_804630_Flow*, const Unk_7ee6b0*, u8);
void* Unk_82aa10_getField38(const Unk_82aa10*);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_850fb0(Unk_23ae3c0*, Unk_23acc98_Result&, const Unk_850fb0_Arg&);
void* Unk_829120_getField1aa0(const Unk_829120*);

// 0x71008561f0
void Unk_8561f0(Unk_23ae860* a0, Unk_23acc98_Result& a1, const Unk_8561f0_Arg& a2) {
    *reinterpret_cast<bool*>(&a1) = false;
    void* r0 = Unk_82ab10(
        a0, reinterpret_cast<Unk_8561f0_Arg2*>(const_cast<Unk_8561f0_Arg*>(&a2))->field_0);
    if (Unk_7ef2b0_call(r0) &&
        reinterpret_cast<Unk_8561f0_Arg2*>(const_cast<Unk_8561f0_Arg*>(&a2))->field_4 == 0) {
        return;
    }
    u16 v0 = *reinterpret_cast<u16*>(reinterpret_cast<u8*>(reinterpret_cast<Unk_8561f0_Arg2*>(
                                         const_cast<Unk_8561f0_Arg*>(&a2))) +
                                     0x1);
    Unk_8561f0_Local38 l1;
    Unk_8561f0_Local48 l0;
    *reinterpret_cast<void**>(&l0) = r0;
    l1.field_0 = 0;
    l0.field_8 = v0;
    Unk_8388d0(Unk_8286f0_getField5a0(static_cast<const Unk_8286f0*>(
                   Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
    if (l1.field_0 == 0) {
        return;
    }
    Unk_80dd60(Unk_82a9e0_getField20(reinterpret_cast<const Unk_82a9e0*>(a0)),
               reinterpret_cast<const Unk_23acc98_Message*>(
                   reinterpret_cast<Unk_8561f0_Arg2*>(const_cast<Unk_8561f0_Arg*>(&a2))->field_8));
    if (Unk_80c260(static_cast<Unk_804630_Flow*>(
                       Unk_82aa10_getField38(reinterpret_cast<const Unk_82aa10*>(a0))),
                   static_cast<const Unk_7ee6b0*>(r0),
                   reinterpret_cast<Unk_8561f0_Arg2*>(const_cast<Unk_8561f0_Arg*>(&a2))->field_1)) {
        *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x1) = 0;
        l0.field_0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0));
        Unk_850fb0(static_cast<Unk_23ae3c0*>(Unk_829120_getField1aa0(static_cast<const Unk_829120*>(
                       Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0))))),
                   *reinterpret_cast<Unk_23acc98_Result*>(&l1),
                   *reinterpret_cast<Unk_850fb0_Arg*>(&l0));
    }
    *reinterpret_cast<bool*>(&a1) = true;
}
