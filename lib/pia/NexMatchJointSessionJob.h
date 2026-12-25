#pragma once
#include <pia/JointSessionJob.h>
#include <pia/common/Unk_1653bb0_flags.h>
#include <pia/common/Unk_165e060.h>
#include <types.h>

// What a job's step returns: what to do next, and after how many frames.
struct Unk_JobResult {
    Unk_JobResult(u8 kind, u16 wait = 0) : kind(kind), wait(wait) {}
    u8 kind;
    u16 wait;
};

struct Unk_16a4cc0;
struct Unk_16a69c0;
struct Unk_16a6c90;
struct Unk_16a7700;
struct Unk_16a7b10;
struct Unk_16a7cc0;
struct Unk_16a8390;
struct Unk_172c1b0;
struct Unk_27fc0a8_type;

namespace nn {
namespace pia {
namespace transport {
// RTTI: N2nn3pia9transport15StationLocationE
class StationLocation {
public:
    StationLocation();
    virtual ~StationLocation();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4(const Unk_1653bb0_flags& flags) const;

    void Unk_1749960(const StationLocation& other);  // copies every field

    u8 _8[0x78];
};
PKMN_SIZE_ASSERT(StationLocation, 0x80);
}  // namespace transport
}  // namespace pia
}  // namespace nn

struct Unk_NexMatchMesh_36 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual u32 vf6();
};

// The mesh of a session (Unk_27fc0a8's two).
namespace nn { namespace pia { namespace common {
struct Unk_1734ed0 {
    void Unk_17350e0();
    void Unk_1735110(u64, bool);
    u32 Unk_1735150(const u64*, u16) const;
    bool Unk_1735ab0(u64, u8*) const;
    bool Unk_17353f0(u64) const;
    bool Unk_1735a20(u64, u32*) const;
    u32 Unk_1735220(u64) const;
    bool Unk_1735350(u64) const;
    void Unk_17353a0(u64, bool);
    void Unk_1735440();
    void Unk_1735470(u64, bool);
    void Unk_1735540(u64, bool);
    bool Unk_17352d0(const u64*, u16) const;
    bool Unk_17354c0(u64) const;
    void Unk_1735260();
    void Unk_1735840();
    void Unk_1735b00(u64, bool);
    void Unk_1735510();
    u32 Unk_1735590(u64) const;
    void Unk_17355d0();
};
u8 Unk_1735cd0(const Unk_1734ed0*, u32*);
} } }

struct Unk_NexMatchMesh {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual bool vf4(u32*, bool*);
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual nn::pia::Unk_165e060 vf8(void*, void*, u32, u32);
    virtual void vf9();
    virtual nn::pia::Unk_165e060 vf10(void*, u32);
    virtual void vf11();
    virtual nn::pia::Unk_165e060 vf12(void*, u32);
    virtual bool vf13();
    virtual nn::pia::Unk_165e060 vf14(void*, u32);
    virtual bool vf15();
    virtual void vf16();
    virtual bool vf17();
    virtual nn::pia::Unk_165e060 vf18(void*, u32);
    virtual bool vf19();
    virtual nn::pia::Unk_165e060 vf20(void*, u32);
    virtual bool vf21(nn::pia::transport::StationLocation*);
    virtual nn::pia::Unk_165e060 vf22(void*, u32);
    virtual bool vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual nn::pia::Unk_165e060 vf27(u32);
    virtual bool vf28();
    virtual void vf29();
    virtual u64 vf30();
    virtual void vf31(u64);
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual Unk_NexMatchMesh_36* vf36();
    u8 _8[0x560];
    u8 field_568[0x20];
};
PKMN_OFFSET_ASSERT(Unk_NexMatchMesh, field_568, 0x568);

struct Unk_27fc0a8_Data_8 {
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual nn::pia::Unk_165e060 vf4(Unk_NexMatchMesh*);
    virtual void vf5();
    virtual void vf6();
    virtual void vf7(const nn::pia::Unk_1653bb0_flags& flags);
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
    virtual void vf11();
    virtual bool vf12(u32, u64);
};

struct Unk_27fc0a8_Data {
    void Unk_Set(u32 value) {
        field_20c = value;
        field_210 = true;
    }
    u8 _0[0x8];
    Unk_27fc0a8_Data_8* field_8;
    u8 _10[0xa8];
    nn::pia::common::Unk_1734ed0* field_b8;
    u8 _c0[0x8];
    void* field_c8;
    u8 _d0[0x4];
    u32 field_d4;
    u8 _d8[0x18];
    u64 field_f0;
    u64 field_f8;
    u8 _100[0x5c];
    bool field_15c;
    bool field_15d;
    u16 field_15e[2];
    u8 field_162;
    u8 _163[0x5];
    Unk_NexMatchMesh* field_168[2];
    u8 _178[0x8];
    u32 field_180[2];
    u8 _188[0x8];
    u32 field_190[2];
    u8 _198[0x74];
    u32 field_20c;
    bool field_210;
    u32 field_214;
    bool field_218;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data, field_15c, 0x15c);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data, field_162, 0x162);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_Data, field_214, 0x214);

