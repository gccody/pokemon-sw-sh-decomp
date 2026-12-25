// Scope: common
// nn::pia::lan's LanProcessHostMigrationJob: whether the new host's session was updated.
#include <pia/NexMatchJointSessionJob.h>

struct Unk_16621d0;
struct Unk_1673660;
struct Unk_1667430;
struct Unk_1670770_Session {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual bool vf7();
};
Unk_16621d0* Unk_16620c0_get();
Unk_1673660* Unk_16621d0_get(const Unk_16621d0*);
bool Unk_1673660_check(const Unk_1673660*);
Unk_1670770_Session* Unk_1667430_get(const Unk_1667430*);
Unk_JobResult Unk_16b62b0(void*);
Unk_JobResult Unk_16b65f0(void*);

struct Unk_1670770_Sessions {
    u8 _0[0x162];
    u8 field_162;
    u8 _163[5];
    Unk_1667430* field_168[1];
};
PKMN_OFFSET_ASSERT(Unk_1670770_Sessions, field_168, 0x168);
struct Unk_1670770_Self {
    u8 _0[0x30];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    u64 field_58;  // the time limit
};
PKMN_OFFSET_ASSERT(Unk_1670770_Self, field_58, 0x58);

inline bool Unk_IsPast(const Unk_27fa890_Data& clock, const u64& limit) {
    return limit <= clock.field_30;
}

// 0x7101670770
Unk_JobResult Unk_1670770(void* a0) {
    auto* self = static_cast<Unk_1670770_Self*>(a0);
    if (Unk_1673660_check(Unk_16621d0_get(Unk_16620c0_get()))) {
        auto* sessions = reinterpret_cast<Unk_1670770_Sessions*>(Unk_27fc0a8);
        if (Unk_1667430_get(sessions->field_168[sessions->field_162])->vf7()) {
            Unk_172e0d0(reinterpret_cast<Unk_27fc0a8_type*>(sessions), 1);
        } else {
            Unk_172e0d0(reinterpret_cast<Unk_27fc0a8_type*>(sessions), 2);
        }
        Unk_SetStep(self, &Unk_16b65f0, "ProcessHostMigrationJob::SendMigrationFinish");
        return Unk_JobResult(0);
    }
    if (Unk_16a77c0(static_cast<Unk_16a8390*>(Unk_27fb2d8)) ==
        nn::pia::Unk_165e060Value<0x6c50>()) {
        Unk_SetStep(self, &Unk_16b62b0, "LanProcessHostMigrationJob::HostMigrationFailure");
        return Unk_JobResult(5);
    }
    if (Unk_IsPast(*Unk_27fa890, self->field_58)) {
        Unk_SetStep(self, &Unk_16b62b0, "LanProcessHostMigrationJob::HostMigrationFailure");
    }
    return Unk_JobResult(5);
}
