#pragma once
// The local network's session jobs (lib/pia/common/Unk_168ef00.cpp), each
// derived from one of the session jobs:
//
// - local::LocalMatchJoinSessionJob (RTTI N2nn3pia5local24LocalMatchJoinSessionJobE,
//   vtable 0x710245a748), from session::JoinSessionJob;
// - local::LocalMatchLeaveSessionJob (N2nn3pia5local25LocalMatchLeaveSessionJobE,
//   vtable 0x710245a808), from session::LeaveSessionJob;
// - local::LocalMatchCreateSessionJob (N2nn3pia5local26LocalMatchCreateSessionJobE,
//   vtable 0x710245a8b8), from session::CreateSessionJob.
//
// The base classes keep the placeholder names their constructors have (after
// their vtables, Unk_<vtable start>), as in lib/pia/common/Unk_168f910.h,
// except session::LeaveSessionJob (lib/pia/common/Unk_1726390.cpp),
// session::DestroySessionJob (Unk_1723400.cpp) and session::CreateSessionJob
// (Unk_1722980.cpp). The steps' names are the strings stored with them
// ("Class::Function"); other names are placeholders (lib/pia/README.md).
#include "pia/common/Unk_16998e0.h"

namespace nn {
namespace pia {
namespace transport {

// Where a station is (lib/pia/common/Unk_1749700.cpp), as far as the jobs use it.
class StationLocation {
public:
    StationLocation();
    virtual ~StationLocation();

    void Unk_1749960(const StationLocation& other);  // copies every field

    u8 _8[0x80 - 0x8];
};
PKMN_SIZE_ASSERT(StationLocation, 0x80);

}  // namespace transport
}  // namespace pia
}  // namespace nn

// One of the networks the object behind Unk_27fc0a8 runs (placeholder; the
// slots lib/pia/common/Unk_168f910.h declares, and the ones these jobs call).
class Unk_27fc0a8_network {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual nn::pia::Unk_165e060 vf3(Unk_1655080* context);  // finds a session to join
    virtual bool vf4(u32* id, bool* host);                    // whether it's found
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual nn::pia::Unk_165e060 vf8(Unk_1655080* context);  // creates it
    virtual bool vf9(u32* value);                            // whether it's created
    virtual void vf10();
    virtual void vf11();
    virtual nn::pia::Unk_165e060 vf12(Unk_1655080* context, u32 value);
    virtual bool vf13();
    virtual nn::pia::Unk_165e060 vf14(Unk_1655080* context, u32 value);  // destroys it
    virtual bool vf15();                                                  // whether it's destroyed
    virtual void vf16();
    virtual void vf17();
    virtual void vf18();
    virtual void vf19();
    virtual nn::pia::Unk_165e060 vf20(Unk_1655080* context, u32 value);  // gets a station's location
    virtual bool vf21(nn::pia::transport::StationLocation* location);     // whether it's got
    virtual nn::pia::Unk_165e060 vf22(Unk_1655080* context, u32 id);  // requests the session's info
    virtual bool vf23();                                               // whether it's got
    virtual void vf24();
    virtual void vf25();
    virtual void vf26();
    virtual void vf27();
    virtual bool vf28();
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
};

namespace nn {
namespace pia {
namespace common {

// The peers' list (lib/pia/common/Unk_1734ed0.h has its other members).
class Unk_1734ed0 {
public:
    void Unk_1735690();
    void Unk_1735840();
    s32 Unk_1735b90(u32 value) const;
};

}  // namespace common

namespace session {

// The session's status check (RTTI N2nn3pia7session21SessionStatusCheckJobE).
class SessionStatusCheckJob : public common::StepSequenceJob {
public:
    Unk_165e060 Unk_1733f00();  // stops it
};

}  // namespace session
}  // namespace pia
}  // namespace nn

// What the object behind Unk_27fc0a8 tells about the session (placeholder).
class Unk_27fc0a8_listener {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual nn::pia::Unk_165e060 vf4(Unk_27fc0a8_network* network);  // a create's mesh starts up
    virtual void vf5();  // the session is being left
};

// A job of the object behind Unk_27fc0a8 (placeholder): a leave stops it with
// a result of its own.
class Unk_27fc0a8_job : public nn::pia::common::StepSequenceJob {
public:
    void Unk_Stop(const nn::pia::Unk_165e060& result) {
        field_fb = true;
        field_100 = result;
    }

    u8 _58[0xfb - 0x58];
    bool field_fb;
    u8 _fc[0x100 - 0xfc];
    nn::pia::Unk_165e060 field_100;
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_job, field_fb, 0xfb);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_job, field_100, 0x100);

