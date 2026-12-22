// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <pia/common/Unk_165e060.h>

namespace nn { namespace pia { namespace session { struct ClearMatchmakeSystemPasswordJob; } } }
template <typename T, typename F> using Unk_Member = F T::*;
struct Unk_1655080;
struct Unk_170c1d0_Self {
    u64 _0[0x6];
    Unk_Member<nn::pia::session::ClearMatchmakeSystemPasswordJob, void ()> field_30;
    const char* field_40;
    u8 _48[0x18];
    Unk_1655080* field_60;
    u32 field_68;
    u8 field_6c[0x2c];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_170c1d0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_170c1d0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_170c1d0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_170c1d0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_170c1d0_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_170c1d0_Self, field_98, 0x98);
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
    void Unk_16551b0(nn::pia::Unk_165e060);
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1655080, field_28, 0x28);
struct nn::pia::session::ClearMatchmakeSystemPasswordJob {
    void Unk_1731350();
};
struct Unk_170c910_Self {
    u64 _0[0xb];
    Unk_1655080* field_58;
    u32 field_60;
    u8 field_64[0x2c];
    void* field_90;
};
PKMN_OFFSET_ASSERT(Unk_170c910_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_170c910_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_170c910_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_170c910_Self, field_90, 0x90);
u32 Unk_172be20(void*);
template <class T>
bool Unk_16df700_Check(void*);
struct Unk_16e0700;
extern void* Unk_27fc0a8;
bool Unk_16ead50(void*);

// 0x710170c1d0
u64 Unk_170c1d0(void* a0) {
    Unk_170c1d0_Self* self = static_cast<Unk_170c1d0_Self*>(a0);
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
        if (Unk_16df700_Check<Unk_16e0700>(self->field_98)) {
            u32 v0 = self->field_68;
            if (v0 == 3) {
                self->field_60->Unk_1655220(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_6c));
                self->field_60 = nullptr;
                return 1;
            }
            if (v0 == 2) {
                self->field_30 = &nn::pia::session::ClearMatchmakeSystemPasswordJob::Unk_1731350;
                self->field_40 = "ClearMatchmakeSystemPasswordJob::CompleteProcess";
                return 0;
            }
        }
        return 5;
    }
    }
}

// 0x710170c910
u32 Unk_170c910(void* a0) {
    Unk_170c910_Self* self = static_cast<Unk_170c910_Self*>(a0);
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
    default:
        if (Unk_16ead50(self->field_90)) {
            u32 v0 = self->field_60;
            if (v0 == 3) {
                nn::pia::Unk_165e060 l0(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_64));
                self->field_58->Unk_1655220(l0);
                self->field_58 = nullptr;
                return 1;
            }
            if (v0 == 2) {
                self->field_58->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
                self->field_58 = nullptr;
                return 1;
            }
        }
        return 5;
    }
}
