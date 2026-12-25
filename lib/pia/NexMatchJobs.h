#pragma once
// The other jobs of nn::pia::nex that go through steps. Their base classes are
// the ones of lib/pia/common/Unk_168ef00.h and Unk_17279d0.h; here they only
// have what these steps use. The names of the fields are placeholders.
#include <pia/NexMatchJointSessionJob.h>

class Unk_245f3e8 {  // session::JoinSessionJob
public:
    void MeshStartup();
    void CompleteFailure();
    void MeshCleanup();
};
namespace nn {
namespace pia {
namespace session {
class CreateSessionJob {
public:
    void MeshStartup();
    void CompleteFailure();
    void Unk_17231f0(u32, u32, nn::pia::Unk_165e060);
};
class DestroySessionJob {
public:
    void SendMonitoringData();
};
class LeaveSessionJob {
public:
    void LeaveMesh();
    void LeaveCurrentMatchmakeSession();
    void SendMonitoringData();
};
class RandomMatchmakeJob {
public:
    void MeshStartup();
    void CompleteFailure();
    bool Unk_1728c10() const;
    void Unk_1729140(u32);
    void Unk_1729160(u32, u32, nn::pia::Unk_165e060);
};
}  // namespace session
}  // namespace pia
}  // namespace nn

namespace nn {
namespace pia {
namespace nex {
// RTTI: N2nn3pia3nex22NexMatchJoinSessionJobE
class NexMatchJoinSessionJob {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual bool vf9();
    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    Unk_1655080 field_60;
    u8 _8c[0x4];
    nn::pia::transport::StationLocation field_90;
    u32 field_110;
    u32 field_114;
    bool field_118;
    bool field_119;
    bool field_11a;
    bool field_11b;
    bool field_11c;
    bool field_11d;
    bool field_11e;
    u8 field_11f;  // how often it tried
    nn::pia::Unk_165e060 field_120;
    u64 field_130;
    u64 field_138;
    u64 field_140;
    u64 field_148;
    u64 field_150;
    u32 field_158[4];
    u32 field_168;
    bool field_16c;
    u64 field_170;
    bool field_178[4];  // the companions that joined
};
// RTTI: N2nn3pia3nex24NexMatchCreateSessionJobE
class NexMatchCreateSessionJob : public session::CreateSessionJob {
public:
    void Unk_AddId(u32 id) {
        field_a8[field_b8] = id;
        ++field_b8;
    }
    u32& Unk_IdAt(u32 at) { return field_a8[at]; }
    u8 _0[0x30];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    Unk_1655080 field_60;
    u8 _8c[0x4];
    nn::pia::Unk_165e060 field_90;
    Unk_NexMatchMesh* field_a0;
    u32 field_a8[4];
    u32 field_b8;
    u8 _bc[0xc];
    u8 field_c8;
};
// RTTI: N2nn3pia3nex26NexMatchRandomMatchmakeJobE
class NexMatchRandomMatchmakeJob : public session::RandomMatchmakeJob {
public:
    void Unk_AddId(u32 id) {
        field_170[field_180] = id;
        ++field_180;
    }
    u8 _0[0x30];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    u32 field_60;
    u32 field_64;
    bool field_68;
    nn::pia::Unk_165e060 field_6c;
    bool field_7c;
    bool field_7d;
    bool field_7e;
    bool field_7f;
    bool field_80;
    bool field_81;
    u8 _82[0x8e];
    Unk_1655080 field_110;
    u8 _13c[0xc];
    Unk_NexMatchMesh* field_148;
    u64 field_150;
    u64 field_158;
    u64 field_160;
    u64 field_168;
    u32 field_170[4];
    u32 field_180;
    bool field_184;
    u8 field_185;
    u8 _186[0xa];
    bool field_190[4];  // the companions that joined
};
// RTTI: N2nn3pia3nex25NexMatchDestroySessionJobE
class NexMatchDestroySessionJob {
public:
    u8 _0[0x30];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    Unk_1655080 field_60;
};
// RTTI: N2nn3pia3nex30NexMatchCommunityManagementJobE
class NexMatchCommunityManagementJob {
public:
    u8 _0[0x30];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x48];
    Unk_NexMatchMesh* field_90;
};
// RTTI: N2nn3pia3nex23NexMatchLeaveSessionJobE
class NexMatchLeaveSessionJob {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    u8 _8[0x28];
    u64 field_30;
    u64 field_38;
    const char* field_40;
    u8 _48[0x10];
    Unk_1655080* field_58;
    Unk_1655080 field_60;
    u8 _8c[0x1c];
    u32 field_a8[0x20];
    u8 field_128;
    bool field_129[0x20];
};
}  // namespace nex
}  // namespace pia
}  // namespace nn
PKMN_OFFSET_ASSERT(nn::pia::nex::NexMatchJoinSessionJob, field_30, 0x30);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexMatchJoinSessionJob, field_60, 0x60);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexMatchJoinSessionJob, field_90, 0x90);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexMatchJoinSessionJob, field_120, 0x120);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexMatchJoinSessionJob, field_178, 0x178);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexMatchCreateSessionJob, field_90, 0x90);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexMatchCreateSessionJob, field_c8, 0xc8);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, field_110, 0x110);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, field_148, 0x148);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, field_185, 0x185);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexMatchRandomMatchmakeJob, field_190, 0x190);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexMatchDestroySessionJob, field_60, 0x60);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexMatchCommunityManagementJob, field_90, 0x90);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexMatchLeaveSessionJob, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexMatchLeaveSessionJob, field_129, 0x129);
using nn::pia::nex::NexMatchCommunityManagementJob;
using nn::pia::nex::NexMatchCreateSessionJob;
using nn::pia::nex::NexMatchDestroySessionJob;
using nn::pia::nex::NexMatchJoinSessionJob;
using nn::pia::nex::NexMatchLeaveSessionJob;
using nn::pia::nex::NexMatchRandomMatchmakeJob;

