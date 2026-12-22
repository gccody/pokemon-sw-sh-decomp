// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1655080;
struct Unk_170ff50_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    u32 field_58;
    u8 _5c[0x4];
    Unk_1655080* field_60;
    u8 field_68[0x30];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_170ff50_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_170ff50_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_170ff50_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_170ff50_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_170ff50_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_170ff50_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_170ff50_Self, field_98, 0x98);
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1655080, field_28, 0x28);
u32 Unk_172be20(void*);
nn::pia::Unk_165e060 Unk_16e00f0(void*, void*, u32);
void Unk_1710160(void*);
extern void* Unk_27fc0a8;

// 0x710170ff50
u32 Unk_170ff50(void* a0) {
    Unk_170ff50_Self* self = static_cast<Unk_170ff50_Self*>(a0);
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5:
        self->field_60->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
        self->field_60 = nullptr;
        return 1;
    case 6:
        self->field_60->Unk_1655220(nn::pia::Unk_165e060Value<0xa471>());
        self->field_60 = nullptr;
        return 1;
    case 7:
        self->field_60->Unk_1655220(nn::pia::Unk_165e060Value<0xc420>());
        self->field_60 = nullptr;
        return 1;
    case 8:
        self->field_60->Unk_1655220(nn::pia::Unk_165e060Value<0xc421>());
        self->field_60 = nullptr;
        return 1;
    default: {
        Unk_1655080* p0 = self->field_60;
        if (p0 != nullptr && p0->field_28 != 0) {
            p0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c05>());
            self->field_60 = nullptr;
            return 1;
        }
        nn::pia::Unk_165e060 l0 = Unk_16e00f0(self->field_98, self->field_68, self->field_58);
        if (l0.m_Value != 0) {
            self->field_60->Unk_1655220(l0);
            self->field_60 = nullptr;
            return 1;
        }
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_1710160));
        self->field_38 = 0;
        self->field_40 = "NexMatchGenerateSystemPasswordJob::WaitGenerateMatchmakeSystemPassword";
        return 5;
    }
    }
}
