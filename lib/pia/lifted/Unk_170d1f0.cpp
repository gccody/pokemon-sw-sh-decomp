// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1655080;
struct Unk_170d1f0_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    u8 field_60[0x30];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_170d1f0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_170d1f0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_170d1f0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_170d1f0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_170d1f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_170d1f0_Self, field_90, 0x90);
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
};
u32 Unk_172be20(void*);
nn::pia::Unk_165e060 Unk_16e9360(void*, void*);
void Unk_170d3b0(void*);
extern void* Unk_27fc0a8;

// 0x710170d1f0
u32 Unk_170d1f0(void* a0) {
    Unk_170d1f0_Self* self = static_cast<Unk_170d1f0_Self*>(a0);
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5:
        self->field_58->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
        self->field_58 = nullptr;
        return 1;
    case 6:
        self->field_58->Unk_1655220(nn::pia::Unk_165e060Value<0xa471>());
        self->field_58 = nullptr;
        return 1;
    case 7:
        self->field_58->Unk_1655220(nn::pia::Unk_165e060Value<0xc420>());
        self->field_58 = nullptr;
        return 1;
    case 8:
        self->field_58->Unk_1655220(nn::pia::Unk_165e060Value<0xc421>());
        self->field_58 = nullptr;
        return 1;
    default: {
        nn::pia::Unk_165e060 l0 = Unk_16e9360(self->field_90, self->field_60);
        if (l0.m_Value != 0) {
            self->field_58->Unk_1655220(l0);
            self->field_58 = nullptr;
            return 1;
        }
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170d3b0));
        self->field_38 = 0;
        self->field_40 = "NexMatchCommunityManagementJob::WaitCreateCommunity";
        return 5;
    }
    }
}
