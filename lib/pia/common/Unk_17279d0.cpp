// Scope: common
// session::RandomMatchmakeJob (lib/pia/common/Unk_17279d0.h): its constructor
// and destructor (abstract, so its deleting destructor is a trap), its start,
// its steps (named by the strings stored with them), the setters of the
// session's state its derived jobs call, and its cancel. Other names are
// placeholders (lib/pia/README.md).
#include "pia/common/Unk_17279d0.h"

namespace nn {
namespace pia {
namespace session {

// Fails the matchmake with a result: CompleteFailure reports it.
#define RANDOM_MATCHMAKE_FAIL(value)                                                              \
    do {                                                                                          \
        field_6c = Unk_165e060(value);                                                            \
        SetStep(&RandomMatchmakeJob::CompleteFailure,                                             \
                "nn::pia::session::RandomMatchmakeJob::CompleteFailure");                         \
        return {0};                                                                               \
    } while (0)

// The session's states (Unk_172be20) that fail a matchmake, with the result
// each one fails it with.
#define RANDOM_MATCHMAKE_CHECK_STATE()                                                            \
    do {                                                                                          \
        switch (Unk_172be20(Unk_27fc0a8)) {                                                       \
        case 5:                                                                                   \
            RANDOM_MATCHMAKE_FAIL(0xc406);                                                        \
        case 6:                                                                                   \
            RANDOM_MATCHMAKE_FAIL(0xa471);                                                        \
        case 7:                                                                                   \
            RANDOM_MATCHMAKE_FAIL(0xc420);                                                        \
        case 8:                                                                                   \
            RANDOM_MATCHMAKE_FAIL(0xc421);                                                        \
        default:                                                                                  \
            break;                                                                                \
        }                                                                                         \
    } while (0)

// Leaves the mesh, with a result.
#define RANDOM_MATCHMAKE_LEAVE(value)                                                             \
    do {                                                                                          \
        field_6c = Unk_165e060(value);                                                            \
        SetStep(&RandomMatchmakeJob::LeaveMesh, "RandomMatchmakeJob::LeaveMesh");                 \
        return {0};                                                                               \
    } while (0)

// Inline: the current tick.
static inline u64 Now() {
    Unk_165c600 now = {0};
    Unk_165c600_call(&now);
    return now.field_0;
}

// Inline: the milliseconds since a tick.
static inline s64 MillisecondsSince(const u64& start) {
    return static_cast<s64>(Now() - start) / *Unk_165c6b0();
}

// 0x71017279d0
RandomMatchmakeJob::RandomMatchmakeJob()
    : m_Context(nullptr), field_60(0), field_64(0), field_68(false), field_69(false), field_6c(0),
      field_140(0) {}

// 0x7101727a50 (and 0x7101727aa0, deleting: a trap, the class is abstract)
RandomMatchmakeJob::~RandomMatchmakeJob() {
    Unk_1655170_update(reinterpret_cast<u64>(&field_110));
}

// 0x7101727ab0
Unk_165e060 RandomMatchmakeJob::Unk_1727ab0(Unk_1655080* context,
                                            const Unk_1727ab0_arg2* setting) {
    if (context == nullptr || setting == nullptr || m_Context != nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    Unk_165e060 result = vf10(setting);
    if (result.m_Value != 0) {
        return result;
    }
    m_Context = context;
    Unk_1655190_update(reinterpret_cast<Unk_1655190*>(context));
    field_7c = false;
    field_7f = false;
    field_80 = false;
    field_82 = 0;
    field_6c = Unk_165e060Value<0>();
    vf2(true);
    field_140 = Now();
    return Unk_165e060Value<0>();
}

// 0x7101727bf0
common::Unk_165bb20_result RandomMatchmakeJob::MeshStartup() {
    RANDOM_MATCHMAKE_CHECK_STATE();
    Unk_27fc0a8_type* session = Unk_27fc0a8;
    if (field_7f) {
        if (field_68) {
            session->field_8->vf5();
            return vf15(Unk_165e060Value<0x6439>());
        }
        session->field_8->vf5();
        return vf16(Unk_165e060Value<0x6439>());
    }
    if (field_80 && !field_82) {
        session->field_8->vf5();
        return vf16(Unk_165e060Value<0x6439>());
    }
    field_7d = false;
    field_7e = false;
    field_80 = false;
    field_81 = false;
    Unk_165e060 result = session->field_8->vf4(session->field_168[session->field_162]);
    if (result.m_Value != 0) {
        if (field_68) {
            session->field_8->vf5();
            return vf15(result);
        }
        session->field_8->vf5();
        return vf16(result);
    }
    session->field_15d = true;
    vf12();
    return {0};
}

// 0x7101727e90
common::Unk_165bb20_result RandomMatchmakeJob::CompleteFailure() {
    Unk_27fc0a8->field_8->vf5();
    if (Unk_1728c10() || field_6c == Unk_165e060Value<0x6c05>()) {
        Unk_1655290(m_Context);
        field_6c = Unk_165e060Value<0x6c05>();
    } else if (field_6c == Unk_165e060Value<0x10c08>() ||
               field_6c == Unk_165e060Value<0xc406>()) {
        Unk_172de30(Unk_27fc0a8);
        m_Context->Unk_1655220(Unk_165e060Value<0xc406>());
        field_6c = Unk_165e060Value<0xc406>();
    } else {
        m_Context->Unk_1655220(field_6c);
    }
    m_Context = nullptr;
    s32 time = MillisecondsSince(field_140);
    if (time >= 0 && time <= 1000000) {
        Unk_27fa8b8.field_11c = time;
    }
    Unk_27fa8b8.field_12e = Unk_172c230(Unk_27fc0a8);
    Unk_27fa8b8.field_12f = Unk_172c220(Unk_27fc0a8);
    Unk_27fa8b8.field_118 = field_6c.m_Value;
    field_60 = 9;
    Unk_16a7cc0_set(reinterpret_cast<Unk_16a7cc0*>(Unk_27fb2d8), false);
    Unk_16a7c70_set(reinterpret_cast<Unk_16a7c70*>(Unk_27fb2d8), false);
    vf6();
    return {1};
}

// 0x7101728120
common::Unk_165bb20_result RandomMatchmakeJob::CreateMesh() {
    Unk_165e060 result = Unk_16a6320(Unk_27fb2d8);
    if (result.m_Value != 0) {
        Unk_27fc0a8->field_8->vf5();
        return vf15(result);
    }
    Unk_16a7cc0_set(reinterpret_cast<Unk_16a7cc0*>(Unk_27fb2d8), true);
    SetStep(&RandomMatchmakeJob::WaitCreateMesh, "RandomMatchmakeJob::WaitCreateMesh");
    return {5};
}

// 0x71017281f0
common::Unk_165bb20_result RandomMatchmakeJob::WaitCreateMesh() {
    RANDOM_MATCHMAKE_CHECK_STATE();
    if (!Unk_16a63d0_check(reinterpret_cast<Unk_16a63d0*>(Unk_27fb2d8))) {
        return {5};
    }
    Unk_27fc0a8_type* session = Unk_27fc0a8;
    Unk_165e060 result = Unk_16a6400(Unk_27fb2d8);
    if (result.m_Value != 0) {
        session->field_8->vf5();
        return vf15(result);
    }
    session->field_d4 = 2;
    Unk_172c670(session, 1, 0, Unk_165e060Value<0>());
    if (!Unk_172cd70(session)) {
        session->field_8->vf5();
        return vf15(Unk_165e060Value<0x10c08>());
    }
    session->field_15d = false;
    session->field_b8->Unk_1735690();
    vf13();
    return {0};
}

// 0x7101728420
common::Unk_165bb20_result RandomMatchmakeJob::GetStationConnection() {
    RANDOM_MATCHMAKE_CHECK_STATE();
    Unk_27fc0a8_type* session = Unk_27fc0a8;
    u8 index = session->field_162;
    Unk_27fc0a8_network* network = session->field_168[index];
    u32 value = session->field_180[index];
    transport::StationLocation location;
    field_90.Unk_1749960(location);
    Unk_165e060 result = network->vf20(&field_110, value);
    if (result.m_Value != 0) {
        Unk_27fc0a8->field_8->vf5();
        return vf16(result);
    }
    SetStep(&RandomMatchmakeJob::WaitGetStationConnection,
            "RandomMatchmakeJob::WaitGetStationConnection");
    return {5};
}

// 0x71017285d0
common::Unk_165bb20_result RandomMatchmakeJob::WaitGetStationConnection() {
    RANDOM_MATCHMAKE_CHECK_STATE();
    if (!Unk_27fc0a8->field_168[Unk_27fc0a8->field_162]->vf21(&field_90)) {
        return {5};
    }
    if (field_110.m_State == 3) {
        Unk_27fc0a8->field_8->vf5();
        return vf16(field_110.m_Result);
    }
    if (field_110.m_State == 2) {
        field_88 = Unk_1749d80_get(reinterpret_cast<const Unk_1749d80*>(&field_90));
        SetStep(&RandomMatchmakeJob::JoinMesh, "RandomMatchmakeJob::JoinMesh");
        return {0};
    }
    return {5};
}

// 0x7101728770
common::Unk_165bb20_result RandomMatchmakeJob::JoinMesh() {
    RANDOM_MATCHMAKE_CHECK_STATE();
    Unk_165e060 result = Unk_16a7300(Unk_27fb2d8, &field_90);
    if (result.m_Value != 0) {
        Unk_27fa8b8.field_12f = Unk_172c220(Unk_27fc0a8);
        Unk_27fc0a8->field_8->vf5();
        return vf16(result);
    }
    Unk_16a7cc0_set(reinterpret_cast<Unk_16a7cc0*>(Unk_27fb2d8), true);
    SetStep(&RandomMatchmakeJob::WaitJoinMesh, "RandomMatchmakeJob::WaitJoinMesh");
    field_60 = 4;
    return {5};
}

// 0x7101728900
common::Unk_165bb20_result RandomMatchmakeJob::WaitJoinMesh() {
    RANDOM_MATCHMAKE_CHECK_STATE();
    if (Unk_16a73c0_check(reinterpret_cast<Unk_16a73c0*>(Unk_27fb2d8))) {
        Unk_165e060 result = Unk_16a73f0(Unk_27fb2d8);
        if (result.m_Value != 0) {
            if (result == Unk_165e060Value<0x6c05>() &&
                (field_7f || field_80 || field_7d || field_7e || field_81)) {
                result = Unk_165e060Value<0x6439>();
            }
            Unk_27fc0a8->field_8->vf5();
            return vf16(result);
        }
        if (Unk_16a77c0(Unk_27fb2d8).m_Value != 0) {
            field_6c = Unk_165e060Value<0x6439>();
            Unk_27fc0a8->field_8->vf5();
            return vf16(field_6c);
        }
        vf14();
        return {0};
    }
    if (field_7f || field_80 || field_7d || field_7e || field_81 || Unk_1728c10()) {
        Unk_16a7480_call(Unk_27fb2d8);
        return {5};
    }
    if (Unk_16a6bd0_get(reinterpret_cast<Unk_16a6bd0*>(Unk_27fb2d8)) &&
        (Unk_16a7c60_get(reinterpret_cast<Unk_16a7c60*>(Unk_27fb2d8)) ||
         Unk_16a8080_check(reinterpret_cast<Unk_16a8080*>(Unk_27fb2d8))) &&
        Unk_16a8010(Unk_27fb2d8) != 3) {
        field_80 = true;
        Unk_16a7480_call(Unk_27fb2d8);
    }
    return {5};
}

// 0x7101728c10
bool RandomMatchmakeJob::Unk_1728c10() const {
    if (m_Context != nullptr && m_Context->field_28) {
        return true;
    }
    return false;
}

// 0x7101728c30
common::Unk_165bb20_result RandomMatchmakeJob::LeaveMesh() {
    Unk_165e060 result(0);
    if (Unk_16a7b10_check(reinterpret_cast<Unk_16a7b10*>(Unk_27fb2d8))) {
        if (Unk_16a6bd0_get(reinterpret_cast<Unk_16a6bd0*>(Unk_27fb2d8))) {
            result = Unk_16a6a80(Unk_27fb2d8, &field_110);
        } else {
            result = Unk_16a6490(Unk_27fb2d8, &field_110);
        }
    } else {
        result = Unk_16a7510(Unk_27fb2d8, &field_110);
    }
    if (result.m_Value != 0) {
        Unk_27fc0a8->field_8->vf5();
        return vf17();
    }
    SetStep(&RandomMatchmakeJob::WaitLeaveMesh, "RandomMatchmakeJob::WaitLeaveMesh");
    return {5};
}

// 0x7101728d50
// NON_MATCHING: the original puts the result's bytes back together in another
// order (high half, byte 1, byte 0; here high half, byte 0, byte 1). Only a
// constructor in Unk_165bb20_result gives that order, and that breaks the other
// steps that return a virtual call's result.
common::Unk_165bb20_result RandomMatchmakeJob::WaitLeaveMesh() {
    if (field_110.m_State == 1) {
        return {5};
    }
    Unk_27fc0a8->field_8->vf5();
    return vf17();
}

// 0x7101728dd0
common::Unk_165bb20_result RandomMatchmakeJob::CompleteProcess() {
    if (Unk_1728c10()) {
        RANDOM_MATCHMAKE_LEAVE(0x6c05);
    }
    if (field_7f || field_80 || field_7d) {
        RANDOM_MATCHMAKE_LEAVE(0x6439);
    }
    if (Unk_16a6bd0_get(reinterpret_cast<Unk_16a6bd0*>(Unk_27fb2d8)) &&
        (Unk_16a7c60_get(reinterpret_cast<Unk_16a7c60*>(Unk_27fb2d8)) ||
         Unk_16a8080_check(reinterpret_cast<Unk_16a8080*>(Unk_27fb2d8)))) {
        RANDOM_MATCHMAKE_LEAVE(0x6439);
    }
    if (Unk_16a80b0_get(reinterpret_cast<Unk_16a80b0*>(Unk_27fb2d8)) == 0) {
        field_6c = Unk_165e060Value<0x6439>();
        Unk_27fc0a8->field_8->vf5();
        return vf17();
    }
    field_69 = true;
    Unk_27fc0a8_type* session = Unk_27fc0a8;
    session->field_d4 = 2;
    Unk_16c1b60_set(reinterpret_cast<Unk_16c1b60*>(Unk_16a8390_get(Unk_27fb2d8)),
                    session->field_15e[session->field_162]);
    Unk_172c670(session, 1, 0, Unk_165e060Value<0>());
    if (!Unk_172ce30(session)) {
        field_6c = Unk_165e060Value<0x6439>();
        Unk_27fa8b8.field_12f = Unk_172c220(session);
        SetStep(&RandomMatchmakeJob::LeaveMesh, "RandomMatchmakeJob::LeaveMesh");
        return {5};
    }
    session->field_15d = false;
    session->field_b8->Unk_1735840();
    session->field_b8->Unk_1735690();
    s32 time = MillisecondsSince(field_140);
    if (time >= 0 && time <= 1000000) {
        Unk_27fa8b8.field_11c = time;
    }
    Unk_27fa8b8.field_12f = 0xff;
    Unk_27fa8b8.field_118 = field_68 ? 0xffffffff : Unk_165e060Value<0>().m_Value;
    Unk_27fa8b8.field_128 = 0xffffffff;
    Unk_16a7cc0_set(reinterpret_cast<Unk_16a7cc0*>(Unk_27fb2d8), false);
    Unk_16a7c70_set(reinterpret_cast<Unk_16a7c70*>(Unk_27fb2d8), false);
    field_60 = 9;
    m_Context->Unk_16551b0(Unk_165e060Value<0>());
    m_Context = nullptr;
    return {1};
}

// 0x7101729140
void RandomMatchmakeJob::Unk_1729140(u32 state) {
    Unk_27fc0a8->field_d4 = state;
}

// 0x7101729160
void RandomMatchmakeJob::Unk_1729160(u32 state, u32 value, const Unk_165e060& result) {
    Unk_172c670(Unk_27fc0a8, state, value, result);
}

// 0x71017291c0
void RandomMatchmakeJob::vf12() {
    if (field_68) {
        Unk_16c1b60_set(reinterpret_cast<Unk_16c1b60*>(Unk_16a8390_get(Unk_27fb2d8)),
                        Unk_27fc0a8->field_15e[Unk_27fc0a8->field_162]);
        SetStep(&RandomMatchmakeJob::CreateMesh, "RandomMatchmakeJob::CreateMesh");
    } else {
        SetStep(&RandomMatchmakeJob::GetStationConnection,
                "RandomMatchmakeJob::GetStationConnection");
    }
}

// 0x7101729240
void RandomMatchmakeJob::vf11() {}

// 0x7101729250
void RandomMatchmakeJob::vf6() {
    vf11();
    if (m_Context != nullptr) {
        if (m_Context->m_State == 1) {
            Unk_1655290(m_Context);
        }
        m_Context = nullptr;
    }
    if (field_110.m_State == 1) {
        Unk_1655290(&field_110);
    }
    field_110.Unk_1655110();
    field_60 = 0;
    field_64 = 0;
    field_68 = false;
    field_69 = false;
    field_6c = Unk_165e060Value<0>();
    field_7f = false;
    field_80 = false;
    field_7d = false;
    field_7e = false;
    field_81 = false;
    field_7c = false;
    field_88 = 0;
    transport::StationLocation location;
    field_90.Unk_1749960(location);
}

// 0x7101729320
void RandomMatchmakeJob::vf5() {}

// 0x7101729330
void RandomMatchmakeJob::vf8(u32 id, u64 station) {}

}  // namespace session
}  // namespace pia
}  // namespace nn
