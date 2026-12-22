// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <pia/common/Unk_165e060.h>

template <typename T, typename F> using Unk_Member = F T::*;
struct Unk_2460028;
struct Unk_1655080;
struct Unk_170f7d0_Self {
    u64 _0[0x6];
    Unk_Member<Unk_2460028, void ()> field_30;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    u32 field_60;
    u8 field_64[0x34];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_170f7d0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_170f7d0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_170f7d0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_170f7d0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_170f7d0_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_170f7d0_Self, field_98, 0x98);
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1655080, field_28, 0x28);
struct Unk_2460028 {
    void Unk_1735fb0();
};
struct Unk_170f9f0_Self {
    u64 _0[0x6];
    Unk_Member<Unk_2460028, void ()> field_30;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    u32 field_60;
    u8 field_64[0x34];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_170f9f0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_170f9f0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_170f9f0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_170f9f0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_170f9f0_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_170f9f0_Self, field_98, 0x98);
u32 Unk_172be20(void*);
template <class T>
bool Unk_16df700_Check(void*);
struct Unk_16e4300;
extern void* Unk_27fc0a8;
struct Unk_16e4860;

// 0x710170f7d0
u64 Unk_170f7d0(void* a0) {
    Unk_170f7d0_Self* self = static_cast<Unk_170f7d0_Self*>(a0);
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
        Unk_1655080* p0 = self->field_58;
        if (p0 != nullptr && p0->field_28 != 0) {
            p0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c05>());
            self->field_58 = nullptr;
            return 1;
        }
        if (Unk_16df700_Check<Unk_16e4300>(self->field_98)) {
            u32 v0 = self->field_60;
            if (v0 == 3) {
                self->field_58->Unk_1655220(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_64));
                self->field_58 = nullptr;
                return 1;
            }
            if (v0 == 2) {
                self->field_30 = &Unk_2460028::Unk_1735fb0;
                self->field_40 = "UpdateSessionSettingJob::CompleteProcess";
                return 0;
            }
        }
        return 5;
    }
    }
}

// 0x710170f9f0
u64 Unk_170f9f0(void* a0) {
    Unk_170f9f0_Self* self = static_cast<Unk_170f9f0_Self*>(a0);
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
        Unk_1655080* p0 = self->field_58;
        if (p0 != nullptr && p0->field_28 != 0) {
            p0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c05>());
            self->field_58 = nullptr;
            return 1;
        }
        if (Unk_16df700_Check<Unk_16e4860>(self->field_98)) {
            u32 v0 = self->field_60;
            if (v0 == 3) {
                self->field_58->Unk_1655220(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_64));
                self->field_58 = nullptr;
                return 1;
            }
            if (v0 == 2) {
                self->field_30 = &Unk_2460028::Unk_1735fb0;
                self->field_40 = "UpdateSessionSettingJob::CompleteProcess";
                return 0;
            }
        }
        return 5;
    }
    }
}
