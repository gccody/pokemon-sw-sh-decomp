// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7e9ba0;
struct Unk_7ee6b0;
struct Unk_803c60;
struct Unk_803d20;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819640;
struct Unk_819690;
struct Unk_819a10;
struct Unk_82ec20_Arg;
struct Unk_840b50_List;
struct Unk_850fb0_Arg;
struct Unk_85b500_Local38 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_85b500_Local38, field_0, 0x0);
struct Unk_85b500_Self {
    u64 _0[0x2];
    void* field_10;
};
PKMN_OFFSET_ASSERT(Unk_85b500_Self, field_10, 0x10);
struct Unk_85d8b0_Local70 {
    u8 field_0;
    u8 field_1;
    u16 field_2;
    u16 field_4;
    u8 _6[0x4];
    bool field_a;
    u8 _b[0x1];
    u8 field_c[0x24];
};
PKMN_OFFSET_ASSERT(Unk_85d8b0_Local70, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_85d8b0_Local70, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_85d8b0_Local70, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_85d8b0_Local70, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_85d8b0_Local70, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_85d8b0_Local70, field_c, 0xc);
struct Unk_85d8b0_Self {
    u64 _0[0x8];
    void* field_40;
};
PKMN_OFFSET_ASSERT(Unk_85d8b0_Self, field_40, 0x40);
u32 Unk_819600_call(const Unk_819600*, u32);
bool Unk_82cd00(void*, u8);
void* Unk_8196d0(const Unk_819600_Self*, u8);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
u32 Unk_7f7990(Unk_7ee6b0*, u32, bool);
bool Unk_819640_call(const Unk_819640*, u32, u32);
void Unk_819a10_call(const Unk_819a10*);
void Unk_81a5c0(const Unk_819600_Self*, const Unk_850fb0_Arg&);
u32 Unk_7f7ae0_call(u16, u32);
u32 Unk_7e9ba0_getField38(const Unk_7e9ba0*);
u16 Unk_819690_call(const Unk_819690*);
void Unk_803c60_set(Unk_803c60*);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
void Unk_819b00(const Unk_819600_Self*, const Unk_82ec20_Arg&);

// 0x710085b500
void Unk_85b500(void* a0, u8 a1) {
    Unk_85b500_Self* self = static_cast<Unk_85b500_Self*>(a0);
    if (Unk_819600_call(reinterpret_cast<const Unk_819600*>(self), 0x11) != 1) {
        return;
    }
    if (Unk_819600_call(reinterpret_cast<const Unk_819600*>(self), 2) != a1) {
        return;
    }
    if (Unk_82cd00(self->field_10, a1)) {
        return;
    }
    void* r0 = Unk_8196d0(reinterpret_cast<const Unk_819600_Self*>(self), a1);
    u32 r1 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r0), 0x13);
    if (Unk_7eef50(static_cast<const Unk_7ee6b0*>(r0), 0xf) < 2) {
        return;
    }
    s32 v0 = 4 >> (r1 == 0x52);
    u32 r2 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r0), 0xd);
    if (r2 > Unk_7f7990(static_cast<Unk_7ee6b0*>(r0), v0, false)) {
        return;
    }
    if (!Unk_819640_call(reinterpret_cast<const Unk_819640*>(self), 0x11, 2)) {
        return;
    }
    Unk_819a10_call(reinterpret_cast<const Unk_819a10*>(self));
    Unk_85b500_Local38 l0;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x1) = 0;
    l0.field_0 = a1;
    Unk_81a5c0(reinterpret_cast<const Unk_819600_Self*>(self),
               *reinterpret_cast<Unk_850fb0_Arg*>(&l0));
}

// 0x710085d8b0
void Unk_85d8b0(void* a0, u8 a1) {
    Unk_85d8b0_Self* self = static_cast<Unk_85d8b0_Self*>(a0);
    u32 r0 = Unk_819600_call(reinterpret_cast<const Unk_819600*>(self), 3);
    if (r0 != a1) {
        return;
    }
    if (Unk_819600_call(reinterpret_cast<const Unk_819600*>(self), 0x54) != 0) {
        return;
    }
    u32 r1 = Unk_819600_call(reinterpret_cast<const Unk_819600*>(self), 0x35);
    if (r1 == 0) {
        return;
    }
    u32 r2 = Unk_7f7ae0_call(
        static_cast<u16>(Unk_7e9ba0_getField38(static_cast<const Unk_7e9ba0*>(self->field_40))), 6);
    u32 v0;
    if (r2 != 0) {
        v0 = r1 / r2;
    } else {
        v0 = r1;
    }
    u32 v1 = v0 != 0 ? v0 : 1;
    u16 r3 = Unk_819690_call(reinterpret_cast<const Unk_819690*>(self));
    Unk_85d8b0_Local70 l0;
    *reinterpret_cast<u16*>(&l0) = 0x1f1f;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x2) = 0x101000000000000;
    l0.field_a = false;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_c));
    l0.field_0 = a1;
    l0.field_1 = a1;
    l0.field_2 = v1;
    l0.field_4 = r3;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l0.field_c), 2, 0x4d8);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_c), r0);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_c), r3);
    Unk_819b00(reinterpret_cast<const Unk_819600_Self*>(self),
               *reinterpret_cast<Unk_82ec20_Arg*>(&l0));
}