// The next step is one of the base class.
template <typename T, typename C>
inline void Unk_SetStep(T* job, void (C::*function)(), const char* name) {
    *reinterpret_cast<void (C::**)()>(&job->field_30) = function;
    job->field_40 = name;
}

// Ends the step, and the job, where the session has failed. `failed(value)` is
// what the job does then.
#define UNK_CHECK_STATE(failed)                                                \
    const u32 status = Unk_172be20(Unk_27fc0a8);                               \
    if (status == 5) {                                                         \
        failed(0xc406)                                                         \
    }                                                                          \
    if (status == 6) {                                                         \
        failed(0xa471)                                                         \
    }                                                                          \
    if (status == 7) {                                                         \
        failed(0xc420)                                                         \
    }                                                                          \
    if (status == 8) {                                                         \
        failed(0xc421)                                                         \
    }
#define UNK_FAILED_JOIN(value)                                                 \
    self->field_120 = nn::pia::Unk_165e060Value<value>();                      \
    Unk_SetStep(self, &Unk_245f3e8::CompleteFailure, "nex::NexMatchJoinSessionJob::CompleteFailure"); \
    return Unk_JobResult(0);
#define UNK_FAILED_CREATE(value)                                               \
    self->field_90 = nn::pia::Unk_165e060Value<value>();                       \
    Unk_SetStep(self, &nn::pia::session::CreateSessionJob::CompleteFailure, "nex::NexMatchCreateSessionJob::CompleteFailure"); \
    return Unk_JobResult(0);
#define UNK_FAILED_RANDOM(value)                                               \
    self->field_6c = nn::pia::Unk_165e060Value<value>();                       \
    Unk_SetStep(self, &nn::pia::session::RandomMatchmakeJob::CompleteFailure, "nex::NexMatchRandomMatchmakeJob::CompleteFailure"); \
    return Unk_JobResult(0);
#define UNK_FAILED_DESTROY(value)                                              \
    Unk_27fc0a8->field_8->vf5();                                               \
    Unk_SetStep(self, &nn::pia::session::DestroySessionJob::SendMonitoringData, "nex::NexMatchDestroySessionJob::SendMonitoringData"); \
    return Unk_JobResult(0);
#define UNK_FAILED_LEAVE_SESSION(value)                                        \
    Unk_27fc0a8->field_8->vf5();                                               \
    Unk_SetStep(self, &nn::pia::session::LeaveSessionJob::SendMonitoringData, "nex::NexMatchLeaveSessionJob::SendMonitoringData"); \
    return Unk_JobResult(0);

struct Unk_27fb310_Data {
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
    virtual bool vf11();
};
extern Unk_27fb310_Data* Unk_27fb310;
struct Unk_27fc2d8_Data {
    u8 _0[0x70];
    u16 field_70;
};
PKMN_OFFSET_ASSERT(Unk_27fc2d8_Data, field_70, 0x70);
extern Unk_27fc2d8_Data* Unk_27fc2d8;
struct Unk_27fa8b8_Data {
    u8 _0[0x131];
    u8 field_131;
};
PKMN_OFFSET_ASSERT(Unk_27fa8b8_Data, field_131, 0x131);
extern Unk_27fa8b8_Data Unk_27fa8b8;

// Another connection, where the station tests them: 0 is no number.
inline void Unk_CountConnection() {
    if (Unk_27fb310->vf11()) {
        u8& count = Unk_27fa8b8.field_131;
        count = count == 0xff ? 1 : count + 1;
    }
}