struct Unk_27fa890_Data {
    // Whether that time is over.
    bool Unk_IsPast(const u64& time) const { return time < field_30; }
    // The time after so many units.
    u64 Unk_After(u64 units) const;
    u8 _0[0x30];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_Data, field_30, 0x30);

struct Unk_1655080 {
    void Unk_1655110();
    void Unk_16551b0(nn::pia::Unk_165e060);
    void Unk_1655220(nn::pia::Unk_165e060);
    bool Unk_IsDone() const { return field_0 == 2 || field_0 == 3 || field_0 == 4; }
    // The result that it is done with.
    nn::pia::Unk_165e060 Unk_Result() const { return field_4; }
    u32 field_0;  // the state
    nn::pia::Unk_165e060 field_4;
    u8 _14[0x14];
    bool field_28;
};
PKMN_OFFSET_ASSERT(Unk_1655080, field_28, 0x28);



namespace nn {
namespace pia {
namespace nex {
// RTTI: N2nn3pia3nex23NexMatchJointSessionJobE
class NexMatchJointSessionJob : public session::JointSessionJob {
public:
    u8 field_130;
    u8 _131[0x7];
    nn::pia::transport::StationLocation field_138;
    u64 field_1b8;
    u64 field_1c0;
    u64 field_1c8;
    u64 field_1d0;
    u64 field_1d8;
    u64 field_1e0;
    u64 field_1e8;
    u64 field_1f0;
    u64 field_1f8;
    u64 field_200;
    u64 field_208;
    u64 field_210;
    u64 field_218;
    nn::pia::Unk_165e060 field_220;
    u32 field_230;
    bool field_234;
    u8 _235[0x3];
    u64 field_238;
    bool field_240;
    u8 _241[0x7];
    u64 field_248;
    bool field_250;
    u8 _251[0x7];
    u64 field_258;
    u8 field_260;
    u8 field_261;
    bool field_262;
    bool field_263;
    bool field_264;
    bool field_265;
    bool field_266;
    u8 _267;
    u32 field_268[0x20];
    u8 field_2e8;
    bool field_2e9[0x20];
};
}  // namespace nex
}  // namespace pia
}  // namespace nn
using nn::pia::nex::NexMatchJointSessionJob;
using nn::pia::session::JointSessionJob;
PKMN_OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, field_130, 0x130);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, field_220, 0x220);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, field_230, 0x230);
PKMN_OFFSET_ASSERT(nn::pia::nex::NexMatchJointSessionJob, field_2e9, 0x2e9);

extern Unk_27fc0a8_Data* Unk_27fc0a8;
extern void* Unk_27fb2d8;
extern Unk_27fa890_Data* Unk_27fa890;

u64* Unk_165c6b0();
nn::pia::Unk_165e060 Unk_16a77c0(Unk_16a8390*);
void Unk_16dba70(void*);
u32 Unk_172be20(void*);
u32 Unk_172dee0(void*);
u32 Unk_172df70(void*);
bool Unk_172c120(Unk_27fc0a8_type*);
void Unk_172e0d0(Unk_27fc0a8_type*, u32);
void Unk_172e120(Unk_27fc0a8_type*, u32);
void Unk_172e0e0(Unk_27fc0a8_type*, u32);
void Unk_1655290(Unk_1655080*);
Unk_JobResult Unk_16f8540(void*);
Unk_JobResult Unk_16f8680(void*);
Unk_JobResult Unk_16f9260(void*);

inline u64 Unk_27fa890_Data::Unk_After(u64 units) const { return *Unk_165c6b0() * units + field_30; }

template <typename T>
inline void Unk_SetStep(T* job, Unk_JobResult (*function)(void*), const char* name) {
    job->field_30 = reinterpret_cast<u64>(function);
    job->field_38 = 0;
    job->field_40 = name;
}

inline Unk_27fc0a8_type* Unk_Session() { return reinterpret_cast<Unk_27fc0a8_type*>(Unk_27fc0a8); }

