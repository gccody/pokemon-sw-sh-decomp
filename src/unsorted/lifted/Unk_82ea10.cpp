// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23acf38;
struct Unk_7ee6b0;
struct Unk_804200_Iterator;
struct Unk_828f10;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82aa80;
struct Unk_82f210_Arg;
struct Unk_82ea10_Locala8 {
    u8 field_0;
    u8 _1[0x7];
    void* field_8;
    u32 field_10;
    u32 field_14;
    u8 field_18;
    u8 _19[0x3];
    u32 field_1c;
    u8 _20[0x8];
    u64 field_28;
    bool field_30;
    u8 _31[0x7];
    u64 field_38;
    bool field_40;
    u8 _41[0x7];
};
PKMN_OFFSET_ASSERT(Unk_82ea10_Locala8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_82ea10_Locala8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_82ea10_Locala8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_82ea10_Locala8, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_82ea10_Locala8, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_82ea10_Locala8, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_82ea10_Locala8, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_82ea10_Locala8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_82ea10_Locala8, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_82ea10_Locala8, field_40, 0x40);
struct Unk_82ea10_S1 {
    u32 field_0;
    u8 field_4;
    u8 _5[0x3];
};
PKMN_OFFSET_ASSERT(Unk_82ea10_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_82ea10_S1, field_4, 0x4);
struct Unk_82ea10_Localb0 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_82ea10_Localb0, field_0, 0x0);
struct Unk_82ea10_S0 {
    u64 _0[0x4];
};
u32 Unk_7f7690(u32);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
void Unk_804200(Unk_804200_Iterator*, void*, void*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
bool Unk_804480(Unk_804200_Iterator*, void**);
u8 Unk_7cb490(u8);
u8 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
bool Unk_7cce80(void*, u8, u8);
void Unk_82f210(Unk_23acf38*, Unk_23acc98_Result&, const Unk_82f210_Arg&);
void* Unk_828f10_getField1680(const Unk_828f10*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
extern u8 Unk_1f12bfc __attribute__((visibility("hidden")));

// 0x710082ea10
bool Unk_82ea10(void* a0, u32 a1, u32 a2) {
    u32 r0 = Unk_7f7690(7);
    void* r1 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    Unk_82ea10_Locala8 l2;
    Unk_82ea10_Localb0 l3;
    void* l1;
    Unk_82ea10_S0 l0;
    Unk_804200(reinterpret_cast<Unk_804200_Iterator*>(&l0), r1,
               Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)));
    bool v4;
    if (Unk_804480(reinterpret_cast<Unk_804200_Iterator*>(&l0), &l1)) {
        Unk_82ea10_S1* p0 = &reinterpret_cast<Unk_82ea10_S1*>(&Unk_1f12bfc)[static_cast<u8>(r0)];
        u32 v0 = p0->field_0;
        u8 v1 = p0->field_4;
        bool v2 = false;
        do {
            u8 r2 = Unk_7cb490(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(l1)));
            bool v3;
            if (Unk_7cce80(Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0)), r2,
                           static_cast<u8>(a1))) {
                void* p1 = l1;
                l2.field_28 = 0;
                l2.field_38 = 0;
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l2) + 0x1a) = 0x101000000000000;
                l2.field_0 = 0x1f;
                l2.field_10 = v0;
                l2.field_14 = v1;
                l2.field_1c = a2;
                l2.field_8 = p1;
                l2.field_18 = 8;
                l2.field_30 = 1 != 0;
                l2.field_40 = false;
                Unk_82f210(static_cast<Unk_23acf38*>(
                               Unk_828f10_getField1680(static_cast<const Unk_828f10*>(
                                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0))))),
                           *reinterpret_cast<Unk_23acc98_Result*>(&l3),
                           *reinterpret_cast<Unk_82f210_Arg*>(&l2));
                v3 = (v2 | l3.field_0 != 0) != 0;
            } else {
                v3 = v2;
            }
            v2 = v3;
        } while (Unk_804480(reinterpret_cast<Unk_804200_Iterator*>(&l0), &l1));
        v4 = v2;
    } else {
        v4 = false;
    }
    return v4;
}
