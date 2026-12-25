// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e807f0;
struct Unk_f4e8e0_Self {
    u8 _0[0x5cc];
    u32 field_5cc;
    u8 field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_f4e8e0_Self, field_5cc, 0x5cc);
PKMN_OFFSET_ASSERT(Unk_f4e8e0_Self, field_5d0, 0x5d0);
struct Unk_f4e9a0_Self {
    u8 _0[0x5d0];
    u8 field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_f4e9a0_Self, field_5d0, 0x5d0);
struct Unk_f4e9e0_Self {
    u8 _0[0x5d0];
    bool field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_f4e9e0_Self, field_5d0, 0x5d0);
struct Unk_f4ea10_Self {
    u8 _0[0x5d0];
    bool field_5d0;
};
PKMN_OFFSET_ASSERT(Unk_f4ea10_Self, field_5d0, 0x5d0);
struct Unk_f4eab0_Self {
    u8 _0[0x5cb];
    u8 field_5cb;
};
PKMN_OFFSET_ASSERT(Unk_f4eab0_Self, field_5cb, 0x5cb);
bool Unk_eb6530(void*);
bool Unk_ea4760(const void*, u64);
void Unk_e807f0_call(Unk_e807f0*, bool);
void Unk_e80580(u64, bool, bool);
void Unk_eb6230(Unk_e807f0*, u32);

// 0x7100f4e8e0
bool Unk_f4e8e0(void* a0, void* a1) {
    Unk_f4e8e0_Self* self = static_cast<Unk_f4e8e0_Self*>(a0);
    if (self->field_5d0 == 0) {
        return false;
    }
    if (Unk_eb6530(self)) {
        return false;
    }
    if (Unk_ea4760(static_cast<const void*>(a1), 0x2000000000000)) {
        self->field_5cc = 2;
        return true;
    }
    if (!Unk_ea4760(static_cast<const void*>(a1), 0x1000000000000)) {
        return false;
    }
    self->field_5cc = 1;
    return true;
}

// 0x7100f4e9a0
void Unk_f4e9a0(void* a0) {
    Unk_f4e9a0_Self* self = static_cast<Unk_f4e9a0_Self*>(a0);
    Unk_e807f0_call(reinterpret_cast<Unk_e807f0*>(self), false);
    Unk_e80580(reinterpret_cast<u64>(self), 1, 1);
    self->field_5d0 = 1;
}

// 0x7100f4e9e0
void Unk_f4e9e0(void* a0, u32 a1) {
    Unk_f4e9e0_Self* self = static_cast<Unk_f4e9e0_Self*>(a0);
    u32 v0 = a1 & 1;
    Unk_e80580(reinterpret_cast<u64>(self), v0, 1);
    self->field_5d0 = v0 != 0;
}

// 0x7100f4ea10
void Unk_f4ea10(u64 a0) {
    Unk_e80580(a0, 0, 1);
    reinterpret_cast<Unk_f4ea10_Self*>(a0)->field_5d0 = false;
}

// 0x7100f4eab0
void Unk_f4eab0(void* a0, u32 a1) {
    Unk_f4eab0_Self* self = static_cast<Unk_f4eab0_Self*>(a0);
    if (self->field_5cb == 0) {
        return;
    }
    if (a1 & 1) {
        Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 1);
    }
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self), 3);
    self->field_5cb = 0;
}