// The object behind the global Unk_27fc0a8 (as lib/pia/common/Unk_168f910.h
// declares it): its networks, the current one's index (the other one is the
// buffer) and values per network.
struct Unk_27fc0a8_type {
    u8 _0[0x8];
    Unk_27fc0a8_listener* field_8;
    nn::pia::session::SessionStatusCheckJob* field_10;
    u8 _18[0x70 - 0x18];
    Unk_27fc0a8_job* field_70;
    u8 _78[0xb8 - 0x78];
    nn::pia::common::Unk_1734ed0* field_b8;
    u8 _c0[0xd4 - 0xc0];
    u32 field_d4;  // the host migration's state
    u8 _d8[0x15d - 0xd8];
    bool field_15d;
    u16 field_15e[2];  // per network
    u8 field_162;
    Unk_27fc0a8_network* field_168[3];
    u32 field_180[3];
};
PKMN_OFFSET_ASSERT(Unk_27fc0a8_type, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_type, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_type, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_type, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_type, field_d4, 0xd4);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_type, field_15d, 0x15d);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_type, field_15e, 0x15e);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_type, field_162, 0x162);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_type, field_168, 0x168);
PKMN_OFFSET_ASSERT(Unk_27fc0a8_type, field_180, 0x180);

extern Unk_27fc0a8_type* Unk_27fc0a8;

u32 Unk_172be20(void* self);                          // its state (0 to 9)
void Unk_172e100(Unk_27fc0a8_type* self, u32 value);  // sets the current network's value
void Unk_172e120(Unk_27fc0a8_type* self, u32 value);  // sets the other network's value
void Unk_172e0d0(Unk_27fc0a8_type* self, u32 value);  // sets another value of the current network
void Unk_172e150(Unk_27fc0a8_type* self, u16 value);  // sets a 16-bit value of the current network
bool Unk_172c120(Unk_27fc0a8_type* self);
bool Unk_172c070(Unk_27fc0a8_type* self);
void Unk_172a9f0(Unk_27fc0a8_type* self, u32 value);
void Unk_172de30(Unk_27fc0a8_type* self);
u32 Unk_172c170(Unk_27fc0a8_type* self);              // the other network's value
void Unk_172e0e0(Unk_27fc0a8_type* self, u32 value);  // sets another value of the other network
void Unk_172c670(Unk_27fc0a8_type* self, u32 state, u32 value, nn::pia::Unk_165e060 result);
bool Unk_172cd70(Unk_27fc0a8_type* self);
// Leaf getters of it (lib/nx_middleware/leaf/Unk_1721740.cpp), with types of
// their own; callers use the low 16 bits.
struct Unk_172be60;
struct Unk_172c050;
struct Unk_1734ab0;
u16 Unk_172be60_get(const Unk_172be60* self);
u16 Unk_172c050_call(const Unk_172c050* self);
void Unk_1734ab0_call(Unk_1734ab0* self);

// What runs the jobs (the global Unk_27fa890, lib/pia/common/Unk_1654a80.h):
// the tick it last ran them at.
struct Unk_27fa890_type {
    u8 _0[0x30];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_27fa890_type, field_30, 0x30);
extern Unk_27fa890_type* Unk_27fa890;
const s64* Unk_165c6b0();  // the ticks in a millisecond

// The mesh (the object behind the global Unk_27fb2d8; placeholder type, after
// its getter at 0x71016a8390). The leaf functions that read and set its fields
// (lib/nx_middleware/leaf/Unk_168ab60.cpp) take it as types of their own.
struct Unk_16a8390;
extern Unk_16a8390* Unk_27fb2d8;
struct Unk_16a7b10;
struct Unk_16a6bd0;
struct Unk_16a7cc0;
struct Unk_16a7c70;
bool Unk_16a7b10_check(const Unk_16a7b10* self);
bool Unk_16a6bd0_get(const Unk_16a6bd0* self);
void Unk_16a7cc0_set(Unk_16a7cc0* self, bool value);
void Unk_16a7c70_set(Unk_16a7c70* self, u8 value);
nn::pia::Unk_165e060 Unk_16a6a80(Unk_16a8390* self, Unk_1655080* context);  // leaves, migrating the host
nn::pia::Unk_165e060 Unk_16a7510(Unk_16a8390* self, Unk_1655080* context);  // leaves
nn::pia::Unk_165e060 Unk_16a6490(Unk_16a8390* self, Unk_1655080* context);  // destroys it
nn::pia::Unk_165e060 Unk_16a6200(Unk_16a8390* self, Unk_1655080* context);  // creates it
struct Unk_16c16d0_arg0;
Unk_16c16d0_arg0* Unk_16a8390_get(const Unk_16a8390* self);
struct Unk_16c1b60;
void Unk_16c1b60_set(Unk_16c1b60* self, u32 value);

