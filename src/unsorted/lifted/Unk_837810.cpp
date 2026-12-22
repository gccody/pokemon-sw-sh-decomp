// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_803c70;
struct Unk_803d20;
struct Unk_8383b0_Record;
struct Unk_8384e0;
struct Unk_840b50_List;
struct Unk_837810_S1 {
    u32 _0[0x1];
    u32 field_4;
    u32 field_8;
    u8 _c[0x4];
    u16 field_10;
};
PKMN_OFFSET_ASSERT(Unk_837810_S1, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_837810_S1, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_837810_S1, field_10, 0x10);
struct Unk_837810_S0 {
    u32 _0[0x1];
    u32 field_4;
    u8 _8[0x6];
    u16 field_e;
};
PKMN_OFFSET_ASSERT(Unk_837810_S0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_837810_S0, field_e, 0xe);
u32 Unk_8384e0_getField30(const Unk_8384e0*);
void Unk_8376c0(void*, void*, void*);
u32 Unk_838510(const Unk_8383b0_Record*, u8);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
extern u64 Unk_23ad320[] __attribute__((visibility("hidden")));

// 0x7100837810
void Unk_837810(Unk_803c70* a0, const Unk_8383b0_Record* a1) {
    u32 r0 = Unk_8384e0_getField30(reinterpret_cast<const Unk_8384e0*>(a1));
    u8 l0;
    u8 l1;
    Unk_8376c0(&l0, &l1, const_cast<Unk_8383b0_Record*>(a1));
    u8 v0 = l0;
    if (v0 == 1) {
        u8 v1 = l1;
        u32 r1 = Unk_838510(a1, v1);
        u32 v2 = r0 - 9;
        if (static_cast<u8>(v2) > 0xc) {
            return;
        }
        Unk_837810_S0* p0 =
            reinterpret_cast<Unk_837810_S0*>(Unk_23ad320[static_cast<s64>(static_cast<s8>(v2))]);
        u16 v3 = p0->field_e;
        u32 v4 = p0->field_4;
        Unk_803d20_set(reinterpret_cast<Unk_803d20*>(a0), 2, v3);
        Unk_803d60(reinterpret_cast<Unk_840b50_List*>(a0), v1);
        Unk_803d60(reinterpret_cast<Unk_840b50_List*>(a0), v4);
        Unk_803d60(reinterpret_cast<Unk_840b50_List*>(a0), r1);
        return;
    }
    if (v0 == 0) {
        return;
    }
    u32 v5 = r0 - 9;
    if (static_cast<u8>(v5) > 0xc) {
        return;
    }
    Unk_837810_S1* p1 =
        reinterpret_cast<Unk_837810_S1*>(Unk_23ad320[static_cast<s64>(static_cast<s8>(v5))]);
    u16 v6 = p1->field_10;
    u32 v7 = p1->field_4;
    u32 v8 = p1->field_8;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(a0), 1, v6);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(a0), v7);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(a0), v8);
}
