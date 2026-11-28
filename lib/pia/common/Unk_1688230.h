#pragma once
// Two of the local network's jobs (lib/pia/common/Unk_1688230.cpp and
// Unk_1688a70.cpp):
//
// - local::LocalCreateNetworkJob (RTTI N2nn3pia5local21LocalCreateNetworkJobE,
//   vtable 0x7102459d48);
// - local::LocalEventCheckBackgroundJob (RTTI
//   N2nn3pia5local28LocalEventCheckBackgroundJobE, vtable 0x7102459e98).
//
// Both derive from common::StepSequenceJob. The steps' names are the strings
// stored with them ("Class::Function"), and the GOT slots each step's pointer
// is loaded from hold the functions they name. Other names are placeholders
// (lib/pia/README.md).
//
// lib/pia/common/Unk_1697a00.h declares the same classes for the other jobs,
// but its LocalBackgroundProcessJob has slot 6 without the parameter and
// result LocalCreateNetworkJob calls it with, so this header declares what
// these files need itself, as that one does.
#include "pia/common/Unk_165e060.h"

// What a job reports back to (placeholder type, after its constructor
// 0x7101655080): a state (1 running, 2 done, 3 failed, 4 cancelled), a result
// and a callback (as lib/pia/common/Unk_1697a00.h declares it).
struct Unk_1655190;
struct Unk_1655330;
struct Unk_1655080 {
    Unk_1655080();

    void Unk_1655110();                             // reset
    void Unk_16551b0(nn::pia::Unk_165e060 result);  // state 2, callback
    void Unk_1655220(nn::pia::Unk_165e060 result);  // state 3, callback

    u32 m_State;
    nn::pia::Unk_165e060 m_Result;
    void (*m_Callback)(nn::pia::Unk_165e060 result, void* arg);
    void* m_CallbackArg;
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1655080, m_Result, 0x4);
PKMN_OFFSET_ASSERT(Unk_1655080, m_Callback, 0x18);
PKMN_OFFSET_ASSERT(Unk_1655080, m_CallbackArg, 0x20);
PKMN_OFFSET_ASSERT(Unk_1655080, field_28, 0x28);
PKMN_SIZE_ASSERT(Unk_1655080, 0x30);
void Unk_1655170_update(u64 self);          // its destructor (empty)
u32 Unk_1655190_update(Unk_1655190* self);  // state 1
void Unk_1655330_set(Unk_1655330* self);    // asks it to cancel (field_28)

namespace nn {
namespace pia {
namespace common {

// A job's base (common::Job, RTTI N2nn3pia6common3JobE; vtable 0x7102456ef8).
class Unk_1655760 {
public:
    Unk_1655760();
    virtual ~Unk_1655760();

    virtual void vf2(bool arg);
    virtual void vf3() = 0;

    void Unk_1655850(bool arg);  // starts it

    u32 field_8;
    u32 field_c;
    void* field_10;
    void* field_18;
    void* field_20;
};
PKMN_SIZE_ASSERT(Unk_1655760, 0x28);

// What a step returns (placeholder: StepSequenceJob's vf3, 0x710165bb20, takes
// it apart): 0 runs the next step at once, 1 ends the job, 5 waits.
struct Unk_165bb20_result {
    u8 m_Kind;
    u8 field_1;
    u16 field_2;
};
PKMN_SIZE_ASSERT(Unk_165bb20_result, 0x4);

// A job that runs one step at a time: the member function in m_Step, with its
// name.
class StepSequenceJob : public Unk_1655760 {
public:
    typedef Unk_165bb20_result (StepSequenceJob::*StepFunc)();

    StepSequenceJob();
    ~StepSequenceJob() override;

    void vf2(bool arg) override;
    void vf3() override;
    virtual void vf4();
    virtual void vf5();

    // RTTI N2nn3pia6common15StepSequenceJob4StepE.
    class Step {
    public:
        virtual ~Step();
        virtual void vf2();

        StepFunc m_Func;
        const char* m_Name;
    };

    template <typename T>
    void SetStep(Unk_165bb20_result (T::*step)(), const char* name) {
        m_Step.m_Func = static_cast<StepFunc>(step);
        m_Step.m_Name = name;
    }

