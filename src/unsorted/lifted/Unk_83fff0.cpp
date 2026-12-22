// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23ada38;
struct Unk_7ee6b0;
struct Unk_804630_Flow;
struct Unk_828560;
struct Unk_82aa10;
struct Unk_82aa80;
struct Unk_8401a0_Arg;
struct Unk_83fff0_Local50 {
    void* field_0;
    bool field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_83fff0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83fff0_Local50, field_8, 0x8);
struct Unk_83fff0_Local38 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_83fff0_Local38, field_0, 0x0);
void Unk_8401a0(Unk_23ada38*, Unk_23acc98_Result&, const Unk_8401a0_Arg&);
void* Unk_828560_getField2a0(const Unk_828560*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
bool Unk_8064e0(Unk_804630_Flow*, const Unk_7ee6b0*, const Unk_7ee6b0*);
void* Unk_82aa10_getField38(const Unk_82aa10*);

// 0x710083fff0
u32 Unk_83fff0(void* a0, void* a1, void* a2, void* a3, u8 a4, u32 a5) {
    bool* p1_ = static_cast<bool*>(a1);
    *p1_ = false;
    Unk_83fff0_Local38 l1;
    Unk_83fff0_Local50 l0;
    if (a5 == 0) {
        if (a4 == 4) {
            l0.field_0 = a3;
            l0.field_8 = true;
            Unk_8401a0(
                static_cast<Unk_23ada38*>(Unk_828560_getField2a0(static_cast<const Unk_828560*>(
                    Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
                *reinterpret_cast<Unk_23acc98_Result*>(&l1),
                *reinterpret_cast<Unk_8401a0_Arg*>(&l0));
            if (l1.field_0 == 0) {
                return 7;
            }
        }
        return 0;
    }
    if (a4 == 4) {
        l0.field_0 = a3;
        l0.field_8 = false;
        Unk_8401a0(static_cast<Unk_23ada38*>(Unk_828560_getField2a0(static_cast<const Unk_828560*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
                   *reinterpret_cast<Unk_23acc98_Result*>(&l1),
                   *reinterpret_cast<Unk_8401a0_Arg*>(&l0));
        if (l1.field_0 != 0) {
            if (!Unk_8064e0(static_cast<Unk_804630_Flow*>(
                                Unk_82aa10_getField38(static_cast<const Unk_82aa10*>(a0))),
                            static_cast<const Unk_7ee6b0*>(a2),
                            static_cast<const Unk_7ee6b0*>(a3))) {
                *p1_ = true;
                return 0;
            }
            return a5;
        }
        return a5;
    }
    return a5;
}
