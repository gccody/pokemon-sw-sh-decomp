// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23acd98;
struct Unk_7ee6b0;
struct Unk_804200_Iterator;
struct Unk_828570;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82aa80;
struct Unk_82ad00;
struct Unk_82c210_Arg;
struct Unk_82c080_Local28 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x6];
};
PKMN_OFFSET_ASSERT(Unk_82c080_Local28, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_82c080_Local28, field_1, 0x1);
struct Unk_82c080_S0 {
    u64 _0[0x4];
};
struct Unk_82c080_S1 {
    u64 _0[0x1];
};
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void Unk_804200(Unk_804200_Iterator*, void*, void*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
bool Unk_804480(Unk_804200_Iterator*, void**);
bool Unk_82ad00_call(const Unk_82ad00*, u32, u32);
void Unk_82c210(Unk_23acd98*, Unk_23acc98_Result&, const Unk_82c210_Arg&);
void* Unk_828570_getField2c0(const Unk_828570*);
void* Unk_82aa80_getField60(const Unk_82aa80*);

// 0x710082c080
void Unk_82c080(void* a0, void*, void* a2) {
    void** p2_ = static_cast<void**>(a2);
    u32 r0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(*p2_));
    void* r1 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    Unk_82c080_Local28 l2;
    Unk_82c080_S1 l3;
    void* l1;
    Unk_82c080_S0 l0;
    Unk_804200(reinterpret_cast<Unk_804200_Iterator*>(&l0), r1,
               Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)));
    if (!Unk_804480(reinterpret_cast<Unk_804200_Iterator*>(&l0), &l1)) {
        return;
    }
    do {
        if (!Unk_82ad00_call(static_cast<const Unk_82ad00*>(a0), r0,
                             Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(l1)))) {
            l2.field_0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(l1));
            l2.field_1 = 7;
            Unk_82c210(
                static_cast<Unk_23acd98*>(Unk_828570_getField2c0(static_cast<const Unk_828570*>(
                    Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
                *reinterpret_cast<Unk_23acc98_Result*>(&l3),
                *reinterpret_cast<Unk_82c210_Arg*>(&l2));
        }
    } while (Unk_804480(reinterpret_cast<Unk_804200_Iterator*>(&l0), &l1));
}
