// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ee6b0;
struct Unk_803c60;
struct Unk_803d20;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819690;
struct Unk_8196c0;
struct Unk_82ec20_Arg;
struct Unk_840b50_List;
struct Unk_856990_Arg;
struct Unk_863bd0_Arg;
struct Unk_819160_Locala0 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 field_3;
    u32 field_4;
    u8 field_8;
    u8 _9[0x1];
    bool field_a;
    u8 _b[0x1];
    u8 field_c[0x4];
    u64 field_10;
    u64 field_18;
    u8 _20[0x6];
    u8 field_26;
    u8 _27[0x1];
    u32 field_28;
    u8 field_2c[0x24];
};
PKMN_OFFSET_ASSERT(Unk_819160_Locala0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_819160_Locala0, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_819160_Locala0, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_819160_Locala0, field_3, 0x3);
PKMN_OFFSET_ASSERT(Unk_819160_Locala0, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_819160_Locala0, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_819160_Locala0, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_819160_Locala0, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_819160_Locala0, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_819160_Locala0, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_819160_Locala0, field_26, 0x26);
PKMN_OFFSET_ASSERT(Unk_819160_Locala0, field_28, 0x28);
PKMN_OFFSET_ASSERT(Unk_819160_Locala0, field_2c, 0x2c);
u32 Unk_819600_call(const Unk_819600*, u32);
u8 Unk_8198c0(const Unk_819600_Self*, u8);
void* Unk_8196d0(const Unk_819600_Self*, u8);
bool Unk_7ef540_call(void*);
u32 Unk_7ef6a0(const Unk_7ee6b0*);
void Unk_803c60_set(Unk_803c60*);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
void Unk_81aa40(const Unk_819600_Self*, const Unk_856990_Arg&);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
void Unk_819b00(const Unk_819600_Self*, const Unk_82ec20_Arg&);
void Unk_819c80(const Unk_819600_Self*, const void*);
u16 Unk_819690_call(const Unk_819690*);
void Unk_81a440(const Unk_819600_Self*, const Unk_863bd0_Arg&);
void Unk_8196c0_call(const Unk_8196c0*);

// 0x7100819160
void Unk_819160(void* a0, u8 a1) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 2);
    if (Unk_8198c0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0)) == a1) {
        void* r1 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0));
        bool r2 = Unk_7ef540_call(r1);
        u32 r3 = Unk_7ef6a0(static_cast<const Unk_7ee6b0*>(r1));
        if (r3 != 0 || !r2) {
            Unk_819160_Locala0 l0;
            *reinterpret_cast<u64*>(&l0) = 0x5050000;
            Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&l0.field_8));
            *reinterpret_cast<u16*>(&l0) = 0x50;
            l0.field_2 = Unk_8198c0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0));
            l0.field_3 = 5;
            Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l0.field_8), 2, 0x3ac);
            Unk_803d60(reinterpret_cast<Unk_840b50_List*>(&l0.field_8), static_cast<u8>(r0));
            Unk_81aa40(static_cast<const Unk_819600_Self*>(a0),
                       *reinterpret_cast<Unk_856990_Arg*>(&l0));
            if (!r2) {
                *reinterpret_cast<u16*>(&l0) = 0x1f1f;
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x2) = 0x101000000000000;
                l0.field_a = false;
                Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_c));
                l0.field_1 = r0;
                l0.field_0 = r0;
                u32 r4 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r1), 0xf);
                *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x2) =
                    r4 - Unk_7eef50(static_cast<const Unk_7ee6b0*>(r1), 0xd);
                Unk_819b00(static_cast<const Unk_819600_Self*>(a0),
                           *reinterpret_cast<Unk_82ec20_Arg*>(&l0));
            }
            if (r3 != 0) {
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x1f) = 0;
                l0.field_4 = 0x2d;
                l0.field_18 = 0;
                l0.field_0 = 0x1f;
                l0.field_28 = 0;
                *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x8) = 0;
                l0.field_10 = 0;
                Unk_803c60_set(reinterpret_cast<Unk_803c60*>(l0.field_2c));
                l0.field_0 = r0;
                l0.field_26 = 1;
                l0.field_8 = r0;
                l0.field_4 = 0x2d;
                Unk_819c80(static_cast<const Unk_819600_Self*>(a0),
                           reinterpret_cast<const void*>(&l0));
            }
            u16 r5 = Unk_819690_call(static_cast<const Unk_819690*>(a0));
            l0.field_0 = a1;
            l0.field_4 = r5;
            Unk_81a440(static_cast<const Unk_819600_Self*>(a0),
                       *reinterpret_cast<Unk_863bd0_Arg*>(&l0));
            Unk_8196c0_call(static_cast<const Unk_8196c0*>(a0));
            return;
        }
        return;
    }
}
