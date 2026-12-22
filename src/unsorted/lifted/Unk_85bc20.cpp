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
struct Unk_819690;
struct Unk_8196b0;
struct Unk_82ec20_Arg;
struct Unk_840b50_List;
struct Unk_84d950_Arg;
struct Unk_850fb0_Arg;
struct Unk_85bc20_Local28 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_85bc20_Local28, field_0, 0x0);
struct Unk_85bc20_Self {
    u64 _0[0x8];
    void* field_40;
};
PKMN_OFFSET_ASSERT(Unk_85bc20_Self, field_40, 0x40);
struct Unk_85dd70_Local88 {
    u8 field_0;
    u8 field_1;
    u16 field_2;
    u16 field_4;
    u8 _6[0x4];
    bool field_a;
    u8 _b[0x1];
    u8 field_c[0x2c];
};
PKMN_OFFSET_ASSERT(Unk_85dd70_Local88, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_85dd70_Local88, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_85dd70_Local88, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_85dd70_Local88, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_85dd70_Local88, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_85dd70_Local88, field_c, 0xc);
struct Unk_85dd70_Local88_ {
    u8 field_0;
    u8 field_1;
    u16 field_2;
    u8 field_4;
    u8 field_5;
    u8 _6[0x3];
    u8 field_9;
    u16 field_a;
    u8 field_c;
    u8 field_d;
    u8 _e[0x2];
    u8 field_10[0x28];
};
PKMN_OFFSET_ASSERT(Unk_85dd70_Local88_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_85dd70_Local88_, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_85dd70_Local88_, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_85dd70_Local88_, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_85dd70_Local88_, field_5, 0x5);
PKMN_OFFSET_ASSERT(Unk_85dd70_Local88_, field_9, 0x9);
PKMN_OFFSET_ASSERT(Unk_85dd70_Local88_, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_85dd70_Local88_, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_85dd70_Local88_, field_d, 0xd);
PKMN_OFFSET_ASSERT(Unk_85dd70_Local88_, field_10, 0x10);
struct Unk_85dd70_Self {
    u64 _0[0x8];
    void* field_40;
};
PKMN_OFFSET_ASSERT(Unk_85dd70_Self, field_40, 0x40);
u32 Unk_819600_call(const Unk_819600*, u32);
void Unk_7e9a30(void*);
void Unk_8196b0_call(const Unk_8196b0*, u32, u32);
void Unk_81a5c0(const Unk_819600_Self*, const Unk_850fb0_Arg&);
bool Unk_81be40(const Unk_819600_Self*);
void* Unk_8196d0(const Unk_819600_Self*, u8);
u16 Unk_819690_call(const Unk_819690*);
u32 Unk_7f05d0(void*);
void Unk_803c60_set(Unk_803c60*);
u16 Unk_7f79e0(Unk_7ee6b0*, u32, bool);
u8 Unk_8198c0(const Unk_819600_Self*, u8);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
void Unk_819b80(const Unk_819600_Self*, const Unk_84d950_Arg&);
u32 Unk_7f7ae0_call(u16, u32);
u32 Unk_7e9ba0_getField38(const Unk_7e9ba0*);
void Unk_819b00(const Unk_819600_Self*, const Unk_82ec20_Arg&);

// 0x710085bc20
void Unk_85bc20(void* a0, u8 a1) {
    Unk_85bc20_Self* self = static_cast<Unk_85bc20_Self*>(a0);
    u32 r0 = Unk_819600_call(reinterpret_cast<const Unk_819600*>(self), 4);
    if (r0 != a1) {
        return;
    }
    u32 r1 = Unk_819600_call(reinterpret_cast<const Unk_819600*>(self), 0x4d);
    if (r1 != 0) {
        return;
    }
    s32 r2 = Unk_819600_call(reinterpret_cast<const Unk_819600*>(self), 0x3d);
    if (r2 < 8) {
        return;
    }
    void* p0 = self->field_40;
    Unk_7e9a30(p0);
    u32 r3 = Unk_819600_call(reinterpret_cast<const Unk_819600*>(self), 3);
    Unk_8196b0_call(reinterpret_cast<const Unk_8196b0*>(self), 0, static_cast<u8>(r3) + 1);
    Unk_85bc20_Local28 l0;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x1) = 0x100;
    l0.field_0 = a1;
    Unk_81a5c0(reinterpret_cast<const Unk_819600_Self*>(self),
               *reinterpret_cast<Unk_850fb0_Arg*>(&l0));
}

// 0x710085dd70
void Unk_85dd70(void* a0, u8 a1) {
    Unk_85dd70_Self* self = static_cast<Unk_85dd70_Self*>(a0);
    u32 r0 = Unk_819600_call(reinterpret_cast<const Unk_819600*>(self), 2);
    if (r0 != a1) {
        return;
    }
    if (Unk_81be40(reinterpret_cast<const Unk_819600_Self*>(self))) {
        return;
    }
    void* r1 = Unk_8196d0(reinterpret_cast<const Unk_819600_Self*>(self), a1);
    u16 r2 = Unk_819690_call(reinterpret_cast<const Unk_819690*>(self));
    u32 r3 = Unk_7f05d0(r1);
    u32 v0 = r3 & 0x3e0;
    if ((r3 & 0x7c00) != 0xc00 && (r3 & 0x1f) != 3 && v0 != 0x60) {
        Unk_85dd70_Local88_ l0;
        *reinterpret_cast<u32*>(&l0) = 0x1f1f;
        *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x4) = 0x1f00;
        *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x6) = 0x505000000000000;
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_10));
        l0.field_0 = a1;
        l0.field_1 = a1;
        l0.field_2 = Unk_7f79e0(static_cast<Unk_7ee6b0*>(r1), 8, true);
        l0.field_4 = 0x1e;
        l0.field_5 = a1;
        l0.field_9 = 1;
        l0.field_a = 4;
        l0.field_c = Unk_8198c0(reinterpret_cast<const Unk_819600_Self*>(self), a1);
        l0.field_d = 5;
        Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l0.field_10), 2, 0x57e);
        Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_10), r0);
        Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l0.field_10), r2);
        Unk_819b80(reinterpret_cast<const Unk_819600_Self*>(self),
                   *reinterpret_cast<Unk_84d950_Arg*>(&l0));
        return;
    }
    u32 r4 = Unk_7f7ae0_call(
        static_cast<u16>(Unk_7e9ba0_getField38(static_cast<const Unk_7e9ba0*>(self->field_40))), 6);
    Unk_85dd70_Local88 l1;
    *reinterpret_cast<u16*>(&l1) = 0x1f1f;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l1) + 0x2) = 0x101000000000000;
    l1.field_a = false;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l1.field_c));
    l1.field_0 = a1;
    l1.field_1 = a1;
    l1.field_2 = Unk_7f79e0(static_cast<Unk_7ee6b0*>(r1), r4, true);
    l1.field_4 = r2;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l1.field_c), 2, 0x4d8);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l1.field_c), r0);
    Unk_803d60(reinterpret_cast<Unk_840b50_List*>(l1.field_c), r2);
    Unk_819b00(reinterpret_cast<const Unk_819600_Self*>(self),
               *reinterpret_cast<Unk_82ec20_Arg*>(&l1));
}