// The global Unk_27fac38 (lib/pia/common/Unk_174be20.h): how long the last
// leave took, in milliseconds.
struct Unk_27fac38_type {
    u8 _0[0x2e4];
    s32 field_2e4;
};
PKMN_OFFSET_ASSERT(Unk_27fac38_type, field_2e4, 0x2e4);
extern Unk_27fac38_type Unk_27fac38;

// What a LocalMatchCreateSessionJob is created with (placeholder).
class Unk_168f1e0_arg1 {
public:
    bool Unk_1689af0();
    bool Unk_1689b10();
    nn::pia::Unk_165e060 Unk_168a020();
    void Unk_168a370();
};

// The setting a LocalMatchCreateSessionJob creates the session with
// (lib/nx_middleware/leaf/Unk_1721740.cpp).
struct Unk_1723380;
u16 Unk_1723380_get(const Unk_1723380* self);

// What a JoinSessionJob has been through (placeholder).
struct Unk_245f3e8_Flags {
    Unk_245f3e8_Flags()
        : field_0(false), field_1(false), field_2(false), field_3(false), field_4(false), field_5(false),
          field_6(false) {}

    bool field_0;
    bool field_1;
    bool field_2;
    bool field_3;
    bool field_4;
    bool field_5;
    bool field_6;
};

// session::JoinSessionJob (RTTI N2nn3pia7session14JoinSessionJobE, vtable 0x710245f3f8).
class Unk_245f3e8 : public nn::pia::common::StepSequenceJob {
public:
    Unk_245f3e8();
    ~Unk_245f3e8() override;

    void vf5() override;
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual bool vf9();  // the context is being cancelled
    virtual void vf10();  // cancels
    virtual void vf11();
    virtual void vf12() = 0;
    virtual void vf13();
    virtual void vf14();  // the mesh is joined
    virtual nn::pia::common::Unk_165bb20_result vf15(nn::pia::Unk_165e060 result) = 0;  // joining it failed
    virtual nn::pia::common::Unk_165bb20_result vf16() = 0;  // the mesh is left
    virtual nn::pia::common::Unk_165bb20_result vf17() = 0;

    nn::pia::common::Unk_165bb20_result MeshStartup();
    nn::pia::common::Unk_165bb20_result CompleteFailure();
    nn::pia::common::Unk_165bb20_result JoinMesh();
    nn::pia::common::Unk_165bb20_result WaitJoinMesh();
    nn::pia::common::Unk_165bb20_result LeaveMesh();
    nn::pia::common::Unk_165bb20_result WaitDestroyMesh();
    nn::pia::common::Unk_165bb20_result WaitLeaveMeshWithHostMigration();
    nn::pia::common::Unk_165bb20_result WaitLeaveMesh();
    nn::pia::common::Unk_165bb20_result MeshCleanup();
    nn::pia::common::Unk_165bb20_result CompleteProcess();

    Unk_1655080* m_Context;
    Unk_1655080 field_60;
    nn::pia::transport::StationLocation field_90;  // the host's
    u32 field_110;  // the state
    u32 field_114;
    Unk_245f3e8_Flags m_Flags;
    nn::pia::Unk_165e060 field_120;  // why it failed
    u64 field_130;  // when it started (a tick)
};
PKMN_OFFSET_ASSERT(Unk_245f3e8, m_Context, 0x58);
PKMN_OFFSET_ASSERT(Unk_245f3e8, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_245f3e8, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_245f3e8, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_245f3e8, field_114, 0x114);
PKMN_OFFSET_ASSERT(Unk_245f3e8, m_Flags, 0x118);
PKMN_OFFSET_ASSERT(Unk_245f3e8, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_245f3e8, field_130, 0x130);
PKMN_SIZE_ASSERT(Unk_245f3e8, 0x138);

namespace nn {
namespace pia {
namespace session {

// RTTI N2nn3pia7session15LeaveSessionJobE, vtable 0x710245f608 (members in
// lib/pia/common/Unk_1726390.cpp). Abstract: its slot 11 is pure.
class LeaveSessionJob : public common::StepSequenceJob {
public:
    LeaveSessionJob();
    ~LeaveSessionJob() override;

