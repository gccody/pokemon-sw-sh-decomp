// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23acc98;
struct Unk_7ee6b0;
struct Unk_7ee810;
struct Unk_7f3610_Self;
struct Unk_7fe1d0;
struct Unk_7fe2a0;
struct Unk_803c60;
struct Unk_828490;
struct Unk_82a9b0;
struct Unk_82a9c0;
struct Unk_82aa50;
struct Unk_82aa80;
struct Unk_82ac50;
struct Unk_82d680_Data;
struct Unk_8306f0_Block;
struct Unk_851890_Localc8 {
    void* field_0;
    u32 field_8;
    u8 field_c;
    u8 _d[0x3];
    u32 field_10;
    u16 field_14;
    bool field_16;
    u8 _17[0xd];
    u8 field_24[0xc];
    u8 field_30[0x24];
    u32 field_54;
    u8 field_58;
    u8 _59[0x7];
};
PKMN_OFFSET_ASSERT(Unk_851890_Localc8, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_851890_Localc8, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_851890_Localc8, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_851890_Localc8, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_851890_Localc8, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_851890_Localc8, field_16, 0x16);
PKMN_OFFSET_ASSERT(Unk_851890_Localc8, field_24, 0x24);
PKMN_OFFSET_ASSERT(Unk_851890_Localc8, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_851890_Localc8, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_851890_Localc8, field_58, 0x58);
struct Unk_851890_Local60 {
    Unk_851890_Localc8* field_0;
    u8 field_8;
    u8 _9[0x3];
    u32 field_c;
};
PKMN_OFFSET_ASSERT(Unk_851890_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_851890_Local60, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_851890_Local60, field_c, 0xc);
struct Unk_851890_Local68 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_851890_Local68, field_0, 0x0);
u32 Unk_82ac50_call(const Unk_82ac50*);
void* Unk_82aae0(const Unk_23acc98*, u8);
bool Unk_7f0aa0(const Unk_7ee6b0*, u32);
u32 Unk_7f3860(const Unk_7f3610_Self*);
void* Unk_7ee810_getField278(const Unk_7ee810*);
void Unk_803c60_set(Unk_803c60*);
void Unk_82d790(Unk_82d680_Data*);
void* Unk_82a9b0_getField8(const Unk_82a9b0*);
u8 Unk_7f80f0(void*, u64, void*, u32, u32);
u64 Unk_7fe1d0_getField8(const Unk_7fe1d0*);
void* Unk_82a9c0_getField10(const Unk_82a9c0*);
u8 Unk_7cb490(u8);
u32 Unk_7ee6b0_getField7d(const Unk_7ee6b0*);
void Unk_8025a0(void*, Unk_8306f0_Block*);
void* Unk_7fe2a0_getField148(const Unk_7fe2a0*);
void Unk_83c2b0(void*, void*, void*);
void* Unk_828490_getField100(const Unk_828490*);
void* Unk_82aa80_getField60(const Unk_82aa80*);
void Unk_82cd90(void*, void*);
void* Unk_82aa50_getField48(const Unk_82aa50*);
void Unk_7f1400(u64, u32);

// 0x7100851890
void Unk_851890(void* a0, void*, void* a2) {
    u8* p2_ = static_cast<u8*>(a2);
    if (Unk_82ac50_call(static_cast<const Unk_82ac50*>(a0)) != 2) {
        return;
    }
    void* r0 = Unk_82aae0(static_cast<const Unk_23acc98*>(a0), 4);
    if (Unk_7f0aa0(static_cast<const Unk_7ee6b0*>(r0), 0x18)) {
        return;
    }
    u32 r1 = Unk_7f3860(static_cast<const Unk_7f3610_Self*>(
        Unk_7ee810_getField278(static_cast<const Unk_7ee810*>(r0))));
    if (r1 == 0) {
        return;
    }
    Unk_851890_Local60 l1;
    Unk_851890_Local68 l2;
    Unk_851890_Localc8 l0;
    void* p0 = l0.field_24;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_30));
    Unk_82d790(reinterpret_cast<Unk_82d680_Data*>(&l0));
    l0.field_10 = r1;
    l0.field_8 = 1;
    void* r2 = Unk_82a9b0_getField8(static_cast<const Unk_82a9b0*>(a0));
    l0.field_c = Unk_7f80f0(r2,
                            Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(
                                Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)))),
                            r0, r1, 0);
    l0.field_14 = 0x100;
    l0.field_16 = false;
    l0.field_0 = r0;
    l0.field_58 =
        Unk_7cb490(static_cast<u8>(Unk_7ee6b0_getField7d(static_cast<const Unk_7ee6b0*>(r0))));
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x59) = 0;
    Unk_8025a0(Unk_7fe2a0_getField148(static_cast<const Unk_7fe2a0*>(
                   Unk_82a9c0_getField10(static_cast<const Unk_82a9c0*>(a0)))),
               static_cast<Unk_8306f0_Block*>(p0));
    u8 v0 = *p2_;
    l1.field_c = 1;
    l1.field_0 = &l0;
    l1.field_8 = v0;
    Unk_83c2b0(Unk_828490_getField100(static_cast<const Unk_828490*>(
                   Unk_82aa80_getField60(static_cast<const Unk_82aa80*>(a0)))),
               &l2, &l1);
    l0.field_54 = l2.field_0;
    Unk_82cd90(Unk_82aa50_getField48(static_cast<const Unk_82aa50*>(a0)), &l0);
    Unk_7f1400(reinterpret_cast<u64>(r0), 0x18);
}
