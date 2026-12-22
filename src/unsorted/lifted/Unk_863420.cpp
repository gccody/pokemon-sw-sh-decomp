// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ad7f8;
struct Unk_812bf0;
struct Unk_828450;
struct Unk_828550;
struct Unk_82aa20;
struct Unk_82aa80;
struct Unk_82b500;
struct Unk_82b7a0;
struct Unk_83d280_Arg;
struct Unk_863420_Local28 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_863420_Local28, field_0, 0x0);
struct Unk_863420_S0 {
    u64 _0[0x5];
};
void Unk_812bd0(Unk_812bf0*);
void Unk_8634c0(void*, void*, void*);
void Unk_83d280(Unk_23ad7f8*, Unk_23acc98_Result&, const Unk_83d280_Arg&);
void* Unk_828450_getField80(const Unk_828450*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_84d3a0(void*, void*, void*);
void* Unk_828550_getField280(const Unk_828550*);
void Unk_82b7a0_setField0(Unk_82b7a0*, u8);
void* Unk_82b500_getField28(const Unk_82b500*);
void* Unk_82aa20_getField40(const Unk_82aa20*);

// 0x7100863420
void Unk_863420(void* a0, void*, void* a2) {
    void** p2_ = static_cast<void**>(a2);
    Unk_863420_Local28 l2;
    Unk_863420_S0* l1;
    Unk_863420_S0 l0;
    Unk_812bd0(reinterpret_cast<Unk_812bf0*>(&l0));
    Unk_8634c0(a0, &l0, *p2_);
    l1 = &l0;
    Unk_83d280(static_cast<Unk_23ad7f8*>(Unk_828450_getField80(static_cast<const Unk_828450*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
               *reinterpret_cast<Unk_23acc98_Result*>(&l2),
               *reinterpret_cast<Unk_83d280_Arg*>(&l1));
    Unk_84d3a0(Unk_828550_getField280(static_cast<const Unk_828550*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l2, &l1);
    if (l2.field_0 == 0) {
        return;
    }
    Unk_82b7a0_setField0(
        static_cast<Unk_82b7a0*>(Unk_82b500_getField28(static_cast<const Unk_82b500*>(
            Unk_82aa20_getField40(static_cast<const Unk_82aa20*>(a0))))),
        3);
}
