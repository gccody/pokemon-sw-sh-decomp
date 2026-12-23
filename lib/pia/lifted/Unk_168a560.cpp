// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1655190;
namespace nn { namespace pia { namespace local { struct LocalMatchUpdateSessionSettingJob; } } }
template <typename T, typename F> using Unk_Member = F T::*;
struct Unk_1655080;
struct Unk_168a560_Self {
    u64 _0[0x6];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
};
PKMN_OFFSET_ASSERT(Unk_168a560_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_168a560_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_168a560_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_168a560_Self, field_58, 0x58);
struct Unk_1655080 {
    void Unk_1655110();
    void Unk_1655220(nn::pia::Unk_165e060);
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1655080, field_28, 0x28);
struct Unk_2460028;
struct Unk_1690990_Self_98;
struct nn::pia::local::LocalMatchUpdateSessionSettingJob {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8(u32);
    u64 SignalProcess();
    u8 _8[0x28];
    Unk_Member<Unk_2460028, void ()> field_30;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    u32 field_60;
    u8 field_64[0x34];
    Unk_1690990_Self_98* field_98;
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(nn::pia::local::LocalMatchUpdateSessionSettingJob, field_30, 0x30);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalMatchUpdateSessionSettingJob, field_40, 0x40);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalMatchUpdateSessionSettingJob, field_58, 0x58);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalMatchUpdateSessionSettingJob, field_60, 0x60);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalMatchUpdateSessionSettingJob, field_64, 0x64);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalMatchUpdateSessionSettingJob, field_98, 0x98);
PKMN_OFFSET_ASSERT(nn::pia::local::LocalMatchUpdateSessionSettingJob, field_a0, 0xa0);
struct Unk_1690990_Self_98 {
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
    virtual bool vf17();
    virtual void vf18();
    virtual bool vf19();
};
struct Unk_2460028 {
    void Unk_1735fb0();
};
void Unk_1655190_update(Unk_1655190*);
void Unk_168a610(void*);
void Unk_168a6f0(void*);
u32 Unk_172be20(void*);
extern void* Unk_27fc0a8;

// 0x710168a560
nn::pia::Unk_165e060 Unk_168a560(void* a0, void* a1, u32 a2) {
    Unk_168a560_Self* self = static_cast<Unk_168a560_Self*>(a0);
    self->field_58 = static_cast<Unk_1655080*>(a1);
    static_cast<Unk_1655080*>(a1)->Unk_1655110();
    Unk_1655190_update(reinterpret_cast<Unk_1655190*>(self->field_58));
    u64 v0;
    const char* p0;
    switch (a2) {
    case 0: {
        v0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_168a610));
        p0 = "LocalForceDisconnectNetworkJob::WaitHostMigrationEnd";
        self->field_30 = v0;
        self->field_38 = 0;
        self->field_40 = p0;
        break;
    }
    case 1: {
        v0 = reinterpret_cast<u64>(reinterpret_cast<void*>(&Unk_168a6f0));
        p0 = "LocalForceDisconnectNetworkJob::WaitDisconnected";
        self->field_30 = v0;
        self->field_38 = 0;
        self->field_40 = p0;
        break;
    }
    }
    return nn::pia::Unk_165e060Value<0>();
}

// 0x7101690990
u64 nn::pia::local::LocalMatchUpdateSessionSettingJob::SignalProcess() {
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5:
        field_58->Unk_1655220(nn::pia::Unk_165e060Value<0xc406>());
        field_58 = nullptr;
        return 1;
    case 7:
        field_58->Unk_1655220(nn::pia::Unk_165e060Value<0xc420>());
        field_58 = nullptr;
        return 1;
    case 8:
        field_58->Unk_1655220(nn::pia::Unk_165e060Value<0xc421>());
        field_58 = nullptr;
        return 1;
    default: {
        Unk_1655080* p0 = field_58;
        u32 v1;
        if (p0 != nullptr) {
            u8 v0 = p0->field_28;
            v1 = v0;
        } else {
            v1 = 0;
        }
        if (v1 != 0) {
            p0->Unk_1655220(nn::pia::Unk_165e060Value<0x6c05>());
            field_58 = nullptr;
            vf6();
            return 1;
        }
        u32 v2 = field_a0;
        bool v3;
        bool v4;
        switch (v2) {
        case 1: {
            v3 = field_98->vf17();
            v4 = v3;
            break;
        }
        case 2: {
            v3 = field_98->vf19();
            v4 = v3;
            break;
        }
        default: {
            v4 = true;
            break;
        }
        }
        if (!v4 || field_60 == 1) {
            return 5;
        }
        if (field_a0 != 0) {
            nn::pia::Unk_165e060 l0(*reinterpret_cast<nn::pia::Unk_165e060*>(field_64));
            if (l0.m_Value != 0) {
                field_58->Unk_1655220(l0);
                field_58 = nullptr;
                vf6();
                return 1;
            }
            u32 v5 = field_a0;
            switch (v5) {
            case 1:
                vf8(1);
                break;
            case 2:
                vf8(2);
                break;
            }
        }
        field_30 = &Unk_2460028::Unk_1735fb0;
        field_40 = "UpdateSessionSettingJob::CompleteProcess";
        return 0;
    }
    }
}
