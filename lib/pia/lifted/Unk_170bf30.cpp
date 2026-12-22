// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_170bf30_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x50];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_170bf30_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_170bf30_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_170bf30_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_170bf30_Self, field_98, 0x98);
struct Unk_27fc0a8_Data_0 {
    u8 _0[0x162];
    u8 field_162;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data_0, field_162, 0x162);
struct Unk_170fec0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x50];
    u64 field_98;
};
PKMN_OFFSET_ASSERT(Unk_170fec0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_170fec0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_170fec0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_170fec0_Self, field_98, 0x98);
void Unk_170bfc0(void*);
extern Unk_27fc0a8_Data_0* Unk_27fc0a8;
void Unk_170ff50(void*);

// 0x710170bf30
nn::pia::Unk_165e060 Unk_170bf30(void* a0) {
    Unk_170bf30_Self* self = static_cast<Unk_170bf30_Self*>(a0);
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    u64 v0 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0x168)[p0->field_162];
    self->field_38 = 0;
    self->field_98 = v0;
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170bfc0));
    self->field_40 = "NexMatchClearSystemPasswordJob::ClearMatchmakeSystemPassword";
    return nn::pia::Unk_165e060Value<0>();
}

// 0x710170fec0
nn::pia::Unk_165e060 Unk_170fec0(void* a0) {
    Unk_170fec0_Self* self = static_cast<Unk_170fec0_Self*>(a0);
    Unk_27fc0a8_Data_0* p0 = Unk_27fc0a8;
    u64 v0 = reinterpret_cast<u64*>(reinterpret_cast<u8*>(p0) + 0x168)[p0->field_162];
    self->field_38 = 0;
    self->field_98 = v0;
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170ff50));
    self->field_40 = "NexMatchGenerateSystemPasswordJob::GenerateMatchmakeSystemPassword";
    return nn::pia::Unk_165e060Value<0>();
}