// Ends the step where the session has failed. The original has this written out
// in each step: where the code after it starts with a use of the job as a
// JointSessionJob too, that cast is shared with the last test's, and only as long
// as `status` is in the scope of the whole step.
#define UNK_CHECK_SESSION(job)                                                 \
    const u32 status = Unk_172be20(Unk_27fc0a8);                               \
    if (status == 5) {                                                         \
        job->field_fa = true;                                                  \
        job->field_130 = 3;                                                    \
        job->field_220 = nn::pia::Unk_165e060Value<0xc406>();                  \
        Unk_27fc0a8->field_8->vf5();                                           \
        Unk_SetStep(job, &Unk_16f8540, "NexMatchJointSessionJob::ProcessFailure");\
        return Unk_JobResult(0);                                               \
    }                                                                          \
    if (status == 6) {                                                         \
        job->field_fa = true;                                                  \
        job->field_130 = 3;                                                    \
        job->field_220 = nn::pia::Unk_165e060Value<0xa471>();                  \
        Unk_27fc0a8->field_8->vf5();                                           \
        Unk_SetStep(job, &Unk_16f8540, "NexMatchJointSessionJob::ProcessFailure");\
        return Unk_JobResult(0);                                               \
    }                                                                          \
    if (status == 7) {                                                         \
        job->field_fa = true;                                                  \
        job->field_130 = 3;                                                    \
        job->field_220 = nn::pia::Unk_165e060Value<0xc420>();                  \
        Unk_27fc0a8->field_8->vf5();                                           \
        Unk_SetStep(job, &Unk_16f8540, "NexMatchJointSessionJob::ProcessFailure");\
        return Unk_JobResult(0);                                               \
    }                                                                          \
    if (status == 8) {                                                         \
        job->field_fa = true;                                                  \
        job->field_130 = 3;                                                    \
        job->field_220 = nn::pia::Unk_165e060Value<0xc421>();                  \
        Unk_27fc0a8->field_8->vf5();                                           \
        Unk_SetStep(job, &Unk_16f8540, "NexMatchJointSessionJob::ProcessFailure");\
        return Unk_JobResult(0);                                               \
    }

inline void Unk_LeaveMesh(NexMatchJointSessionJob* self) {
    Unk_SetStep(self, &Unk_16f8680, "NexMatchJointSessionJob::StartLeaveMesh");
}

// Ends the step where the job has been stopped from outside: it leaves the mesh then.
#define UNK_CHECK_JOB(job)                                                     \
    if (job->field_fb) {                                                       \
        job->field_220 = job->field_100;                                       \
        job->field_130 = 6;                                                    \
        Unk_LeaveMesh(job);                                                    \
        return Unk_JobResult(5);                                               \
    }

// Ends the step where the session is being left or the job has been
// stopped.
#define UNK_CHECK_STOPPED(job)                                                 \
    if (Unk_16a77c0(static_cast<Unk_16a8390*>(Unk_27fb2d8)).m_Value != 0 ||    \
        Unk_172be20(Unk_27fc0a8) == 4) {                                       \
        job->field_220 = nn::pia::Unk_165e060Value<0x6c59>();                  \
        job->field_130 = 4;                                                    \
        Unk_LeaveMesh(job);                                                    \
        return Unk_JobResult(5);                                               \
    }                                                                          \
    UNK_CHECK_JOB(job)

// The mesh of the session that the job is for.
inline Unk_NexMatchMesh* Unk_Mesh(const JointSessionJob* self) {
    const bool next = self->Unk_1726360();
    return Unk_27fc0a8->field_168[next ? Unk_27fc0a8->field_162 == 0 : Unk_27fc0a8->field_162];
}

inline void Unk_StopMesh() { Unk_16dba70(Unk_27fc0a8->field_168[Unk_27fc0a8->field_162 == 0]); }

inline void Unk_SendInvitation(NexMatchJointSessionJob* self) {
    self->field_230 = 5;
    self->field_1f8 = Unk_27fa890->Unk_After(0x4e20);
    Unk_SetStep(self, &Unk_16f9260, "NexMatchJointSessionJob::SendInvitationAsCompanion");
}

// The result that the job ends with where a request has failed with `result`.
inline nn::pia::Unk_165e060 Unk_FinalResult(const nn::pia::Unk_165e060& result) {
    if (nn::pia::Unk_165e060(result) == nn::pia::Unk_165e060Value<0x10c08>())
        return nn::pia::Unk_165e060(0x6c59);
    return result;
}

// Whether the user has cancelled the job.
inline bool Unk_IsCancelled(JointSessionJob* self) {
    Unk_1655080* context = self->field_58;
    if (context == nullptr || !context->field_28)
        return false;
    if (!context->Unk_IsDone())
        Unk_1655290(context);
    self->field_58 = nullptr;
    return true;
}
// Ends the step where the user has cancelled the job.
#define UNK_CHECK_CANCELLED(job)                                               \
    if (Unk_IsCancelled(job)) {                                                \
        Unk_StopMesh();                                                        \
        job->Unk_1725e40();                                                    \
        return Unk_JobResult(1);                                               \
    }

// Ends the job with a result, once the mesh is left.
template <u32 Value>
inline void Unk_Abort(NexMatchJointSessionJob* self, u8 state) {
    self->field_130 = state;
    self->field_220 = nn::pia::Unk_165e060Value<Value>();
    Unk_StopMesh();
    Unk_LeaveMesh(self);
}
inline void Unk_Abort(NexMatchJointSessionJob* self, u8 state, const nn::pia::Unk_165e060& result) {
    self->field_130 = state;
    self->field_220 = result;
    Unk_StopMesh();
    Unk_LeaveMesh(self);
}

// The time since then.
inline s64 Unk_Since(const u64& then) { return Unk_27fa890->field_30 - then; }
inline s64 Unk_Units(s64 units) { return *Unk_165c6b0() * units; }

template <u32 Value>
inline bool Unk_Is(const nn::pia::Unk_165e060& result) {
    return result == nn::pia::Unk_165e060Value<Value>();
}
