// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_b18d20;
struct Unk_b18df0;
struct Unk_b18ed0;
struct Unk_b18fa0;
struct Unk_b19080;
struct Unk_b18d20_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b18d20_Self_8, field_54, 0x54);
struct Unk_b18d20_Self_0 {
    u32 _0[0x25];
    u8 field_94;
    u8 _95[0x3];
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_b18d20_Self_0, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_b18d20_Self_0, field_98, 0x98);
struct Unk_b18d20_Self {
    Unk_b18d20_Self_0* field_0;
    Unk_b18d20_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_b18d20_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b18d20_Self, field_8, 0x8);
struct Unk_b18df0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b18df0_Self_8, field_54, 0x54);
struct Unk_b18df0_Self_0 {
    u64 _0[0x12];
    u32 field_90;
    u8 field_94;
    u8 _95[0x3];
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_b18df0_Self_0, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_b18df0_Self_0, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_b18df0_Self_0, field_98, 0x98);
struct Unk_b18df0_Self {
    Unk_b18df0_Self_0* field_0;
    Unk_b18df0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_b18df0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b18df0_Self, field_8, 0x8);
struct Unk_b18ed0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b18ed0_Self_8, field_54, 0x54);
struct Unk_b18ed0_Self_0 {
    u32 _0[0x25];
    u8 field_94;
    u8 _95[0x3];
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_b18ed0_Self_0, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_b18ed0_Self_0, field_98, 0x98);
struct Unk_b18ed0_Self {
    Unk_b18ed0_Self_0* field_0;
    Unk_b18ed0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_b18ed0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b18ed0_Self, field_8, 0x8);
struct Unk_b18fa0_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b18fa0_Self_8, field_54, 0x54);
struct Unk_b18fa0_Self_0 {
    u32 _0[0x25];
    u8 field_94;
    u8 _95[0x3];
    u32 field_98;
    u8 _9c[0x3c];
    u8 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_b18fa0_Self_0, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_b18fa0_Self_0, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_b18fa0_Self_0, field_d8, 0xd8);
struct Unk_b18fa0_Self {
    Unk_b18fa0_Self_0* field_0;
    Unk_b18fa0_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_b18fa0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b18fa0_Self, field_8, 0x8);
struct Unk_b19080_Self_8 {
    u32 _0[0x15];
    u32 field_54;
};
PKMN_OFFSET_ASSERT(Unk_b19080_Self_8, field_54, 0x54);
struct Unk_b19080_Self_0 {
    u32 _0[0x25];
    u8 field_94;
    u8 _95[0x3];
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_b19080_Self_0, field_94, 0x94);
PKMN_OFFSET_ASSERT(Unk_b19080_Self_0, field_98, 0x98);
struct Unk_b19080_Self {
    Unk_b19080_Self_0* field_0;
    Unk_b19080_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_b19080_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_b19080_Self, field_8, 0x8);

// 0x7100b18d20
void Unk_b18d20_call(const Unk_b18d20* a0) {
    Unk_b18d20_Self* self = reinterpret_cast<Unk_b18d20_Self*>(const_cast<Unk_b18d20*>(a0));
    Unk_b18d20_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_b18d20_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_98 = 0x11;
    p1->field_94 = 1;
}

// 0x7100b18df0
void Unk_b18df0_call(const Unk_b18df0* a0, bool* a1) {
    Unk_b18df0_Self* self = reinterpret_cast<Unk_b18df0_Self*>(const_cast<Unk_b18df0*>(a0));
    u8* p1_ = reinterpret_cast<u8*>(a1);
    Unk_b18df0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    u8 v0 = *p1_;
    Unk_b18df0_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    if (v0 != 0) {
        p1->field_98 = 7;
        p1->field_94 = 1;
        return;
    }
    p1->field_90 = 0x11;
}

// 0x7100b18ed0
void Unk_b18ed0_call(const Unk_b18ed0* a0) {
    Unk_b18ed0_Self* self = reinterpret_cast<Unk_b18ed0_Self*>(const_cast<Unk_b18ed0*>(a0));
    Unk_b18ed0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_b18ed0_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_98 = 0x11;
    p1->field_94 = 1;
}

// 0x7100b18fa0
void Unk_b18fa0_call(const Unk_b18fa0* a0) {
    Unk_b18fa0_Self* self = reinterpret_cast<Unk_b18fa0_Self*>(const_cast<Unk_b18fa0*>(a0));
    Unk_b18fa0_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_b18fa0_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_98 = p1->field_d8 == 0 ? 9 : 0xb;
    p1->field_94 = 1;
}

// 0x7100b19080
void Unk_b19080_call(const Unk_b19080* a0) {
    Unk_b19080_Self* self = reinterpret_cast<Unk_b19080_Self*>(const_cast<Unk_b19080*>(a0));
    Unk_b19080_Self_8* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    Unk_b19080_Self_0* p1 = self->field_0;
    if (__atomic_load_n(&p0->field_54, __ATOMIC_ACQUIRE) == 0) {
        return;
    }
    p1->field_98 = 0x11;
    p1->field_94 = 1;
}
