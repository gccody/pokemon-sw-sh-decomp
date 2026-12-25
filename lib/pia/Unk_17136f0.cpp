// Scope: common
// nn::pia::nex's NexProcessHostMigrationJob: whether the call that gives the session its new
// host ended well.
#include <pia/NexMatchJointSessionJob.h>

Unk_JobResult Unk_16b62b0(void*);
Unk_JobResult Unk_16b6870(void*);
void Unk_15c90e0(void*);

// NEX's result: success when it isn't negative. It tests as a pointer to an
// empty member function.
struct Unk_17136f0_Result {
    void Unk_6a5220();
    typedef void (Unk_17136f0_Result::*SafeBool)();
    operator SafeBool() const { return m_code >= 0 ? &Unk_17136f0_Result::Unk_6a5220 : nullptr; }

    s32 m_code;
};

struct Unk_17136f0_Self {
    // NEX's call context.
    struct Call {
        u8 _0[0x14];
        u32 field_14;  // its state: 1 while it runs
        u8 _18[0x40];
        Unk_17136f0_Result field_58;
    };

    u8 _0[0x30];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x6b];
    u8 field_b3;  // the station that leaves: 0xfd for none
    u8 _b4[0x64];
    Call* field_118;
};
PKMN_OFFSET_ASSERT(Unk_17136f0_Self, field_b3, 0xb3);
PKMN_OFFSET_ASSERT(Unk_17136f0_Self, field_118, 0x118);

// NON_MATCHING: the original stores the step in each branch and shares only the name's store.
// 0x71017136f0
Unk_JobResult Unk_17136f0(void* a0) {
    auto* self = static_cast<Unk_17136f0_Self*>(a0);
    if (self->field_118->field_14 == 1) {
        if (!(Unk_16a77c0(static_cast<Unk_16a8390*>(Unk_27fb2d8)) ==
              nn::pia::Unk_165e060Value<0x6c50>())) {
            return Unk_JobResult(5);
        }
        Unk_15c90e0(self->field_118);
        Unk_SetStep(self, &Unk_16b62b0, "NexProcessHostMigrationJob::HostMigrationFailure");
    } else if (self->field_b3 == 0xfd && self->field_118->field_58) {
        Unk_SetStep(self, &Unk_16b62b0, "NexProcessHostMigrationJob::HostMigrationFailure");
    } else {
        Unk_SetStep(self, &Unk_16b6870, "NexProcessHostMigrationJob::WaitNewHostGreeting");
    }
    return Unk_JobResult(0);
}
