// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_16b4a90_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
};
PKMN_OFFSET_ASSERT(Unk_16b4a90_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16b4a90_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16b4a90_Self, field_40, 0x40);
struct Unk_16b7e40_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x70];
    u32 field_b8;
};
PKMN_OFFSET_ASSERT(Unk_16b7e40_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16b7e40_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16b7e40_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16b7e40_Self, field_b8, 0xb8);
void Unk_16b4ab0(void*);
void Unk_16b7e80(void*);

// 0x71016b4a90
u64 Unk_16b4a90(void* a0) {
    Unk_16b4a90_Self* self = static_cast<Unk_16b4a90_Self*>(a0);
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b4ab0));
    self->field_38 = 0;
    self->field_40 = "ProcessConnectionRequestJob::WaitInverseConnection";
    return 0;
}

// 0x71016b7e40
u32 Unk_16b7e40(void* a0) {
    Unk_16b7e40_Self* self = static_cast<Unk_16b7e40_Self*>(a0);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x64) = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x6c) = 0;
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16b7e80));
    self->field_b8 = 0x300fd;
    self->field_38 = 0;
    self->field_40 = "ProcessJoinRequestJob::CheckApprovalJoin";
    return 3;
}
