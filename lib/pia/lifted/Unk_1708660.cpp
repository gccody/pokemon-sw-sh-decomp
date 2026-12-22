// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <pia/common/Unk_165e060.h>

namespace nn { namespace pia { namespace session { struct BrowseMatchmakeJob; } } }
template <typename T, typename F> using Unk_Member = F T::*;
struct Unk_1708660_Self_90 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual bool vf6();
};
struct Unk_1655080;
struct Unk_1708660_Self {
    u64 _0[0x6];
    Unk_Member<nn::pia::session::BrowseMatchmakeJob, void ()> field_30;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    u32 field_60;
    u8 field_64[0x2c];
    Unk_1708660_Self_90* field_90;
};
PKMN_OFFSET_ASSERT(Unk_1708660_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1708660_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1708660_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1708660_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1708660_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1708660_Self, field_90, 0x90);
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
};
struct nn::pia::session::BrowseMatchmakeJob {
    void CompleteProcess();
};
u32 Unk_172be20(void*);
void Unk_16dba70(void*);
extern void* Unk_27fc0a8;

// 0x7101708660
u64 Unk_1708660(void* a0) {
    Unk_1708660_Self* self = static_cast<Unk_1708660_Self*>(a0);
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
        if (self->field_90->vf6()) {
            Unk_16dba70(self->field_90);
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
