// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7e9ba0;
struct Unk_7ee6b0;
struct Unk_803c60;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819640;
struct Unk_819690;
struct Unk_82ec20_Arg;
struct Unk_85aff0_Local60 {
    u8 field_0;
    u8 field_1;
    u16 field_2;
    u16 field_4;
    u8 _6[0x4];
    bool field_a;
    u8 _b[0x1];
    u8 field_c[0x24];
};
PKMN_OFFSET_ASSERT(Unk_85aff0_Local60, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_85aff0_Local60, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_85aff0_Local60, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_85aff0_Local60, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_85aff0_Local60, field_a, 0xa);
PKMN_OFFSET_ASSERT(Unk_85aff0_Local60, field_c, 0xc);
struct Unk_85aff0_Self {
    u64 _0[0x8];
    void* field_40;
};
PKMN_OFFSET_ASSERT(Unk_85aff0_Self, field_40, 0x40);
u32 Unk_819600_call(const Unk_819600*, u32);
void* Unk_8196d0(const Unk_819600_Self*, u8);
u32 Unk_7f79e0(Unk_7ee6b0*, u32, bool);
u8 Unk_7f7ae0_call(u16, u32);
u32 Unk_7e9ba0_getField38(const Unk_7e9ba0*);
void Unk_803c60_set(Unk_803c60*);
u16 Unk_819690_call(const Unk_819690*);
bool Unk_819b00(const Unk_819600_Self*, const Unk_82ec20_Arg&);
void Unk_819640_call(const Unk_819640*, u32, u32);
u32 Unk_7eef50(const Unk_7ee6b0*, u32);
u32 Unk_7f7990(Unk_7ee6b0*, u32, bool);

// 0x710085aff0
void Unk_85aff0(void* a0, u8 a1) {
    Unk_85aff0_Self* self = static_cast<Unk_85aff0_Self*>(a0);
    if (Unk_819600_call(reinterpret_cast<const Unk_819600*>(self), 2) != a1) {
        return;
    }
    void* r0 = Unk_8196d0(reinterpret_cast<const Unk_819600_Self*>(self), a1);
    u32 r1 = Unk_7f79e0(
        static_cast<Unk_7ee6b0*>(r0),
        Unk_7f7ae0_call(
            static_cast<u16>(Unk_7e9ba0_getField38(static_cast<const Unk_7e9ba0*>(self->field_40))),
            6),
        true);
    u32 r2 = Unk_819600_call(reinterpret_cast<const Unk_819600*>(self), 0x60);
    Unk_85aff0_Local60 l0;
    *reinterpret_cast<u16*>(&l0) = 0x1f1f;
    u32 v0 = r1 << (r2 != 0);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(&l0) + 0x2) = 0x101000000000000;
    void* p0 = l0.field_c;
    l0.field_a = false;
    Unk_803c60_set(static_cast<Unk_803c60*>(p0));
    l0.field_0 = a1;
    l0.field_1 = a1;
    l0.field_4 = Unk_819690_call(reinterpret_cast<const Unk_819690*>(self));
    l0.field_2 = v0;
    if (!Unk_819b00(reinterpret_cast<const Unk_819600_Self*>(self),
                    *reinterpret_cast<Unk_82ec20_Arg*>(&l0))) {
        return;
    }
    Unk_819640_call(reinterpret_cast<const Unk_819640*>(self), 0x50, 1);
}

// 0x710085b420
bool Unk_85b420(void* a0, u8 a1, u32 a2) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 2);
    u32 v0 = a1;
    if (r0 == v0 && Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x31) & 1) {
        void* r1 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), a1);
        u32 v1 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r1), 0x13) == 0x52;
        u32 v2 = a2 > 2;
        u32 r2 = Unk_7eef50(static_cast<const Unk_7ee6b0*>(r1), 0xf);
        u32 v3 = a2 >> (v2 & v1);
        u32 v4 = v3 != 0 ? v3 : 1;
        if (r2 >= 2 && Unk_7eef50(static_cast<const Unk_7ee6b0*>(r1), 0xd) <=
                           Unk_7f7990(static_cast<Unk_7ee6b0*>(r1), v4, false)) {
            return true;
        }
    }
    return false;
}
