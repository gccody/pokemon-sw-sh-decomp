// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ef300;
struct Unk_828490;
struct Unk_82aa80;
struct Unk_82ccb0;
struct Unk_850640_Local50_0;
struct Unk_850640_Local50 {
    Unk_850640_Local50_0* field_0;
    u8 field_8;
    u8 _9[0x3];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_850640_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_850640_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_850640_Local50, field_c, 0xc);
struct Unk_850640_Local50_0 {
    void* field_0;
    u8 _8[0x4c];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_850640_Local50_0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_850640_Local50_0, field_54, 0x54);
struct Unk_850640_Local38 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_850640_Local38, field_0, 0x0);
u8 Unk_82ccb0_getFieldb48(const Unk_82ccb0*);
Unk_850640_Local50_0* Unk_82ce80(void*, u32);
u8 Unk_82d950(u32);
u32 Unk_7ef300_getField342(const Unk_7ef300*);
void Unk_83c2b0(void*, void*, void*);
void* Unk_828490_getField100(const Unk_828490*);
void* Unk_82aa80_getField60(const Unk_82aa80*);

// 0x7100850640
void Unk_850640(void* a0, void* a1) {
    if (Unk_82ccb0_getFieldb48(static_cast<const Unk_82ccb0*>(a1)) == 0) {
        return;
    }
    u32 v0 = 0;
    do {
        Unk_850640_Local50_0* r0 = Unk_82ce80(a1, v0);
        Unk_850640_Local38 l1;
        Unk_850640_Local50 l0;
        l0.field_c = 1;
        l0.field_0 = r0;
        l0.field_8 = Unk_82d950(r0->field_54);
        void* p0 = r0->field_0;
        u32 v1;
        if (p0 != nullptr) {
            u32 r1 = Unk_7ef300_getField342(static_cast<const Unk_7ef300*>(p0));
            v1 = r1;
        } else {
            v1 = 1;
        }
        l0.field_c = v1;
        Unk_83c2b0(Unk_828490_getField100(static_cast<const Unk_828490*>(
                       Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
                   &l1, &l0);
        u32 v2 = v0 + 1;
        r0->field_54 = l1.field_0;
        v0 = v2;
    } while (v0 < Unk_82ccb0_getFieldb48(static_cast<const Unk_82ccb0*>(a1)));
}