    void vf5() override;
    virtual void vf6();   // leaves the mesh
    virtual void vf7();   // cleans the mesh up
    virtual void vf8();   // leaves the current matchmake session
    virtual void vf9();   // sends the monitoring data
    virtual void vf10();  // the same
    virtual bool vf11() = 0;
    virtual void vf12();
    virtual void vf13();  // leaves the current matchmake session
    // The host migration's timeout, in milliseconds. Inline in the original:
    // the copy the vtables use is the LAN job's TU's
    // (lib/pia/common/Unk_166a5c0.cpp).
    virtual s32 vf14();
    virtual void vf15();

    Unk_165e060 Unk_1726430(Unk_1655080* context);  // starts it
    common::Unk_165bb20_result WaitForcedTerminatingOfJointSessionJob();
    common::Unk_165bb20_result SendMonitoringData();
    common::Unk_165bb20_result LeaveMesh();
    common::Unk_165bb20_result WaitLeaveMeshWithHostMigration();
    common::Unk_165bb20_result WaitLeaveMesh();
    common::Unk_165bb20_result WaitHostMigrated();
    common::Unk_165bb20_result MeshCleanup();
    common::Unk_165bb20_result LeaveCurrentMatchmakeSession();
    common::Unk_165bb20_result WaitLeaveCurrentMatchmakeSession();
    common::Unk_165bb20_result CompleteProcess();
    common::Unk_165bb20_result LeaveBufferMatchmakeSession();
    common::Unk_165bb20_result WaitLeaveBufferMatchmakeSession();
    void Unk_1727330();  // cancels and resets

    Unk_1655080* m_Context;
    Unk_1655080 field_60;
    u64 field_90;  // when the host migration times out (a tick)
    bool field_98;  // the mesh is left with a host migration
    u64 field_a0;  // when it started (a tick)
};
PKMN_OFFSET_ASSERT(LeaveSessionJob, m_Context, 0x58);
PKMN_OFFSET_ASSERT(LeaveSessionJob, field_60, 0x60);
PKMN_OFFSET_ASSERT(LeaveSessionJob, field_90, 0x90);
PKMN_OFFSET_ASSERT(LeaveSessionJob, field_98, 0x98);
PKMN_OFFSET_ASSERT(LeaveSessionJob, field_a0, 0xa0);
PKMN_SIZE_ASSERT(LeaveSessionJob, 0xa8);

// RTTI N2nn3pia7session17DestroySessionJobE, vtable 0x710245f378 (members in
// lib/pia/common/Unk_1723400.cpp; lib/pia/common/Unk_168f910.h declares it
// too, for local::LocalMatchDestroySessionJob). Abstract: its slots 7 to 9 are
// pure.
// claims nn::pia::session::DestroySessionJob
class DestroySessionJob : public common::StepSequenceJob {
public:
    DestroySessionJob();
    ~DestroySessionJob() override;

    void vf5() override;
    virtual void vf6();  // cancels
    virtual Unk_165e060 vf7() = 0;
    virtual void vf8() = 0;  // picks the step after DestroyMesh's
    virtual void vf9() = 0;  // picks the step after MeshCleanup

    Unk_165e060 Unk_1723490(Unk_1655080* context);  // starts it
    common::Unk_165bb20_result WaitForcedTerminatingOfJointSessionJob();
    common::Unk_165bb20_result SendMonitoringData();
    common::Unk_165bb20_result DestroyMesh();
    common::Unk_165bb20_result WaitDestroyMesh();
    common::Unk_165bb20_result MeshCleanup();
    common::Unk_165bb20_result CompleteProcess();

    Unk_1655080* m_Context;
    Unk_1655080 field_60;
    u64 field_90;   // when it started (a tick)
    bool field_98;  // DestroyMesh leaves the mesh as it is
};
PKMN_OFFSET_ASSERT(DestroySessionJob, m_Context, 0x58);
PKMN_OFFSET_ASSERT(DestroySessionJob, field_60, 0x60);
PKMN_OFFSET_ASSERT(DestroySessionJob, field_90, 0x90);
PKMN_OFFSET_ASSERT(DestroySessionJob, field_98, 0x98);
PKMN_SIZE_ASSERT(DestroySessionJob, 0xa0);

}  // namespace session
}  // namespace pia
}  // namespace nn

