// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98_Result;
struct Unk_23b1320;
struct Unk_803c60;
struct Unk_828490;
struct Unk_82aa50;
struct Unk_82aa80;
struct Unk_863ec0_Arg;
struct Unk_863ec0_Localb8 {
    u64 field_0;
    u32 field_8;
    u8 field_c;
    u8 _d[0x3];
    u32 field_10;
    bool field_14;
    u8 _15[0x17];
    u8 field_2c;
    u8 _2d[0x3];
    u8 field_30[0x24];
    u32 field_54;
    u8 field_58;
    u8 _59[0x7];
};
PKMN_OFFSET_ASSERT(Unk_863ec0_Localb8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_863ec0_Localb8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_863ec0_Localb8, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_863ec0_Localb8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_863ec0_Localb8, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_863ec0_Localb8, field_2c, 0x2c);
PKMN_OFFSET_ASSERT(Unk_863ec0_Localb8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_863ec0_Localb8, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_863ec0_Localb8, field_58, 0x58);
struct Unk_863ec0_Local50 {
    Unk_863ec0_Localb8* field_0;
    u8 field_8;
    u8 _9[0x3];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_863ec0_Local50, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_863ec0_Local50, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_863ec0_Local50, field_c, 0xc);
struct Unk_863ec0_Arg2 {
    u64 field_0;
    u8 field_8;
    u8 _9[0x3];
    u8 field_c[0x24];
    u8 field_30;
    u8 _31[0x3];
    u32 field_34;
    u8 field_38;
};
PKMN_OFFSET_ASSERT(Unk_863ec0_Arg2, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_863ec0_Arg2, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_863ec0_Arg2, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_863ec0_Arg2, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_863ec0_Arg2, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_863ec0_Arg2, field_38, 0x38);
struct Unk_863ec0_Local58 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_863ec0_Local58, field_0, 0x0);
void Unk_803c60_set(Unk_803c60*);
u64 Unk_82ab10(void*, u8);
u8 Unk_7cb490(u8);
void Unk_803ce0(void*, void*);
void Unk_83c2b0(void*, void*, void*);
void* Unk_828490_getField100(const Unk_828490*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
bool Unk_82d530(void*, void*);
void* Unk_82aa50_getField48(const Unk_82aa50*);

// 0x7100863ec0
void Unk_863ec0(Unk_23b1320* a0, Unk_23acc98_Result& a1, const Unk_863ec0_Arg& a2) {
    Unk_863ec0_Local50 l1;
    Unk_863ec0_Local58 l2;
    Unk_863ec0_Localb8 l0;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_30));
    l0.field_8 = 1;
    l0.field_10 = reinterpret_cast<Unk_863ec0_Arg2*>(const_cast<Unk_863ec0_Arg*>(&a2))->field_34;
    l0.field_c = reinterpret_cast<Unk_863ec0_Arg2*>(const_cast<Unk_863ec0_Arg*>(&a2))->field_38;
    l0.field_14 = false;
    l0.field_0 = Unk_82ab10(
        a0, reinterpret_cast<Unk_863ec0_Arg2*>(const_cast<Unk_863ec0_Arg*>(&a2))->field_30);
    l0.field_58 =
        Unk_7cb490(reinterpret_cast<Unk_863ec0_Arg2*>(const_cast<Unk_863ec0_Arg*>(&a2))->field_30);
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x59) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x24) =
        reinterpret_cast<Unk_863ec0_Arg2*>(const_cast<Unk_863ec0_Arg*>(&a2))->field_0;
    void* p0 = reinterpret_cast<Unk_863ec0_Arg2*>(const_cast<Unk_863ec0_Arg*>(&a2))->field_c;
    l0.field_2c = reinterpret_cast<Unk_863ec0_Arg2*>(const_cast<Unk_863ec0_Arg*>(&a2))->field_8;
    Unk_803ce0(l0.field_30, p0);
    l1.field_c = 1;
    l1.field_0 = &l0;
    l1.field_8 = 3;
    Unk_83c2b0(Unk_828490_getField100(static_cast<const Unk_828490*>(
                   Unk_82aa80_getField60(reinterpret_cast<const Unk_82aa80*>(a0)))),
               &l2, &l1);
    l0.field_54 = l2.field_0;
    *reinterpret_cast<bool*>(&a1) =
        Unk_82d530(Unk_82aa50_getField48(reinterpret_cast<const Unk_82aa50*>(a0)), &l0);
}
