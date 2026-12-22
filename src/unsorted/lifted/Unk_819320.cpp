// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7ecc90_Con;
struct Unk_7fe1d0;
struct Unk_7fe230;
struct Unk_8017e0;
struct Unk_803c60;
struct Unk_803d20;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819690;
struct Unk_8196a0;
struct Unk_840b50_Arg;
struct Unk_840b50_List;
struct Unk_8636a0_Arg;
struct Unk_863bd0_Arg;
struct Unk_864790_Arg;
struct Unk_819320_Local68 {
    u8 field_0;
    u8 field_1;
    u8 field_2;
    u8 _3[0x1];
    u32 field_4;
    u8 _8[0x20];
};
PKMN_OFFSET_ASSERT(Unk_819320_Local68, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_819320_Local68, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_819320_Local68, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_819320_Local68, field_4, 0x4);
struct Unk_819320_Local68_ {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u32 field_8;
    u8 _c[0x1c];
};
PKMN_OFFSET_ASSERT(Unk_819320_Local68_, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_819320_Local68_, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_819320_Local68_, field_8, 0x8);
struct Unk_819320_Self {
    u64 _0[0x1];
    void* field_8;
};
PKMN_OFFSET_ASSERT(Unk_819320_Self, field_8, 0x8);
u32 Unk_819600_call(const Unk_819600*, u32);
bool Unk_81be40(const Unk_819600_Self*);
u8 Unk_8198f0(const Unk_819600_Self*);
u32 Unk_8196a0_call(const Unk_8196a0*, u32);
u16 Unk_819690_call(const Unk_819690*);
void* Unk_7fe230_call(const Unk_7fe230*, u32, u32);
u32* Unk_8017e0_getField14Ptr(Unk_8017e0*);
void Unk_81a470(const Unk_819600_Self*, const Unk_864790_Arg&);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
u32 Unk_7ed660(Unk_7ecc90_Con*, u8);
bool Unk_7ef2b0_call(void*);
void* Unk_8196d0(const Unk_819600_Self*, u8);
void Unk_803c60_set(Unk_803c60*);
void Unk_803d20_set(Unk_803d20*, u32, u16);
void Unk_803d60(Unk_840b50_List*, u32);
void Unk_81a030(const Unk_819600_Self*, const Unk_840b50_Arg&);
void Unk_81a6e0(const Unk_819600_Self*, const Unk_8636a0_Arg&);
void Unk_81a440(const Unk_819600_Self*, const Unk_863bd0_Arg&);

// 0x7100819320
void Unk_819320(void* a0, u32 a1) {
    Unk_819320_Self* self = static_cast<Unk_819320_Self*>(a0);
    u32 r0 = Unk_819600_call(reinterpret_cast<const Unk_819600*>(self), 2);
    if (r0 != 0x1f) {
        return;
    }
    bool r1 = Unk_81be40(reinterpret_cast<const Unk_819600_Self*>(self));
    if (r1) {
        return;
    }
    u8 r2 = Unk_8198f0(reinterpret_cast<const Unk_819600_Self*>(self));
    s32 r3 = Unk_8196a0_call(reinterpret_cast<const Unk_8196a0*>(self), 0);
    if (r3 > r2) {
        u16 r4 = Unk_819690_call(reinterpret_cast<const Unk_819690*>(self));
        u32 v0 = r4;
        Unk_819320_Local68_ l0;
        {
            l0.field_4 = v0;
            l0.field_8 = 0;
            l0.field_0 = a1;
            void* p0 = self->field_8;
            void* r5 = Unk_7fe230_call(static_cast<const Unk_7fe230*>(p0), a1, v0);
            u32* r6 = Unk_8017e0_getField14Ptr(static_cast<Unk_8017e0*>(r5));
            u32 v1 = *r6;
            l0.field_8 = v1 & 0xff0fffff | (v1 + 0x100000 >> 0x14 & 0xf) << 0x14;
            Unk_81a470(reinterpret_cast<const Unk_819600_Self*>(self),
                       *reinterpret_cast<Unk_864790_Arg*>(&l0));
        }
        return;
    }
    void* p1 = self->field_8;
    void* r7 = Unk_7fe1d0_getField8(static_cast<const Unk_7fe1d0*>(p1));
    u32 r8 = Unk_7ed660(static_cast<Unk_7ecc90_Con*>(r7), static_cast<u8>(a1));
    u32 r9 = Unk_8196a0_call(reinterpret_cast<const Unk_8196a0*>(self), 6);
    u32 v2 = static_cast<u8>(r8);
    u32 v3 = static_cast<u8>(r9);
    Unk_819320_Local68 l1;
    if (v2 != 0x1f && v3 != v2 &&
        !Unk_7ef2b0_call(
            Unk_8196d0(reinterpret_cast<const Unk_819600_Self*>(self), static_cast<u8>(r8)))) {
        *reinterpret_cast<u16*>(&l1) = 0x1f;
        Unk_803c60_set(reinterpret_cast<Unk_803c60*>(&l1.field_4));
        l1.field_0 = r9;
        Unk_803d20_set(reinterpret_cast<Unk_803d20*>(&l1.field_4), 2, 0x5b8);
        Unk_803d60(reinterpret_cast<Unk_840b50_List*>(&l1.field_4), v2);
        u32 r10 = Unk_8196a0_call(reinterpret_cast<const Unk_8196a0*>(self), 1);
        Unk_803d60(reinterpret_cast<Unk_840b50_List*>(&l1.field_4), r10);
        Unk_81a030(reinterpret_cast<const Unk_819600_Self*>(self),
                   *reinterpret_cast<Unk_840b50_Arg*>(&l1));
        l1.field_0 = r9;
        l1.field_1 = r8;
        u32 r11 = Unk_8196a0_call(reinterpret_cast<const Unk_8196a0*>(self), 2);
        l1.field_2 = r11;
        u32 r12 = Unk_8196a0_call(reinterpret_cast<const Unk_8196a0*>(self), 1);
        l1.field_4 = r12;
        Unk_81a6e0(reinterpret_cast<const Unk_819600_Self*>(self),
                   *reinterpret_cast<Unk_8636a0_Arg*>(&l1));
    }
    l1.field_0 = a1;
    u16 r13 = Unk_819690_call(reinterpret_cast<const Unk_819690*>(self));
    l1.field_4 = r13;
    Unk_81a440(reinterpret_cast<const Unk_819600_Self*>(self),
               *reinterpret_cast<Unk_863bd0_Arg*>(&l1));
}
