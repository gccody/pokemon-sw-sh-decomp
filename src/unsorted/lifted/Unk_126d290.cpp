// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_23f4760;
struct Unk_126d290_Self {
    u8 _0[0x100];
    u8 field_100[0x5b8];
    u8 field_6b8;
};
PKMN_OFFSET_ASSERT(Unk_126d290_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_126d290_Self, field_6b8, 0x6b8);
struct Unk_126d9b0_Arg1 {
    u8 _0[0x68];
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_126d9b0_Arg1, field_68, 0x68);
struct Unk_126d9c0_Self_650;
struct Unk_126d9c0_Self_668;
struct Unk_126d9c0_Self_680;
struct Unk_126d9c0_Self_698;
struct Unk_126d9c0_Self_6b0;
struct Unk_23f4660 {
    ~Unk_23f4660();
    u8 _0[0x5d0];
    u64 field_5d0;
    u64 field_5d8;
    u64 field_5e0;
    u64 field_5e8;
    u8 field_5f0[0x60];
    Unk_126d9c0_Self_650* field_650;
    u8 _658[0x10];
    Unk_126d9c0_Self_668* field_668;
    u8 _670[0x10];
    Unk_126d9c0_Self_680* field_680;
    u8 _688[0x10];
    Unk_126d9c0_Self_698* field_698;
    u8 _6a0[0x10];
    Unk_126d9c0_Self_6b0* field_6b0;
};
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5e8, 0x5e8);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_650, 0x650);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_668, 0x668);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_698, 0x698);
PKMN_OFFSET_ASSERT(Unk_23f4660, field_6b0, 0x6b0);
struct Unk_126d9c0_Self_6b0 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_126d9c0_Self_6b0, field_48, 0x48);
struct Unk_126d9c0_Self_698 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_126d9c0_Self_698, field_48, 0x48);
struct Unk_126d9c0_Self_680 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_126d9c0_Self_680, field_48, 0x48);
struct Unk_126d9c0_Self_668 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_126d9c0_Self_668, field_48, 0x48);
struct Unk_126d9c0_Self_650 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_126d9c0_Self_650, field_48, 0x48);
struct Unk_126df30_Self_0 {
    u8 _0[0x2b0];
    u64 field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_126df30_Self_0, field_2b0, 0x2b0);
void Unk_e806b0(Unk_23f4660*, bool, bool);
void Unk_e83a40(Unk_23f4760*);
void Unk_e833a0(Unk_23f4760*, const char*);
bool Unk_14ab2b0(u64, u64);

// 0x710126d290
void Unk_126d290(void* a0) {
    Unk_126d290_Self* self = static_cast<Unk_126d290_Self*>(a0);
    if (self->field_6b8 != 0) {
        return;
    }
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self), true, true);
    self->field_6b8 = 1;
    Unk_e83a40(reinterpret_cast<Unk_23f4760*>(self->field_100));
    Unk_e833a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "anime_in");
}

// 0x710126d9b0
void Unk_126d9b0(void* a0, void* a1) {
    Unk_126d9b0_Arg1* p1_ = static_cast<Unk_126d9b0_Arg1*>(a1);
    p1_->field_68 = 4;
}

// 0x710126df30
bool Unk_126df30(void* a0) {
    Unk_126df30_Self_0** self = static_cast<Unk_126df30_Self_0**>(a0);
    Unk_126df30_Self_0* p0 = *self;
    u64 l0;
    l0 = 0xbf2bb2531b7cde14;
    u64 v0 = p0->field_2b0;
    if (v0 != 0 && !Unk_14ab2b0(v0, reinterpret_cast<u64>(&l0))) {
        return false;
    }
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(p0), false, true);
    return true;
}