namespace nn {
namespace pia {
namespace session {

// RTTI N2nn3pia7session16CreateSessionJobE, vtable 0x710245f288 (members in
// lib/pia/common/Unk_1722980.cpp). Abstract: its slots 7 to 9 are pure.
// claims nn::pia::session::CreateSessionJob
class CreateSessionJob : public common::StepSequenceJob {
public:
    CreateSessionJob();
    ~CreateSessionJob() override;

    void vf5() override;
    virtual void vf6();  // cancels
    virtual Unk_165e060 vf7(const Unk_1723380* setting) = 0;
    virtual void vf8() = 0;                                         // the mesh is created
    virtual common::Unk_165bb20_result vf9(Unk_165e060 result) = 0;  // it failed

    Unk_165e060 Unk_1722a30(Unk_1655080* context, const Unk_1723380* setting);  // starts it
    common::Unk_165bb20_result MeshStartup();
    common::Unk_165bb20_result CompleteFailure();
    common::Unk_165bb20_result CreateMesh();
    common::Unk_165bb20_result WaitCreateMesh();
    common::Unk_165bb20_result CompleteProcess();
    void Unk_17231d0(u32 state);  // sets the session's host migration state
    void Unk_17231f0(u32 state, u32 value, Unk_165e060 result);

    Unk_1655080* m_Context;
    Unk_1655080 field_60;
    Unk_165e060 field_90;  // why it failed
};
PKMN_OFFSET_ASSERT(CreateSessionJob, m_Context, 0x58);
PKMN_OFFSET_ASSERT(CreateSessionJob, field_60, 0x60);
PKMN_OFFSET_ASSERT(CreateSessionJob, field_90, 0x90);
PKMN_SIZE_ASSERT(CreateSessionJob, 0xa0);

}  // namespace session
}  // namespace pia
}  // namespace nn

namespace nn {
namespace pia {
namespace local {

class LocalMatchJoinSessionJob : public Unk_245f3e8 {
public:
    void vf14() override;
    common::Unk_165bb20_result vf15(Unk_165e060 result) override;
    common::Unk_165bb20_result vf16() override;
    common::Unk_165bb20_result vf17() override;

    common::Unk_165bb20_result LeaveMatchmakeSession();
    common::Unk_165bb20_result WaitLeaveMatchmake();

    Unk_27fc0a8_network* m_Network;
    void* m_Owner;
};
PKMN_OFFSET_ASSERT(LocalMatchJoinSessionJob, m_Network, 0x138);
PKMN_OFFSET_ASSERT(LocalMatchJoinSessionJob, m_Owner, 0x140);
PKMN_SIZE_ASSERT(LocalMatchJoinSessionJob, 0x148);

class LocalMatchLeaveSessionJob : public session::LeaveSessionJob {
public:
    explicit LocalMatchLeaveSessionJob(void* owner);
    ~LocalMatchLeaveSessionJob() override;

    void vf5() override;
    void vf10() override;
    bool vf11() override;

    void* m_Owner;
};
PKMN_OFFSET_ASSERT(LocalMatchLeaveSessionJob, m_Owner, 0xa8);
PKMN_SIZE_ASSERT(LocalMatchLeaveSessionJob, 0xb0);

class LocalMatchCreateSessionJob : public session::CreateSessionJob {
public:
    explicit LocalMatchCreateSessionJob(Unk_168f1e0_arg1* owner);
    ~LocalMatchCreateSessionJob() override;

    void vf6() override;
    Unk_165e060 vf7(const Unk_1723380* setting) override;
    void vf8() override;
    common::Unk_165bb20_result vf9(Unk_165e060 result) override;

    common::Unk_165bb20_result CreateLocalNetwork();
    common::Unk_165bb20_result WaitCreateLocalNetwork();
    common::Unk_165bb20_result StartLocalSession();
    common::Unk_165bb20_result StopLocalSession();
    common::Unk_165bb20_result DestroyLocalNetwork();
    common::Unk_165bb20_result WaitDestroyLocalNetwork();
    common::Unk_165bb20_result CompleteFailure();

    Unk_27fc0a8_network* m_Network;
    Unk_168f1e0_arg1* m_Owner;
    Unk_165e060 m_Result;
};
PKMN_OFFSET_ASSERT(LocalMatchCreateSessionJob, m_Network, 0xa0);
PKMN_OFFSET_ASSERT(LocalMatchCreateSessionJob, m_Owner, 0xa8);
PKMN_OFFSET_ASSERT(LocalMatchCreateSessionJob, m_Result, 0xb0);
PKMN_SIZE_ASSERT(LocalMatchCreateSessionJob, 0xc0);

}  // namespace local
}  // namespace pia
}  // namespace nn
