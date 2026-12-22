// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7e9ba0;
struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819630;
struct Unk_819660;
struct Unk_8196a0;
struct Unk_8196b0;
struct Unk_850fb0_Arg;
struct Unk_85bb00_Local28 {
    u8 field_0;
    u8 _1[0x7];
};
PKMN_OFFSET_ASSERT(Unk_85bb00_Local28, field_0, 0x0);
struct Unk_85bb00_Self {
    u64 _0[0x8];
    void* field_40;
};
PKMN_OFFSET_ASSERT(Unk_85bb00_Self, field_40, 0x40);
struct Unk_85d6d0_Self {
    u64 _0[0x8];
    void* field_40;
};
PKMN_OFFSET_ASSERT(Unk_85d6d0_Self, field_40, 0x40);
u32 Unk_819600_call(const Unk_819600*, u32);
void Unk_859f60(void*, u8, bool);
u32 Unk_8196a0_call(const Unk_8196a0*, u32);
void Unk_85a490(void*, u32, u32, u32);
bool Unk_7eb230(u16);
u32 Unk_819630_call(const Unk_819630*);
void Unk_7e9a30(void*);
void Unk_8196b0_call(const Unk_8196b0*, u32, u32);
void Unk_81a5c0(const Unk_819600_Self*, const Unk_850fb0_Arg&);
s32 Unk_7f7ae0_call(u16, u32);
u32 Unk_7e9ba0_getField38(const Unk_7e9ba0*);
void Unk_819660_call(const Unk_819660*, u32, u32);

// 0x710085a040
void Unk_85a040(void* a0, u8 a1) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 2) != a1) {
        return;
    }
    Unk_859f60(a0, a1, 0);
}

// 0x710085a440
void Unk_85a440(void* a0, u32 a1) {
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(a0), 6) == 0) {
        return;
    }
    Unk_85a490(a0, a1, 0, 0x9f);
}

// 0x710085a650
void Unk_85a650(void* a0, u32 a1) {
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(a0), 6) == 0) {
        return;
    }
    Unk_85a490(a0, a1, 1, 0xa0);
}

// 0x710085a6b0
void Unk_85a6b0(void* a0, u32 a1) {
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(a0), 6) == 0) {
        return;
    }
    Unk_85a490(a0, a1, 2, 0xa1);
}

// 0x710085a710
void Unk_85a710(void* a0, u32 a1) {
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(a0), 6) == 0) {
        return;
    }
    Unk_85a490(a0, a1, 3, 0xa2);
}

// 0x710085a770
void Unk_85a770(void* a0, u32 a1) {
    if (Unk_8196a0_call(static_cast<const Unk_8196a0*>(a0), 6) == 0) {
        return;
    }
    Unk_85a490(a0, a1, 4, 0xa3);
}

// 0x710085bb00
void Unk_85bb00(void* a0, u32 a1, u32 a2) {
    Unk_85bb00_Self* self = static_cast<Unk_85bb00_Self*>(a0);
    if (Unk_819600_call(reinterpret_cast<const Unk_819600*>(self), 4) != static_cast<u8>(a1)) {
        return;
    }
    if (Unk_819600_call(reinterpret_cast<const Unk_819600*>(self), 0x4d) != 0) {
        return;
    }
    if (Unk_7eb230(
            static_cast<u16>(Unk_819600_call(reinterpret_cast<const Unk_819600*>(self), 0x12)))) {
        return;
    }
    if (Unk_819630_call(reinterpret_cast<const Unk_819630*>(self)) != a2) {
        return;
    }
    Unk_7e9a30(self->field_40);
    Unk_8196b0_call(
        reinterpret_cast<const Unk_8196b0*>(self), 0,
        static_cast<u8>(Unk_819600_call(reinterpret_cast<const Unk_819600*>(self), 3)) + 1);
    Unk_85bb00_Local28 l0;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(&l0) + 0x1) = 0x100;
    l0.field_0 = a1;
    Unk_81a5c0(reinterpret_cast<const Unk_819600_Self*>(self),
               *reinterpret_cast<Unk_850fb0_Arg*>(&l0));
}

// 0x710085d6d0
void Unk_85d6d0(void* a0, u8 a1) {
    Unk_85d6d0_Self* self = static_cast<Unk_85d6d0_Self*>(a0);
    if (Unk_819600_call(reinterpret_cast<const Unk_819600*>(self), 3) != a1) {
        return;
    }
    s32 r0 = Unk_7f7ae0_call(
        static_cast<u16>(Unk_7e9ba0_getField38(static_cast<const Unk_7e9ba0*>(self->field_40))), 6);
    Unk_819660_call(
        reinterpret_cast<const Unk_819660*>(self), 0x38,
        static_cast<s32>(static_cast<f32>((r0 << 0xc) + 0x64000) + (r0 > -100 ? 0.5f : -0.5f)) /
            100);
}
