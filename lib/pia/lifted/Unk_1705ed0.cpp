// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <arm_neon.h>
#include <pia/common/Unk_165e060.h>
#include <types.h>

inline void* operator new(decltype(sizeof(0)), void* place) noexcept { return place; }

namespace nn { namespace pia { namespace session { struct BrowseMatchmakeJob; } } }
namespace nn { namespace pia { namespace session { struct LeaveSessionJob; } } }
template <typename T, typename F> using Unk_Member = F T::*;
struct Unk_1705ed0_Local30 {
    u64 _0[0x3];
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1705ed0_Local30, field_18, 0x18);
struct nn::pia::session::LeaveSessionJob {
    void LeaveCurrentMatchmakeSession();
    void SendMonitoringData();
};
struct Unk_2456ff8 {
    virtual ~Unk_2456ff8();
    virtual void vf2();
    Unk_2456ff8() {}
};
struct Unk_1705f20_Local30 {
    u64 _0[0x3];
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1705f20_Local30, field_18, 0x18);
struct Unk_1705f70_Local30 {
    u64 _0[0x3];
    const char* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1705f70_Local30, field_18, 0x18);
struct Unk_1655080;
struct Unk_1707ec0_Self {
    u64 _0[0x6];
    Unk_Member<nn::pia::session::BrowseMatchmakeJob, void ()> field_30;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    u32 field_60;
    u8 field_64[0x2c];
    void* field_90;
    u32 field_98;
};
PKMN_OFFSET_ASSERT(Unk_1707ec0_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_1707ec0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_1707ec0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_1707ec0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1707ec0_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1707ec0_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_1707ec0_Self, field_98, 0x98);
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
};
struct nn::pia::session::BrowseMatchmakeJob {
    void CompleteProcess();
};
void Unk_1705d60(void*, void*);
u32 Unk_172be20(void*);
bool Unk_16ec810(void*);
extern void* Unk_27fc0a8;

// 0x7101705ed0
void Unk_1705ed0(void* a0) {
    Unk_1705ed0_Local30 l0;
    new (&l0) Unk_2456ff8;
    *reinterpret_cast<Unk_Member<nn::pia::session::LeaveSessionJob, void ()>*>(reinterpret_cast<u8*>(&l0) + 0x8) = &nn::pia::session::LeaveSessionJob::LeaveCurrentMatchmakeSession;
    l0.field_18 = "LeaveSessionJob::LeaveCurrentMatchmakeSession";
    Unk_1705d60(a0, &l0);
}

// 0x7101705f20
void Unk_1705f20(void* a0) {
    Unk_1705f20_Local30 l0;
    new (&l0) Unk_2456ff8;
    *reinterpret_cast<Unk_Member<nn::pia::session::LeaveSessionJob, void ()>*>(reinterpret_cast<u8*>(&l0) + 0x8) = &nn::pia::session::LeaveSessionJob::SendMonitoringData;
    l0.field_18 = "LeaveSessionJob::SendMonitoringData";
    Unk_1705d60(a0, &l0);
}

// 0x7101705f70
void Unk_1705f70(void* a0) {
    Unk_1705f70_Local30 l0;
    new (&l0) Unk_2456ff8;
    *reinterpret_cast<Unk_Member<nn::pia::session::LeaveSessionJob, void ()>*>(reinterpret_cast<u8*>(&l0) + 0x8) = &nn::pia::session::LeaveSessionJob::SendMonitoringData;
    l0.field_18 = "LeaveSessionJob::SendMonitoringData";
    Unk_1705d60(a0, &l0);
}

// 0x7101707ec0
u64 Unk_1707ec0(void* a0) {
    Unk_1707ec0_Self* self = static_cast<Unk_1707ec0_Self*>(a0);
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
        if (Unk_16ec810(self->field_90)) {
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
