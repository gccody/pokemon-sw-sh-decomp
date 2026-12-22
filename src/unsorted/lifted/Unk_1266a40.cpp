// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_1266a40_Self {
    u8 _0[0x100];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1266a40_Self, field_100, 0x100);
struct Unk_1266cf0_Self_0 {
    u8 _0[0x2b0];
    u64 field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_1266cf0_Self_0, field_2b0, 0x2b0);
struct Unk_1267da0_S0;
struct Unk_1267da0_S1;
struct Unk_23f4660 {
    ~Unk_23f4660();
    u8 _0[0x5d0];
    u64 field_5d0;
    u64 field_5d8;
    u64 field_5e0;
    u64 field_5e8;
    u8 field_5f0[0x60];
    Unk_1267da0_S0* field_650;
    Unk_1267da0_S1* field_658;
    u64 field_660;
    u64 field_668;
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_658, 0x658);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_660, 0x660);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_668, 0x668);
struct Unk_1267da0_S0 {
    virtual void vf0();
};
struct Unk_1267da0_S1 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3(void*, u64, u64);
};
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_e836a0(void*, void*);
bool Unk_14ab2b0(u64, u64);

// 0x7101266a40
void Unk_1266a40(void* a0) {
    Unk_1266a40_Self* self = static_cast<Unk_1266a40_Self*>(a0);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self), true, true);
    Unk_e836a0(self->field_100, const_cast<char*>("anime_in"));
}

// 0x7101266cf0
bool Unk_1266cf0(void* a0) {
    Unk_1266cf0_Self_0** self = static_cast<Unk_1266cf0_Self_0**>(a0);
    Unk_1266cf0_Self_0* p0 = *self;
    u64 l0;
    l0 = 0xbf2bb2531b7cde14;
    u64 v0 = p0->field_2b0;
    if (v0 != 0 && !Unk_14ab2b0(v0, reinterpret_cast<u64>(&l0))) {
        return false;
    }
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(p0), false, true);
    return true;
}
