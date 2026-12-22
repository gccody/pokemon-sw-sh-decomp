// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_165c600;
struct Unk_1684f50_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u8 _48[0x40];
    s32 field_88;
    u8 _8c[0xc];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_1684f50_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1684f50_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1684f50_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1684f50_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1684f50_Self, field_98, 0x98);
struct Unk_1685360_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u8 _48[0x44];
    s32 field_8c;
    u8 _90[0x8];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_1685360_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1685360_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1685360_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1685360_Self, field_8c, 0x8c);
PKMN_OFFSET_ASSERT(Unk_1685360_Self, field_98, 0x98);
void Unk_165c600_call(Unk_165c600*);
s64* Unk_165c6b0();

// 0x7101684f50
u64 Unk_1684f50(void* a0) {
    Unk_1684f50_Self* self = static_cast<Unk_1684f50_Self*>(a0);
    u64 l0;
    l0 = 0;
    Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l0));
    u64 v0 = l0 - self->field_98;
    if (static_cast<s64>(v0) / *Unk_165c6b0() < self->field_88) {
        return 5;
    }
    self->field_30 = 0x50;
    self->field_38 = 1;
    self->field_40 = reinterpret_cast<u64>("LdnHostMigrationJob::ConnectNetwork");
    return 0;
}

// 0x7101685360
u64 Unk_1685360(void* a0) {
    Unk_1685360_Self* self = static_cast<Unk_1685360_Self*>(a0);
    u64 l0;
    l0 = 0;
    Unk_165c600_call(reinterpret_cast<Unk_165c600*>(&l0));
    u64 v0 = l0 - self->field_98;
    if (static_cast<s64>(v0) / *Unk_165c6b0() < self->field_8c) {
        return 5;
    }
    self->field_30 = 0x50;
    self->field_38 = 1;
    self->field_40 = reinterpret_cast<u64>("LdnHostMigrationJob::ConnectNetwork");
    return 0;
}
