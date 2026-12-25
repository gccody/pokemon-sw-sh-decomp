// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14e62c0_Cell;
struct Unk_14e6d50;
struct Unk_23f4760;
struct Unk_92e140_Self {
    u8 _0[0x100];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_92e140_Self, field_100, 0x100);
struct Unk_92e170_Self {
    u8 _0[0x100];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_92e170_Self, field_100, 0x100);
struct Unk_92e240_Self {
    u8 _0[0x5d8];
    void* field_5d8;
    u8 _5e0[0x118];
    u64 field_6f8;
};
PKMN_OFFSET_ASSERT(Unk_92e240_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_92e240_Self, field_6f8, 0x6f8);
struct Unk_92e2d0_Self {
    u8 _0[0x5d8];
    void* field_5d8;
};
PKMN_OFFSET_ASSERT(Unk_92e2d0_Self, field_5d8, 0x5d8);
struct Unk_e807f0;
void Unk_eb6230(Unk_e807f0*, u32);
void Unk_e837c0(Unk_23f4760*, const char*);
void Unk_14e62c0(u64, const u64&, Unk_14e62c0_Cell*, Unk_14e62c0_Cell*);
bool Unk_14e6dd0(void*, void*);
void Unk_91b5c0(void*, u64, u64, u32);
u64 Unk_14e6d50_split(const Unk_14e6d50*);
void Unk_14e6510(void*, void*);

// 0x710092e140
void Unk_92e140(void* a0) {
    Unk_92e140_Self* self = static_cast<Unk_92e140_Self*>(a0);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 2);
    Unk_e837c0(reinterpret_cast<Unk_23f4760*>(self->field_100), "anime_out");
}

// 0x710092e170
void Unk_92e170(u64 a0) {
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(reinterpret_cast<void*>(a0)), 3);
    Unk_e837c0(reinterpret_cast<Unk_23f4760*>(reinterpret_cast<Unk_92e170_Self*>(a0)->field_100),
               "anime_in");
}

// 0x710092e240
void Unk_92e240(void* a0, void* a1, u32 a2) {
    Unk_92e240_Self* self = static_cast<Unk_92e240_Self*>(a0);
    void* p0 = self->field_5d8;
    u64 l0;
    l0 = 0;
    Unk_14e62c0(reinterpret_cast<u64>(p0), *static_cast<u64*>(a1),
                reinterpret_cast<Unk_14e62c0_Cell*>(&l0), nullptr);
    if (!Unk_14e6dd0(p0, &l0)) {
        return;
    }
    u64 l1;
    l1 = 0;
    l0 = 0;
    Unk_14e62c0(reinterpret_cast<u64>(self->field_5d8), *static_cast<u64*>(a1),
                reinterpret_cast<Unk_14e62c0_Cell*>(&l0), reinterpret_cast<Unk_14e62c0_Cell*>(&l1));
    u64 v0 = l0;
    self->field_6f8 = v0;
    if (!(a2 & 1)) {
        return;
    }
    Unk_91b5c0(self, reinterpret_cast<u64>(self->field_5d8), v0, 1);
}

// 0x710092e2d0
void Unk_92e2d0(void* a0) {
    Unk_92e2d0_Self* self = static_cast<Unk_92e2d0_Self*>(a0);
    void* p0 = self->field_5d8;
    u64 l0;
    l0 = Unk_14e6d50_split(static_cast<const Unk_14e6d50*>(p0));
    Unk_14e6510(p0, &l0);
}
