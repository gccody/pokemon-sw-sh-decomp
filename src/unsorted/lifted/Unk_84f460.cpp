// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_84f460_Self {
    void* field_0;
    u8 field_8[0x5];
    u8 field_d;
};
PKMN_OFFSET_ASSERT(Unk_84f460_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_84f460_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_84f460_Self, field_d, 0xd);
struct Unk_84f4e0_Self {
    void* field_0;
    u8 field_8[0x5];
    u8 field_d;
};
PKMN_OFFSET_ASSERT(Unk_84f4e0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_84f4e0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_84f4e0_Self, field_d, 0xd);
struct Unk_84f570_S0 {
    u8 _0[0x8];
    u8 field_8;
};
PKMN_OFFSET_ASSERT(Unk_84f570_S0, field_8, 0x8);
struct Unk_84f570_Self {
    u8 _0[0xd];
    u8 field_d;
};
PKMN_OFFSET_ASSERT(Unk_84f570_Self, field_d, 0xd);
u8 Unk_7cb660(void*, u8);

// 0x710084f460
bool Unk_84f460(void* a0, u32 a1) {
    Unk_84f460_Self* self = static_cast<Unk_84f460_Self*>(a0);
    if (self->field_d == 0) {
        return false;
    }
    u64 v0 = 0;
    u32 v1 = 0;
    do {
        u32 v2 = Unk_7cb660(self->field_0, self->field_8[v0]) == a1 ? v1 + 1 : v1;
        v0 = v0 + 1;
        v1 = v2;
    } while (v0 < static_cast<u64>(self->field_d));
    return static_cast<u8>(v1) != 0;
}

// 0x710084f4e0
u32 Unk_84f4e0(const void* a0, u32 a1) {
    Unk_84f4e0_Self* self = static_cast<Unk_84f4e0_Self*>(const_cast<void*>(a0));
    u32 v3;
    if (self->field_d != 0) {
        u64 v0 = 0;
        u32 v1 = 0;
        do {
            u32 v2 = Unk_7cb660(self->field_0, self->field_8[v0]) == a1 ? v1 + 1 : v1;
            v0 = v0 + 1;
            v1 = v2;
        } while (v0 < static_cast<u64>(self->field_d));
        v3 = v1;
    } else {
        v3 = 0;
    }
    return v3;
}

// 0x710084f570
u8 Unk_84f570(void* a0, u8 a1) {
    Unk_84f570_Self* self = static_cast<Unk_84f570_Self*>(a0);
    if (self->field_d <= a1) {
        return 5;
    }
    u8 v0 = reinterpret_cast<Unk_84f570_S0*>(reinterpret_cast<u64>(self) + static_cast<u64>(a1))
                ->field_8;
    return v0;
}