    Step m_Step;
    u8 field_48;
    u8 _49[0x58 - 0x49];
};
PKMN_OFFSET_ASSERT(StepSequenceJob, m_Step, 0x28);
PKMN_OFFSET_ASSERT(StepSequenceJob, field_48, 0x48);
PKMN_SIZE_ASSERT(StepSequenceJob, 0x58);

}  // namespace common

namespace local {

// local::LocalBackgroundProcessJob (RTTI N2nn3pia5local25LocalBackgroundProcessJobE,
// vtable 0x7102459bf0): abstract, slots 6 to 13 are pure. Slot 6 starts the
// network's creation (what LocalCreateNetworkJob's vf6 calls it with).
class LocalBackgroundProcessJob : public common::StepSequenceJob {
public:
    virtual Unk_165e060 vf6(Unk_1655080* context) = 0;
};

// local::LocalProtocol (RTTI N2nn3pia5local13LocalProtocolE), as these jobs use
// it.
class LocalProtocol {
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
    virtual void vf23();
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual void vf28();
    virtual void vf29();
    virtual void vf30();
    virtual void vf31();
    virtual void vf32();
    virtual void vf33();
    virtual void vf34();
    virtual void vf35();
    virtual void vf36();
    virtual void vf37();
    virtual void vf38();
    virtual void vf39();
    virtual void vf40();
    virtual void vf41();
    virtual void vf42();
    virtual void vf43();
    virtual void vf44();
    virtual void vf45();
    virtual void vf46();
    virtual void vf47();
    virtual void vf48();  // updates the connection status

    u8 _8[0x400 - 0x8];
    LocalBackgroundProcessJob* field_400;
    u8 _408[0x47d - 0x408];
    u8 field_47d;
    u8 _47e[0x569 - 0x47e];
    u8 field_569;
};
PKMN_OFFSET_ASSERT(LocalProtocol, field_400, 0x400);
PKMN_OFFSET_ASSERT(LocalProtocol, field_47d, 0x47d);
PKMN_OFFSET_ASSERT(LocalProtocol, field_569, 0x569);

class LocalCreateNetworkJob : public common::StepSequenceJob {
public:
    explicit LocalCreateNetworkJob(LocalProtocol* protocol);
    ~LocalCreateNetworkJob() override;

    void vf5() override;
    virtual Unk_165e060 vf6(Unk_1655080* context);  // starts it

    common::Unk_165bb20_result WaitCreateNetwork();
    // 0x7101688620, a leaf: Unk_1688620_get in lib/nx_middleware/leaf/Unk_1687070.cpp.
    common::Unk_165bb20_result WaitForCancel();
    void Unk_1688590();  // cancels it

    Unk_1655080* m_Context;
    Unk_1655080* m_JobContext;
    LocalProtocol* m_Protocol;
};
PKMN_OFFSET_ASSERT(LocalCreateNetworkJob, m_Context, 0x58);
PKMN_OFFSET_ASSERT(LocalCreateNetworkJob, m_JobContext, 0x60);
PKMN_OFFSET_ASSERT(LocalCreateNetworkJob, m_Protocol, 0x68);
PKMN_SIZE_ASSERT(LocalCreateNetworkJob, 0x70);

class LocalEventCheckBackgroundJob : public common::StepSequenceJob {
public:
    explicit LocalEventCheckBackgroundJob(LocalProtocol* protocol);
    ~LocalEventCheckBackgroundJob() override;

    void vf5() override;

    Unk_165e060 Unk_1688b10(Unk_1655080* context);  // starts it
    common::Unk_165bb20_result UpdateConnectionStatus();
    void Unk_1688c40();  // ends it

    Unk_1655080* m_Context;
    LocalProtocol* m_Protocol;
};
PKMN_OFFSET_ASSERT(LocalEventCheckBackgroundJob, m_Context, 0x58);
PKMN_OFFSET_ASSERT(LocalEventCheckBackgroundJob, m_Protocol, 0x60);
PKMN_SIZE_ASSERT(LocalEventCheckBackgroundJob, 0x68);

}  // namespace local
}  // namespace pia
}  // namespace nn
