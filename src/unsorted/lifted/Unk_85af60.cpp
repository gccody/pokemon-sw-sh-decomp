// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_803c60;
struct Unk_803d20;
struct Unk_803e10;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_8196a0;
struct Unk_8196b0;
struct Unk_819a10;
struct Unk_840b50_Arg;
struct Unk_840b50_List;
struct Unk_850fb0_Arg;
struct Unk_85af60_Local28 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_85af60_Local28, field_0, 0x0);
struct Unk_8627f0_Local58 {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4[0x24];
};
PKMN_OFFSET_ASSERT(Unk_8627f0_Local58, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_8627f0_Local58, field_4, 0x4);
s32 Unk_819600_call(const Unk_819600*, u32);
void* Unk_8196d0(const Unk_819600_Self*, u8);
bool Unk_7ef4c0(const Unk_7ee6b0*, u32);
void Unk_819a10_call(const Unk_819a10*);
void Unk_81a5c0(const Unk_819600_Self*, const Unk_850fb0_Arg&);
u32 Unk_8196a0_call(const Unk_8196a0*, u32);
void Unk_85bfa0(void*, u8);
void Unk_803c60_set(Unk_803c60*);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
void Unk_803e10_set(Unk_803e10*);
void Unk_81a030(const Unk_819600_Self*, const Unk_840b50_Arg&);
void Unk_8196b0_call(const Unk_8196b0*, u32, u32);

// 0x710085af60
void Unk_85af60(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 4) != a1) {
        return;
    }
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x4d) != 0) {
        return;
    }
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x3d) < 8) {
        return;
    }
    if (Unk_7ef4c0(
            static_cast<const Unk_7ee6b0*>(Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1)),
            0xf)) {
        return;
    }
    Unk_819a10_call(static_cast<const Unk_819a10*>(a0));
    Unk_85af60_Local28 l0;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x1) = 0;
    l0.field_0 = a1;
    Unk_81a5c0(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_850fb0_Arg*>(&l0));
}

// 0x710085c070
void Unk_85c070(void* a0, u32 a1) {
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(a0), 6) == 0) {
        return;
    }
    Unk_85bfa0(a0, static_cast<u8>(a1));
}

// 0x71008627f0
void Unk_8627f0(void* a0, u8 a1) {
    u32 r0 = Unk_8196a0_call(static_cast<const Unk_8196a0*>(a0), 0);
    if (r0 != 0 && Unk_8196a0_call(static_cast<const Unk_8196a0*>(a0), 1) != 0) {
        Unk_8627f0_Local58 l0;
        *reinterpret_cast<u16*>(&l0) = 0x1f;
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_4));
        l0.field_0 = a1;
        Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l0.field_4), 2, 0x78a);
        Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_4), a1);
        Unk_803e10_set(reinterpret_cast<Unk_803e10*>(l0.field_4));
        Unk_81a030(static_cast<const Unk_819600_Self*>(a0),
                   *reinterpret_cast<Unk_840b50_Arg*>(&l0));
    }
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(a0), 0, 0);
    Unk_8196b0_call(static_cast<const Unk_8196b0*>(a0), 1, 0);
}
