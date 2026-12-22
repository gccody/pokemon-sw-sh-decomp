// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_803c60;
struct Unk_803d20;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819640;
struct Unk_82b8b0_Arg;
struct Unk_840b50_Arg;
struct Unk_879590_Local78 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u8 field_8;
    u8 _9[0x7];
    u64 field_10;
    u16 field_18;
    u8 _1a[0x2];
    u8 field_1c[0x24];
    u16 field_40;
    u8 _42[0x6];
};
PKMN_OFFSET_ASSERT(Unk_879590_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_879590_Local78, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_879590_Local78, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_879590_Local78, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_879590_Local78, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_879590_Local78, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_879590_Local78, field_40, 0x40);
struct Unk_87d040_Local78 {
    u8 field_0;
    u8 _1[0x3];
    u8 field_4[0x24];
};
PKMN_OFFSET_ASSERT(Unk_87d040_Local78, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_87d040_Local78, field_4, 0x4);
u32 Unk_819600_call(const Unk_819600*, u32);
u8 Unk_819810(const Unk_819600_Self*);
void Unk_803c60_set(Unk_803c60*);
u64 Unk_7f87a0(u8, u8);
bool Unk_81a290(const Unk_819600_Self*, const Unk_82b8b0_Arg&);
void Unk_819640_call(const Unk_819640*, u32, u32);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_81a030(const Unk_819600_Self*, const Unk_840b50_Arg&);
bool Unk_87d160(void*, u8);

// 0x7100879590
void Unk_879590(void* a0, u32 a1, u32 a2) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 3) != static_cast<u8>(a1)) {
        return;
    }
    if (Unk_819810(static_cast<const Unk_819600_Self*>(a0)) == static_cast<u8>(a2)) {
        return;
    }
    Unk_879590_Local78 l0;
    l0.field_0 = 0x1f;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x8) = 0;
    l0.field_4 = 0xa;
    l0.field_10 = 0;
    l0.field_18 = 0xea;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_1c));
    l0.field_40 = 0;
    l0.field_0 = a1;
    l0.field_4 = 8;
    l0.field_8 = a2;
    l0.field_10 = Unk_7f87a0(static_cast<u8>(a1), 5);
    if (!Unk_81a290(static_cast<const Unk_819600_Self*>(a0),
                    *reinterpret_cast<Unk_82b8b0_Arg*>(&l0))) {
        return;
    }
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x78, 1);
}

// 0x710087d040
void Unk_87d040(void* a0, u8 a1) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 3);
    if (r0 != a1) {
        return;
    }
    Unk_87d040_Local78 l0;
    *reinterpret_cast<u16*>(&l0) = 0x1f;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_4));
    l0.field_0 = a1;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l0.field_4), 1, 0x194);
    Unk_81a030(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_840b50_Arg*>(&l0));
    u32 r1 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 5);
    u32 v4;
    bool v5;
    if (r1 != 0) {
        u32 v0 = 0;
        bool v1 = false;
        do {
            u32 r2 = Unk_819600_call(static_cast<const Unk_819600*>(a0), v0 + 6);
            bool r3 = Unk_87d160(a0, static_cast<u8>(r2));
            u32 v2 = v0 + 1;
            s32 v3 = v1 | r3;
            v0 = v2;
            v1 = v3 != 0;
        } while (r1 != v0);
        if (v1) {
            v4 = 0x78;
            v5 = true;
            Unk_819640_call(static_cast<const Unk_819640*>(a0), v4, v5);
            return;
        }
    }
    *reinterpret_cast<u16*>(&l0) = 0x1f;
    Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_4));
    l0.field_0 = a1;
    Unk_803d20_set(reinterpret_cast<Unk_803d20*>(l0.field_4), 1, 0x195);
    Unk_81a030(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_840b50_Arg*>(&l0));
    v4 = 0x59;
    v5 = false;
    Unk_819640_call(static_cast<const Unk_819640*>(a0), v4, v5);
}
