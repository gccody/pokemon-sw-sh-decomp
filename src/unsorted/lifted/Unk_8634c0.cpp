// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98;
struct Unk_7ee6b0;
struct Unk_7fc430_Party;
struct Unk_812bf0;
struct Unk_828dd0;
struct Unk_82a9b0;
struct Unk_82aa80;
struct Unk_82ccb0;
struct Unk_8634c0_Local70 {
    u64 field_0;
    u8 field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_8634c0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8634c0_Local70, field_8, 0x8);
struct Unk_82ce80_Result {
    void* field_0;
    u32 field_8;
    u8 _c[0x12];
    u8 field_1e;
    u8 field_1f;
    u8 field_20;
    u8 _21[0x38];
    bool field_59;
};
PKMN_OFFSET_ASSERT(Unk_82ce80_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_82ce80_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_82ce80_Result, field_1e, 0x1e);
PKMN_OFFSET_ASSERT(Unk_82ce80_Result, field_1f, 0x1f);
PKMN_OFFSET_ASSERT(Unk_82ce80_Result, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_82ce80_Result, field_59, 0x59);
struct Unk_8634c0_Local58 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_8634c0_Local58, field_0, 0x0);
u8 Unk_82ccb0_getFieldb48(const Unk_82ccb0*);
Unk_82ce80_Result* Unk_82ce80(void*, u8);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_82a9b0_getField8(const Unk_82a9b0*);
u8 Unk_7cb490(u8);
u64 Unk_7fc430(const Unk_7fc430_Party*, u8);
void* Unk_82ac20(const Unk_23acc98*, u8);
void Unk_850c30(void*, void*, void*);
void* Unk_828dd0_getField13e0(const Unk_828dd0*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_812c50_add(Unk_812bf0*, u8);

// 0x71008634c0
void Unk_8634c0(void* a0, void* a1, void* a2) {
    u8 r0 = Unk_82ccb0_getFieldb48(static_cast<const Unk_82ccb0*>(a2));
    if (!r0) {
        return;
    }
    u8 v0 = 0;
    do {
        Unk_82ce80_Result* r1 = Unk_82ce80(a2, v0);
        if (!r1->field_59 && r1->field_8 == 3 && r1->field_20 == 0) {
            u8 r2 = Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r1->field_0));
            Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
            u8 r3 = Unk_7cb490(r2);
            u8 v1 = r1->field_1f;
            u8 v2 = r1->field_1e;
            Unk_8634c0_Local58 l1;
            Unk_8634c0_Local70 l0;
            l0.field_0 = Unk_7fc430(static_cast<const Unk_7fc430_Party*>(
                                        Unk_82ac20(static_cast<const Unk_23acc98*>(a0), r3)),
                                    v2);
            l0.field_8 = v1;
            Unk_850c30(Unk_828dd0_getField13e0(static_cast<const Unk_828dd0*>(
                           Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                       &l1, &l0);
            Unk_812c50_add(static_cast<Unk_812bf0*>(a1), l1.field_0);
            r1->field_59 = 1 != 0;
        }
        u8 v3 = v0 + 1;
        v0 = v3;
    } while (v0 < r0);
}
