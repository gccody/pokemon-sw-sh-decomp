// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98;
struct Unk_23acc98_Result;
struct Unk_23ae3a0;
struct Unk_7cb850;
struct Unk_828720;
struct Unk_829100;
struct Unk_82a9b0;
struct Unk_82aa20;
struct Unk_82aa80;
struct Unk_82b500;
struct Unk_82b7a0;
struct Unk_850e50_Arg;
struct Unk_850e50_Local40 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_850e50_Local40, field_0, 0x0);
struct Unk_850e50_S0 {
    u64 _0[0x1];
};
struct Unk_850e50_S1 {
    u64 _0[0x1];
};
void Unk_82b7a0_setField0(Unk_82b7a0*, u8);
void* Unk_82b500_getField28(const Unk_82b500*);
void* Unk_82aa20_getField40(const Unk_82aa20*);
u64 Unk_82ab40(const Unk_23acc98*, u8, u8);
u32 Unk_7cb850_getField174(const Unk_7cb850*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void Unk_846330(void*, void*, void*);
void* Unk_828720_getField600(const Unk_828720*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_8476c0(void*, void*, void*);
void* Unk_829100_getField1a60(const Unk_829100*);

// 0x7100850e50
void Unk_850e50(Unk_23ae3a0* a0, Unk_23acc98_Result& a1, const Unk_850e50_Arg&) {
    *reinterpret_cast<bool*>(&a1) = false;
    Unk_82b7a0_setField0(
        static_cast<Unk_82b7a0*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
            Unk_82aa20_getField40(reinterpret_cast<const Unk_82aa20*>(a0))))),
        5);
    Unk_850e50_S1 l3;
    Unk_850e50_S0 l2;
    u64 l0;
    l0 = Unk_82ab40(reinterpret_cast<const Unk_23acc98*>(a0),
                    static_cast<u8>(Unk_7cb850_getField174(static_cast<const Unk_7cb850*>(
                        Unk_82a9b0_getField8(reinterpret_cast<const Unk_82a9b0*>(a0))))),
                    0);
    Unk_850e50_Local40 l1;
    Unk_846330(Unk_828720_getField600(static_cast<const Unk_828720*>(
                   Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
               &l1, &l0);
    if (l1.field_0 == 0) {
        return;
    }
    Unk_8476c0(Unk_829100_getField1a60(static_cast<const Unk_829100*>(
                   Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
               &l2, &l3);
    *reinterpret_cast<bool*>(&a1) = true;
}
