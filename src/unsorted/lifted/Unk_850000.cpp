// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_803c60;
struct Unk_82ccb0;
struct Unk_23ace18 {
    Unk_23ace18();
    u64 _0[0x16a];
};
struct Unk_82ce80_Result {
    void* field_0;
    u32 field_8;
    u8 _c[0x8];
    u8 field_14;
    u8 _15[0x43];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_82ce80_Result, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_82ce80_Result, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_82ce80_Result, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_82ce80_Result, field_58, 0x58);
struct Unk_850000_Localbf8 {
    u64 _0[0x6];
    u8 field_30[0x30];
};
PKMN_OFFSET_ASSERT(Unk_850000_Localbf8, field_30, 0x30);
u8 Unk_82ccb0_getFieldb48(const Unk_82ccb0*);
Unk_82ce80_Result* Unk_82ce80(void*, u8);
void Unk_803c60_set(Unk_803c60*);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_850120(void*, void*, void*, u8);
void Unk_82cd90(void*, void*);

// 0x7100850000
void Unk_850000(void* a0, void* a1) {
    u64 l2;
    Unk_23ace18 l0;
    if (static_cast<bool>(Unk_82ccb0_getFieldb48(static_cast<const Unk_82ccb0*>(a1)))) {
        u8 v0 = 0;
        u32 v2;
        do {
            Unk_82ce80_Result* r0 = Unk_82ce80(a1, v0);
            if (r0->field_8 == 1 && r0->field_14 != 0) {
                Unk_850000_Localbf8 l1;
                Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l1.field_30));
                l2 = 6 | (Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0->field_0)) &
                          0x1f & 0x1f)
                             << 4;
                Unk_850120(a0, &l1, &l2, r0->field_58);
                Unk_82cd90(&l0, &l1);
            }
            u8 v1 = v0 + 1;
            v2 = v1;
            v0 = v1;
        } while (v2 < Unk_82ccb0_getFieldb48(static_cast<const Unk_82ccb0*>(a1)));
    }
    if (!Unk_82ccb0_getFieldb48(reinterpret_cast<const Unk_82ccb0*>(&l0))) {
        return;
    }
    u8 v3 = 0;
    u32 v5;
    do {
        Unk_82cd90(a1, Unk_82ce80(&l0, v3));
        u8 v4 = v3 + 1;
        v5 = v4;
        v3 = v4;
    } while (v5 < Unk_82ccb0_getFieldb48(reinterpret_cast<const Unk_82ccb0*>(&l0)));
}
