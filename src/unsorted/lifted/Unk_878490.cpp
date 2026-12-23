// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c2d80_Main;
struct Unk_803c60;
struct Unk_803d20;
struct Unk_819600_Self;
struct Unk_819640;
struct Unk_819790;
struct Unk_81bf10;
struct Unk_840b50_List;
struct Unk_854e40_Arg;
template <u32 Shift, u32 Mask>
inline u8 Unk_Flag(u32 word) {
    return word >> Shift & Mask;
}
struct Unk_878490_Local68 {
    u8 field_0;
    u8 field_1;
    u8 _2[0x2];
    u8 field_4[0x24];
};
PKMN_OFFSET_ASSERT(Unk_878490_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_878490_Local68, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_878490_Local68, field_4, 0x4);
u32 Unk_819790_call(const Unk_819790*);
u32 Unk_7cb490(u8);
u8 Unk_7cb890(const Unk_7c2d80_Main*, u8);
u32 Unk_8198c0(const Unk_819600_Self*, u8);
u32 Unk_81bf10_call(const Unk_81bf10*, u32, u32);
u8 Unk_819890(const Unk_819600_Self*, u8);
void Unk_803c60_set(Unk_803c60*);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
bool Unk_81a940(const Unk_819600_Self*, const Unk_854e40_Arg&);
void Unk_819640_call(const Unk_819640*, u32, u32);

// 0x7100878490
void Unk_878490(void* a0, u8 a1) {
    void** self = static_cast<void**>(a0);
    if (Unk_819790_call(reinterpret_cast<const Unk_819790*>(self)) != 1) {
        return;
    }
    u32 r0 = Unk_7cb490(a1);
    void* p0 = *self;
    if (Unk_7cb890(static_cast<const Unk_7c2d80_Main*>(p0), static_cast<u8>(r0)) != 5) {
        return;
    }
    u32 r1 = Unk_8198c0(reinterpret_cast<const Unk_819600_Self*>(self), a1);
    u32 r2 = Unk_81bf10_call(reinterpret_cast<const Unk_81bf10*>(self), r1, 0);
    u32 v0;
    if (Unk_Flag<0, 0xff>(r2) == static_cast<u8>(r1)) {
        v0 = Unk_81bf10_call(reinterpret_cast<const Unk_81bf10*>(self), r1, 1);
    } else {
        v0 = r2;
    }
    u8 r3 = Unk_819890(reinterpret_cast<const Unk_819600_Self*>(self), static_cast<u8>(v0));
    u32 v1 = r3;
    if (v1 == a1) {
        return;
    }
    Unk_878490_Local68 l0;
    *reinterpret_cast<u16*>(&l0) = 0x1f1f;
    u32 v2 = a1;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_4));
    l0.field_0 = a1;
    l0.field_1 = r3;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l0.field_4), 2, 0x606);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_4), v2);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_4), v1);
    if (!Unk_81a940(reinterpret_cast<const Unk_819600_Self*>(self),
                    *reinterpret_cast<Unk_854e40_Arg*>(&l0))) {
        return;
    }
    Unk_819640_call(reinterpret_cast<const Unk_819640*>(self), 0x78, 1);
}
