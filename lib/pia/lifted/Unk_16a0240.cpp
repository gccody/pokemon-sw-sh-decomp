// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_16a0240_Self {
    u8 _0[0x30];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u8 _48[0x38];
    u8 field_80;
};
PKMN_OFFSET_ASSERT(Unk_16a0240_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16a0240_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16a0240_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16a0240_Self, field_80, 0x80);
struct Unk_16a19c0_Self {
    u8 _0[0x30];
    u64 field_30;
    u64 field_38;
    u64 field_40;
    u8 _48[0x78];
    u32 field_c0;
    u8 field_c4[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16a19c0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_16a19c0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_16a19c0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_16a19c0_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_16a19c0_Self, field_c4, 0xc4);
bool Unk_169ecd0(void*);
bool Unk_169f7e0(void*);
bool Unk_169fce0(void*);
void Unk_169fe60(void*);
void Unk_16a1a30(void*);

// 0x71016a0240
u64 Unk_16a0240(void* a0) {
    Unk_16a0240_Self* self = static_cast<Unk_16a0240_Self*>(a0);
    if (self->field_80 != 0) {
        bool r0 = Unk_169ecd0(self);
        if (!r0 && !Unk_169f7e0(self) && !Unk_169fce0(self)) {
            return 5;
        }
        self->field_80 = 0;
        return 1;
    }
    self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_169fe60));
    self->field_38 = 0;
    self->field_40 = reinterpret_cast<u64>("JoinMeshJob::AnalyzeJoinResponse");
    return 0;
}

// 0x71016a19c0
u64 Unk_16a19c0(void* a0) {
    Unk_16a19c0_Self* self = static_cast<Unk_16a19c0_Self*>(a0);
    if (self->field_c0 - 2 <= 2) {
        nn::pia::Unk_165e060 l0(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_c4));
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_16a1a30));
        self->field_38 = 0;
        self->field_40 = reinterpret_cast<u64>("JoinMeshJob::CompleteCancelWithLeaveMesh");
        return 0;
    }
    return 5;
}
