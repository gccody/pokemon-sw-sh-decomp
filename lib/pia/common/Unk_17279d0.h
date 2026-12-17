#pragma once
// session::RandomMatchmakeJob (RTTI N2nn3pia7session18RandomMatchmakeJobE,
// vtable 0x710245f790; members in lib/pia/common/Unk_17279d0.cpp): the
// session's random matchmake. A derived job finds or creates the matchmake
// session (its slot 10 starts that), then the mesh is created (by the host) or
// joined. Abstract: its slots 10 and 13 to 17 are pure. The steps' names are
// the strings stored with them ("Class::Function"); other names are
// placeholders (lib/pia/README.md).
#include "pia/common/Unk_168ef00.h"

namespace nn {
namespace pia {
namespace transport {

// Where a station is (lib/pia/common/Unk_1749700.cpp), as far as the job uses it.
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

// A StationLocation's field_68, a leaf getter (lib/nx_middleware/leaf) with a
// type of its own.
struct Unk_1749d80;
u64 Unk_1749d80_get(const Unk_1749d80* self);

// The system tick (lib/nx_middleware/leaf/Unk_16598a0.cpp).
struct Unk_165c600 {
    u64 field_0;
};
PKMN_SIZE_ASSERT(Unk_165c600, 0x8);
void Unk_165c600_call(Unk_165c600* self);  // reads the tick

// What the mesh (Unk_27fb2d8) does for a matchmake (placeholders; the leaf
// getters are in lib/nx_middleware/leaf/Unk_168ab60.cpp).
nn::pia::Unk_165e060 Unk_16a6320(Unk_16a8390* self);  // creates the mesh
struct Unk_16a63d0;
bool Unk_16a63d0_check(const Unk_16a63d0* self);      // it's created
nn::pia::Unk_165e060 Unk_16a6400(Unk_16a8390* self);  // how creating it went
nn::pia::Unk_165e060 Unk_16a7300(Unk_16a8390* self,
                                 const nn::pia::transport::StationLocation* host);  // joins it
struct Unk_16a73c0;
bool Unk_16a73c0_check(const Unk_16a73c0* self);      // the join ended
nn::pia::Unk_165e060 Unk_16a73f0(Unk_16a8390* self);  // how joining went
nn::pia::Unk_165e060 Unk_16a77c0(Unk_16a8390* self);
nn::pia::Unk_165e060 Unk_16a7480_call(void* self);    // stops the join
struct Unk_16a7c60;
bool Unk_16a7c60_get(const Unk_16a7c60* self);
struct Unk_16a8080;
bool Unk_16a8080_check(const Unk_16a8080* self);
s32 Unk_16a8010(Unk_16a8390* self);
struct Unk_16a80b0;
u32 Unk_16a80b0_get(const Unk_16a80b0* self);

// The session's (placeholders).
u32 Unk_172c220(Unk_27fc0a8_type* self);
u32 Unk_172c230(Unk_27fc0a8_type* self);
bool Unk_172ce30(Unk_27fc0a8_type* self);

// The monitoring data a matchmake fills in (the global Unk_27fa8b8;
// placeholder type).
struct Unk_27fa8b8_type {
    u8 _0[0x118];
    u32 field_118;  // the result
    u32 field_11c;  // how long it took, in milliseconds
    u8 _120[0x128 - 0x120];
    u32 field_128;
    u8 _12c[0x12e - 0x12c];
    u8 field_12e;
    u8 field_12f;
};
PKMN_OFFSET_ASSERT(Unk_27fa8b8_type, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_27fa8b8_type, field_11c, 0x11c);
PKMN_OFFSET_ASSERT(Unk_27fa8b8_type, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_27fa8b8_type, field_12e, 0x12e);
PKMN_OFFSET_ASSERT(Unk_27fa8b8_type, field_12f, 0x12f);
extern Unk_27fa8b8_type Unk_27fa8b8;

// What a random matchmake is started with (placeholder: only the slots the
// LAN job calls).
class Unk_1727ab0_arg2 {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual const Unk_1723380* vf8() const;  // the session's setting
    virtual void* vf9(u32 index) const;  // the entries
    virtual u8 vf10() const;             // how many
};

namespace nn {
namespace pia {
namespace session {

// claims nn::pia::session::RandomMatchmakeJob
class RandomMatchmakeJob : public common::StepSequenceJob {
public:
    RandomMatchmakeJob();
    ~RandomMatchmakeJob() override;

