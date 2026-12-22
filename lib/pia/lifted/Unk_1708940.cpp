// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <pia/common/Unk_165e060.h>

namespace nn { namespace pia { namespace session { struct BrowseMatchmakeJob; } } }
template <typename T, typename F> using Unk_Member = F T::*;
struct Unk_1708940_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual void vf12();
    virtual void vf13();
    virtual void vf14();
    virtual void vf15();
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual void vf20();
    virtual void vf21();
    virtual void vf22();
    virtual bool vf23(void*);
};
struct Unk_1655080;
struct Unk_1708940_Self {
    u64 _0[0x6];
    Unk_Member<nn::pia::session::BrowseMatchmakeJob, void ()> field_30;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    u32 field_60;
    u8 field_64[0x2c];
    Unk_1708940_Self_90* field_90;
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_1708940_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1708940_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1708940_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1708940_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1708940_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1708940_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1708940_Self, field_98, 0x98);
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1655080, field_28, 0x28);
struct nn::pia::session::BrowseMatchmakeJob {
    void CompleteProcess();
};
struct Unk_170bfc0_Self {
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
PKMN_OFFSET_ASSERT(Unk_170bfc0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_170bfc0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_170bfc0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_170bfc0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_170bfc0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_170bfc0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_170bfc0_Self, field_98, 0x98);
u32 Unk_172be20(void*);
extern void* Unk_27fc0a8;
nn::pia::Unk_165e060 Unk_16e0640(void*, void*, u32);
void Unk_170c1d0(void*);

// 0x7101708940
u64 Unk_1708940(void* a0) {
    Unk_1708940_Self* self = static_cast<Unk_1708940_Self*>(a0);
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
        if (self->field_98 != 0) {
            self->field_58->Unk_1655220(*reinterpret_cast<nn::pia::Unk_165e060*>(&self->field_98));
            self->field_58 = nullptr;
            return 1;
        }
        if (self->field_90->vf23(reinterpret_cast<nn::pia::Unk_165e060*>(&self->field_98))) {
            u32 v0 = self->field_60;
            if (v0 == 3) {
                self->field_58->Unk_1655220(*reinterpret_cast<nn::pia::Unk_165e060*>(self->field_64));
                self->field_58 = nullptr;
                return 1;
            }
            if (v0 == 2) {
                self->field_30 = &nn::pia::session::BrowseMatchmakeJob::CompleteProcess;
                self->field_40 = "session::BrowseMatchmakeJob::CompleteProcess";
                return 0;
            }
        }
        return 5;
    }
}

// 0x710170bfc0
u32 Unk_170bfc0(void* a0) {
    Unk_170bfc0_Self* self = static_cast<Unk_170bfc0_Self*>(a0);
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
        nn::pia::Unk_165e060 l0 = Unk_16e0640(self->field_98, self->field_68, self->field_58);
        if (l0.m_Value != 0) {
            self->field_60->Unk_1655220(l0);
            self->field_60 = nullptr;
            return 1;
        }
        self->field_30 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_170c1d0));
        self->field_38 = 0;
        self->field_40 = "NexMatchClearSystemPasswordJob::WaitClearMatchmakeSystemPassword";
        return 5;
    }
    }
}
