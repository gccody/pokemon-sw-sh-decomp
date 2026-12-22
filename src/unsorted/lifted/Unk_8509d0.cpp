// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_812bf0;
struct Unk_828dd0;
struct Unk_82aa50;
struct Unk_82aa80;
struct Unk_82ccb0;
struct Unk_8509d0_Local50 {
    void* field_0;
    u8 field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_8509d0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8509d0_Local50, field_8, 0x8);
struct Unk_82ce80_Result {
    void* field_0;
    u32 field_8;
    u8 _c[0x13];
    u8 field_1f;
    u8 field_20;
    u8 _21[0x38];
    bool field_59;
};
PKMN_OFFSET_ASSERT(Unk_82ce80_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_82ce80_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_82ce80_Result, field_1f, 0x1f);
PKMN_OFFSET_ASSERT(Unk_82ce80_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_82ce80_Result, field_59, 0x59);
struct Unk_8509d0_Local58 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_8509d0_Local58, field_0, 0x0);
struct Unk_850aa0_Local50 {
    void* field_0;
    u8 field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_850aa0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_850aa0_Local50, field_8, 0x8);
struct Unk_850aa0_Local58 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_850aa0_Local58, field_0, 0x0);
void* Unk_82aa50_getField48(const Unk_82aa50*);
u8 Unk_82ccb0_getFieldb48(const Unk_82ccb0*);
Unk_82ce80_Result* Unk_82ce80(void*, u32);
bool Unk_7ef2b0_call(void*);
void Unk_850c30(void*, void*, void*);
void* Unk_828dd0_getField13e0(const Unk_828dd0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_812c50_add(Unk_812bf0*, u8);

// 0x71008509d0
void Unk_8509d0(void* a0, void* a1) {
    void* r0 = Unk_82aa50_getField48(static_cast<const Unk_82aa50*>(a0));
    if (Unk_82ccb0_getFieldb48(static_cast<const Unk_82ccb0*>(r0)) == 0) {
        return;
    }
    u32 v0 = 0;
    do {
        Unk_82ce80_Result* r1 = Unk_82ce80(r0, v0);
        u32 v1 = r1->field_8;
        if (v1 == 3 && r1->field_20 == 0 && !Unk_7ef2b0_call(r1->field_0)) {
            Unk_8509d0_Local50 l0;
            l0.field_0 = r1->field_0;
            l0.field_8 = r1->field_1f;
            Unk_8509d0_Local58 l1;
            Unk_850c30(Unk_828dd0_getField13e0(static_cast<const Unk_828dd0*>(
                           Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                       &l1, &l0);
            Unk_812c50_add(static_cast<Unk_812bf0*>(a1), l1.field_0);
            r1->field_59 = 1 != 0;
        }
        u32 v2 = v0 + 1;
        v0 = v2;
    } while (v0 < Unk_82ccb0_getFieldb48(static_cast<const Unk_82ccb0*>(r0)));
}

// 0x7100850aa0
void Unk_850aa0(void* a0, void* a1) {
    void* r0 = Unk_82aa50_getField48(static_cast<const Unk_82aa50*>(a0));
    if (Unk_82ccb0_getFieldb48(static_cast<const Unk_82ccb0*>(r0)) == 0) {
        return;
    }
    u32 v0 = 0;
    do {
        Unk_82ce80_Result* r1 = Unk_82ce80(r0, v0);
        u32 v1 = r1->field_8;
        if (v1 == 3 && r1->field_20 == 0 && Unk_7ef2b0_call(r1->field_0)) {
            Unk_850aa0_Local50 l0;
            l0.field_0 = r1->field_0;
            l0.field_8 = r1->field_1f;
            Unk_850aa0_Local58 l1;
            Unk_850c30(Unk_828dd0_getField13e0(static_cast<const Unk_828dd0*>(
                           Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                       &l1, &l0);
            Unk_812c50_add(static_cast<Unk_812bf0*>(a1), l1.field_0);
            r1->field_59 = 1 != 0;
        }
        u32 v2 = v0 + 1;
        v0 = v2;
    } while (v0 < Unk_82ccb0_getFieldb48(static_cast<const Unk_82ccb0*>(r0)));
}
