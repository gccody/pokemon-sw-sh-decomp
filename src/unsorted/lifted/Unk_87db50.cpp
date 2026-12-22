// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_819600;
struct Unk_819600_Self;
struct Unk_819640;
struct Unk_819660;
struct Unk_8401a0_Arg;
struct Unk_856390_Arg;
struct Unk_87dc20_Local30 {
    u64 field_0;
    u8 field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_87dc20_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_87dc20_Local30, field_8, 0x8);
struct Unk_87de50_Local30 {
    u64 field_0;
    u8 field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_87de50_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_87de50_Local30, field_8, 0x8);
struct Unk_87dfb0_Local30 {
    u64 field_0;
    u8 field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_87dfb0_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_87dfb0_Local30, field_8, 0x8);
struct Unk_87e040_Local30 {
    u8 field_0;
    u8 _1[0x3];
    u32 field_4;
    u8 field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_87e040_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_87e040_Local30, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_87e040_Local30, field_8, 0x8);
struct Unk_87e100_Local30 {
    u64 field_0;
    u8 field_8;
    u8 _9[0x7];
};
PKMN_OFFSET_ASSERT(Unk_87e100_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_87e100_Local30, field_8, 0x8);
u32 Unk_819600_call(const Unk_819600*, u32);
void Unk_819640_call(const Unk_819640*, u32, u32);
u64 Unk_8196d0(const Unk_819600_Self*, u8);
bool Unk_81abd0(const Unk_819600_Self*, const Unk_8401a0_Arg&);
bool Unk_81b200(const Unk_819600_Self*, u8);
void Unk_819660_call(const Unk_819660*, u32, u32);
bool Unk_81b7e0(const Unk_819600_Self*, u8, u32);
void Unk_81a0e0(const Unk_819600_Self*, const Unk_856390_Arg&);

// 0x710087db50
void Unk_87db50(void* a0) {
    Unk_819640_call(static_cast<const Unk_819640*>(a0), 0x42,
                    Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x42) + 1);
}

// 0x710087dc20
void Unk_87dc20(void* a0) {
    Unk_87dc20_Local30 l0;
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x16) == 0xb) {
        u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 3);
        l0.field_0 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0));
        l0.field_8 = 1;
        bool r1 = Unk_81abd0(static_cast<const Unk_819600_Self*>(a0),
                             *reinterpret_cast<Unk_8401a0_Arg*>(&l0));
        if (!r1 && !Unk_81b200(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0))) {
            Unk_819660_call(static_cast<const Unk_819660*>(a0), 0x34, 0x14cd);
        }
    }
    u32 r2 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x12);
    if (r2 != 0x59 && r2 != 0x20b && r2 != 0xde) {
        return;
    }
    u32 r3 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 4);
    l0.field_0 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r3));
    l0.field_8 = 1;
    if (Unk_81abd0(static_cast<const Unk_819600_Self*>(a0),
                   *reinterpret_cast<Unk_8401a0_Arg*>(&l0))) {
        return;
    }
    if (Unk_81b200(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r3))) {
        return;
    }
    Unk_819660_call(static_cast<const Unk_819660*>(a0), 0x34, 0x800);
}

// 0x710087de50
void Unk_87de50(void* a0) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x16) != 0xf) {
        return;
    }
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 4);
    Unk_87de50_Local30 l0;
    l0.field_0 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0));
    l0.field_8 = 1;
    if (Unk_81abd0(static_cast<const Unk_819600_Self*>(a0),
                   *reinterpret_cast<Unk_8401a0_Arg*>(&l0))) {
        return;
    }
    if (Unk_81b200(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0))) {
        return;
    }
    Unk_819660_call(static_cast<const Unk_819660*>(a0), 0x34, 0x800);
}

// 0x710087dfb0
void Unk_87dfb0(void* a0) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x16) != 0xc) {
        return;
    }
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 3);
    Unk_87dfb0_Local30 l0;
    l0.field_0 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0));
    l0.field_8 = 1;
    if (Unk_81abd0(static_cast<const Unk_819600_Self*>(a0),
                   *reinterpret_cast<Unk_8401a0_Arg*>(&l0))) {
        return;
    }
    if (Unk_81b200(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0))) {
        return;
    }
    Unk_819660_call(static_cast<const Unk_819660*>(a0), 0x34, 0x14cd);
}

// 0x710087e040
void Unk_87e040(void* a0) {
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 4);
    Unk_87e040_Local30 l0;
    *reinterpret_cast<u64*>(&l0) =
        Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0));
    l0.field_8 = 1;
    if (Unk_81abd0(static_cast<const Unk_819600_Self*>(a0),
                   *reinterpret_cast<Unk_8401a0_Arg*>(&l0))) {
        return;
    }
    if (Unk_81b200(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0))) {
        return;
    }
    bool r1 = Unk_81b7e0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0), 2);
    if (!r1 && !Unk_81b7e0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0), 0xe)) {
        return;
    }
    l0.field_0 = r0;
    l0.field_4 = 0x10;
    Unk_81a0e0(static_cast<const Unk_819600_Self*>(a0), *reinterpret_cast<Unk_856390_Arg*>(&l0));
}

// 0x710087e100
void Unk_87e100(void* a0) {
    if (Unk_819600_call(static_cast<const Unk_819600*>(a0), 0x16) != 0xd) {
        return;
    }
    u32 r0 = Unk_819600_call(static_cast<const Unk_819600*>(a0), 3);
    Unk_87e100_Local30 l0;
    l0.field_0 = Unk_8196d0(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0));
    l0.field_8 = 1;
    if (Unk_81abd0(static_cast<const Unk_819600_Self*>(a0),
                   *reinterpret_cast<Unk_8401a0_Arg*>(&l0))) {
        return;
    }
    if (Unk_81b200(static_cast<const Unk_819600_Self*>(a0), static_cast<u8>(r0))) {
        return;
    }
    Unk_819660_call(static_cast<const Unk_819660*>(a0), 0x34, 0x14cd);
}
