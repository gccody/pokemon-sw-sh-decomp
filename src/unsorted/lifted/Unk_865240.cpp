// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_803c60;
struct Unk_803d20;
struct Unk_803e10;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819640;
struct Unk_819660;
struct Unk_8196a0;
struct Unk_8196b0;
struct Unk_819790;
struct Unk_840b50_Arg;
struct Unk_840b50_List;
struct Unk_865550_Local58 {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4[0x24];
};
PKMN_OFFSET_ASSERT(Unk_865550_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_865550_Local58, field_4, 0x4);
u8 Unk_8197b0(void*, u32);
u32 Unk_819600_call(const Unk_819600*, u32);
void Unk_819660_call(const Unk_819660*, u32, u32);
u32 Unk_819790_call(const Unk_819790*);
void Unk_819640_call(const Unk_819640*, u32, u32);
u32 Unk_8196a0_call(const Unk_8196a0*, u32);
void Unk_803c60_set(Unk_803c60*);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
void Unk_803e10_set(Unk_803e10*);
void Unk_81a030(const Unk_819600_Self*, const Unk_840b50_Arg&);
void Unk_8196b0_call(const Unk_8196b0*, u32, u32);

// 0x7100865240
void Unk_865240(void* a0, u32 a1, u32 a2) {
    if (Unk_8197b0(a0, 4) != static_cast<u8>(a1)) {
        return;
    }
    s32 v0 = a2 != 1 ? 0x65 : 0x64;
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x1b) != a2) {
        return;
    }
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x4c) != 0) {
        return;
    }
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), v0) != 0) {
        return;
    }
    Unk_819660_call(static_cast<const Unk_819660*>(a0), 0x38,
                    Unk_819790_call(static_cast<const Unk_819790*>(a0)) == 0 ? 0x800 : 0xaac);
    Unk_819640_call(static_cast<const Unk_819640*>(a0), v0, 1);
}

// 0x7100865550
void Unk_865550(void* a0) {
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(a0), 0) == 0) {
        return;
    }
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x1a);
    if (r0 == 0 || Unk_8196a0_call(static_cast<const Unk_8196a0*>(a0), 1) != r0) {
        u32 r1 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 2);
        Unk_865550_Local58 l0;
        *reinterpret_cast<u16*>(&l0) = 0x1f;
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_4));
        l0.field_0 = r1;
        Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l0.field_4), 2, 0x474);
        Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_4), static_cast<u8>(r1));
        Unk_803e10_set(reinterpret_cast<Unk_803e10*>(l0.field_4));
        Unk_81a030(static_cast<const Unk_819600_Self*>(a0),
                   *reinterpret_cast<Unk_840b50_Arg*>(&l0));
        Unk_8196b0_call(static_cast<const Unk_8196b0*>(a0), 1, r0);
    }
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(a0), 0, 0);
}
