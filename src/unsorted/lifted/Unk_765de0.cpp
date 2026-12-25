// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_765de0_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_765de0_Self, field_98, 0x98);
struct Unk_765e60_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_765e60_Self, field_98, 0x98);
struct Unk_766a80_Self {
    u32 field_0[64];
    u32 field_100;
};
PKMN_OFFSET_ASSERT(Unk_766a80_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_766a80_Self, field_100, 0x100);
struct Unk_768f00_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_768f00_Self, field_98, 0x98);
struct Unk_768fa0_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_768fa0_Self, field_98, 0x98);
u32 Unk_773210(void*, u8);
u32 Unk_771ff0(void*);
u32 Unk_7726d0(void*);
u8 Unk_780800(s32);
u32 Unk_772130(u64);
u8 Unk_7808d0(s32);
void Unk_76bc60(u32, u16);
u32 Unk_774690(void*);
u32 Unk_76bc80(u32);

// 0x7100765de0
u32 Unk_765de0(void* a0) {
    Unk_765de0_Self* self = static_cast<Unk_765de0_Self*>(a0);
    u32 v0 = 0;
    for (u32 i = 0; i < 4; ++i) {
        if (Unk_773210(self->field_98, i) != 0) {
            ++v0;
        }
    }
    return v0;
}

// 0x7100765e60
bool Unk_765e60(void* a0, u32 a1) {
    Unk_765e60_Self* self = static_cast<Unk_765e60_Self*>(a0);
    for (u32 i = 0; i < 4; ++i) {
        if (Unk_773210(self->field_98, i) == a1) {
            return true;
        }
    }
    return false;
}

// 0x7100766a80
bool Unk_766a80(void* a0, u32 a1) {
    Unk_766a80_Self* self = static_cast<Unk_766a80_Self*>(a0);
    for (u32 i = 0; i < 64; ++i) {
        if (self->field_0[i] == a1) {
            return true;
        }
    }
    return self->field_100 == a1;
}

// 0x7100768f00
u8 Unk_768f00(void* a0) {
    Unk_768f00_Self* self = static_cast<Unk_768f00_Self*>(a0);
    u32 r0 = Unk_771ff0(self->field_98);
    u32 r1 = Unk_7726d0(self->field_98);
    if (r0 == 0x1ed && r1 == 0x79) {
        return Unk_780800(Unk_772130(reinterpret_cast<u64>(self->field_98)));
    }
    void* p0 = self->field_98;
    if (r0 == 0x305 && r1 == 0xe1) {
        return Unk_7808d0(Unk_772130(reinterpret_cast<u64>(p0)));
    }
    Unk_76bc60(r0, Unk_774690(p0));
    return Unk_76bc80(6);
}

// 0x7100768fa0
u8 Unk_768fa0(void* a0) {
    Unk_768fa0_Self* self = static_cast<Unk_768fa0_Self*>(a0);
    u32 r0 = Unk_771ff0(self->field_98);
    u32 r1 = Unk_7726d0(self->field_98);
    if (r0 == 0x1ed && r1 == 0x79) {
        return Unk_780800(Unk_772130(reinterpret_cast<u64>(self->field_98)));
    }
    void* p0 = self->field_98;
    if (r0 == 0x305 && r1 == 0xe1) {
        return Unk_7808d0(Unk_772130(reinterpret_cast<u64>(p0)));
    }
    Unk_76bc60(r0, Unk_774690(p0));
    return Unk_76bc80(7);
}
