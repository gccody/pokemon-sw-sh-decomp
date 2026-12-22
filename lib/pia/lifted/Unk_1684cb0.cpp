// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_165c600;
struct Unk_1684cb0_Self {
    u64 _0[0x13];
    u64 field_98;
    bool field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1684cb0_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1684cb0_Self, field_a0, 0xa0);
struct Unk_1684f10_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u8 _48[0x50];
    u8 field_98[0x8];
    bool field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1684f10_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1684f10_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_1684f10_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1684f10_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_1684f10_Self, field_a0, 0xa0);
void Unk_168aac0(void*);
void Unk_165c600_call(Unk_165c600*);
void Unk_1684f50(void*);

// 0x7101684cb0
void Unk_1684cb0(void* a0) {
    Unk_1684cb0_Self* self = static_cast<Unk_1684cb0_Self*>(a0);
    Unk_168aac0(self);
    self->field_98 = 0;
    self->field_a0 = false;
}

// 0x7101684f10
void Unk_1684f10(void* a0) {
    Unk_1684f10_Self* self = static_cast<Unk_1684f10_Self*>(a0);
    Unk_165c600_call(reinterpret_cast<Unk_165c600*>(self->field_98));
    self->field_a0 = false;
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1684f50));
    self->field_38 = 0;
    self->field_40 = reinterpret_cast<u64>("LdnHostMigrationJob::WaitBeforeFirstCall");
}
