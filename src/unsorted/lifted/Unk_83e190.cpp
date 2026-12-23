// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23acd98;
struct Unk_7ee6b0;
struct Unk_828570;
struct Unk_828d90;
struct Unk_82aa80;
struct Unk_82c210_Arg;
struct Unk_83e190_Local38 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x6];
};
PKMN_OFFSET_ASSERT(Unk_83e190_Local38, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83e190_Local38, field_1, 0x1);
struct Unk_83e190_Arg2 {
    void* field_0;
    u32 field_8;
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_83e190_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_83e190_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_83e190_Arg2, field_c, 0xc);
struct Unk_83e190_S0 {
    u64 _0[0x1];
};
struct Unk_83e190_S1 {
    u64 _0[0x1];
};
bool Unk_7ef4c0(const Unk_7ee6b0*, u32);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_82c210(Unk_23acd98*, Unk_23acc98_Result&, const Unk_82c210_Arg&);
void* Unk_828570_getField2c0(const Unk_828570*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_82c080(void*, void*, void*);
void* Unk_828d90_getField1360(const Unk_828d90*);

// 0x710083e190
void Unk_83e190(void* a0, void*, void* a2) {
    Unk_83e190_Arg2* p2_ = static_cast<Unk_83e190_Arg2*>(a2);
    if (Unk_7ef4c0(static_cast<const Unk_7ee6b0*>(p2_->field_0), 0x10)) {
        return;
    }
    void* l2;
    Unk_83e190_S1 l3;
    if (p2_->field_8 == 0x67 || p2_->field_c == 0x52) {
        Unk_83e190_Local38 l0;
        l0.field_0 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(p2_->field_0));
        l0.field_1 = 7;
        Unk_83e190_S0 l1;
        Unk_82c210(static_cast<Unk_23acd98*>(Unk_828570_getField2c0(static_cast<const Unk_828570*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
                   *reinterpret_cast<Unk_23acc98_Result*>(&l1),
                   *reinterpret_cast<Unk_82c210_Arg*>(&l0));
        if (p2_->field_8 != 0x7f) {
            return;
        }
        l2 = p2_->field_0;
        Unk_82c080(Unk_828d90_getField1360(static_cast<const Unk_828d90*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                   &l3, &l2);
        return;
    }
    if (p2_->field_8 != 0x7f) {
        return;
    }
    l2 = p2_->field_0;
    Unk_82c080(Unk_828d90_getField1360(static_cast<const Unk_828d90*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l3, &l2);
}