    void vf5() override;
    virtual void vf6();  // cancels
    // Inline in the original (these two): the copies the vtables use are the
    // LAN job's TU's (lib/pia/common/Unk_166b650.cpp).
    virtual u32 vf7();  // the state
    virtual void vf8(u32 id, u64 station);  // a station left the matchmake session
    virtual void vf9();
    virtual Unk_165e060 vf10(const Unk_1727ab0_arg2* setting) = 0;  // starts the matchmake
    virtual void vf11();
    virtual void vf12();                                             // the step after MeshStartup
    virtual void vf13() = 0;                                         // the mesh is created
    virtual void vf14() = 0;                                         // the mesh is joined
    virtual common::Unk_165bb20_result vf15(Unk_165e060 result) = 0;  // the host failed
    virtual common::Unk_165bb20_result vf16(Unk_165e060 result) = 0;  // a client failed
    virtual common::Unk_165bb20_result vf17() = 0;                    // the mesh is left

    Unk_165e060 Unk_1727ab0(Unk_1655080* context, const Unk_1727ab0_arg2* setting);  // starts it
    common::Unk_165bb20_result MeshStartup();
    common::Unk_165bb20_result CompleteFailure();
    common::Unk_165bb20_result CreateMesh();
    common::Unk_165bb20_result WaitCreateMesh();
    common::Unk_165bb20_result GetStationConnection();
    common::Unk_165bb20_result WaitGetStationConnection();
    common::Unk_165bb20_result JoinMesh();
    common::Unk_165bb20_result WaitJoinMesh();
    bool Unk_1728c10() const;  // the context is being cancelled
    common::Unk_165bb20_result LeaveMesh();
    common::Unk_165bb20_result WaitLeaveMesh();
    common::Unk_165bb20_result CompleteProcess();
    void Unk_1729140(u32 state);  // sets the session's host migration state
    void Unk_1729160(u32 state, u32 value, const Unk_165e060& result);

    Unk_1655080* m_Context;
    u32 field_60;  // the state
    u32 field_64;
    bool field_68;  // this station hosts the mesh
    bool field_69;
    Unk_165e060 field_6c;  // why it failed
    bool field_7c;
    bool field_7d;
    bool field_7e;
    bool field_7f;
    bool field_80;
    bool field_81;
    u8 field_82;  // how many times the matchmake was retried
    u64 field_88;
    transport::StationLocation field_90;  // the host's
    Unk_1655080 field_110;
    u64 field_140;  // when it started (a tick)
};
PKMN_OFFSET_ASSERT(RandomMatchmakeJob, m_Context, 0x58);
PKMN_OFFSET_ASSERT(RandomMatchmakeJob, field_60, 0x60);
PKMN_OFFSET_ASSERT(RandomMatchmakeJob, field_64, 0x64);
PKMN_OFFSET_ASSERT(RandomMatchmakeJob, field_68, 0x68);
PKMN_OFFSET_ASSERT(RandomMatchmakeJob, field_69, 0x69);
PKMN_OFFSET_ASSERT(RandomMatchmakeJob, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(RandomMatchmakeJob, field_7c, 0x7c);
PKMN_OFFSET_ASSERT(RandomMatchmakeJob, field_82, 0x82);
PKMN_OFFSET_ASSERT(RandomMatchmakeJob, field_88, 0x88);
PKMN_OFFSET_ASSERT(RandomMatchmakeJob, field_90, 0x90);
PKMN_OFFSET_ASSERT(RandomMatchmakeJob, field_110, 0x110);
PKMN_OFFSET_ASSERT(RandomMatchmakeJob, field_140, 0x140);
PKMN_SIZE_ASSERT(RandomMatchmakeJob, 0x148);

}  // namespace session
}  // namespace pia
}  // namespace nn
