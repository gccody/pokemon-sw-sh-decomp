// Scope: common
// session::LeaveSessionJob (lib/pia/common/Unk_168ef00.h): its constructor and
// destructor (abstract, so its deleting destructor is a trap), its start, its
// steps and the setters that pick them (named by the strings stored with
// them), and its cancel. Other names are placeholders (lib/pia/README.md).
#include "pia/common/Unk_168ef00.h"

namespace nn {
namespace pia {
namespace session {

// The session's states (Unk_172be20) that end a leave at once: the session is
// told, and the job only sends its monitoring data.
static bool Unk_IsSessionLost() {
    switch (Unk_172be20(Unk_27fc0a8)) {
    case 5:
    case 7:
    case 8:
    case 9:
        return true;
    default:
        return false;
    }
}

#define LEAVE_SESSION_LOST()                                                                      \
    do {                                                                                          \
        Unk_27fc0a8->field_8->vf5();                                                              \
        SetStep(&LeaveSessionJob::SendMonitoringData,                                             \
                "nn::pia::session::LeaveSessionJob::SendMonitoringData");                         \
        return {0};                                                                               \
    } while (0)

// 0x7101726390
LeaveSessionJob::LeaveSessionJob() : m_Context(nullptr), field_90(0), field_a0(0) {}

// 0x71017263e0 (and 0x7101726420, deleting: a trap, the class is abstract)
LeaveSessionJob::~LeaveSessionJob() {
    Unk_1655170_update(reinterpret_cast<u64>(&field_60));
}

// 0x7101726430
Unk_165e060 LeaveSessionJob::Unk_1726430(Unk_1655080* context) {
    if (m_Context != nullptr) {
        return Unk_165e060Value<0x10c08>();
    }
    if (Unk_16a7b10_check(reinterpret_cast<const Unk_16a7b10*>(Unk_27fb2d8)) &&
        !Unk_16a6bd0_get(reinterpret_cast<const Unk_16a6bd0*>(Unk_27fb2d8))) {
        return Unk_165e060Value<0x10c08>();
    }
    m_Context = context;
    Unk_1655190_update(reinterpret_cast<Unk_1655190*>(context));
    field_98 = false;
    vf2(true);
    field_a0 = Unk_27fa890->field_30;
    Unk_27fc0a8_type* session = Unk_27fc0a8;
    if (session->field_70 != nullptr) {
        session->field_70->Unk_Stop(Unk_165e060Value<0x6c05>());
    }
    if (session->field_10 != nullptr && session->field_10->Unk_16559c0()) {
        session->field_10->field_48 = true;
    }
    SetStep(&LeaveSessionJob::WaitForcedTerminatingOfJointSessionJob,
            "LeaveSessionJob::WaitForcedTerminatingOfJointSessionJob");
    return Unk_165e060Value<0>();
}

// 0x7101726590
common::Unk_165bb20_result LeaveSessionJob::WaitForcedTerminatingOfJointSessionJob() {
    if (Unk_IsSessionLost()) {
        LEAVE_SESSION_LOST();
    }
    Unk_27fc0a8_type* session = Unk_27fc0a8;
    if (session->field_70 != nullptr && session->field_70->Unk_16559c0()) {
        return {5};
    }
    if (session->field_10 != nullptr) {
        if (session->field_10->Unk_16559c0() && session->field_10->Unk_1655950() != 2) {
            return {5};
        }
        Unk_1734ab0_call(reinterpret_cast<Unk_1734ab0*>(session->field_10));
    }
    if (Unk_172c120(session) && Unk_172c070(session) && session->field_d4 == 4) {
        vf6();
        return {0};
    }
    SetStep(&LeaveSessionJob::LeaveMesh, "LeaveSessionJob::LeaveMesh");
    return {0};
}

// 0x71017266d0
common::Unk_165bb20_result LeaveSessionJob::SendMonitoringData() {
    s64 elapsed = Unk_27fa890->field_30 - field_a0;
    s32 time = elapsed / *Unk_165c6b0();
    if (time >= 0) {
        Unk_27fac38.field_2e4 = time;
    }
    Unk_16a7cc0_set(reinterpret_cast<Unk_16a7cc0*>(Unk_27fb2d8), false);
    Unk_16a7c70_set(reinterpret_cast<Unk_16a7c70*>(Unk_27fb2d8), true);
    SetStep(&LeaveSessionJob::CompleteProcess, "LeaveSessionJob::CompleteProcess");
    return {4, 0, 50};
}

// 0x7101726760
common::Unk_165bb20_result LeaveSessionJob::LeaveMesh() {
    if (Unk_IsSessionLost()) {
        LEAVE_SESSION_LOST();
    }
    Unk_16a7cc0_set(reinterpret_cast<Unk_16a7cc0*>(Unk_27fb2d8), true);
    if (Unk_16a7b10_check(reinterpret_cast<const Unk_16a7b10*>(Unk_27fb2d8)) &&
        Unk_172c120(Unk_27fc0a8)) {
        if (Unk_172be60_get(reinterpret_cast<const Unk_172be60*>(Unk_27fc0a8)) == 1) {
            field_98 = true;
        }
        Unk_165e060 result = Unk_16a6a80(Unk_27fb2d8, &field_60);
        if (result.m_Value != 0) {
            vf7();
            return {0};
        }
        SetStep(&LeaveSessionJob::WaitLeaveMeshWithHostMigration,
                "LeaveSessionJob::WaitLeaveMeshWithHostMigration");
    } else {
        Unk_165e060 result = Unk_16a7510(Unk_27fb2d8, &field_60);
        if (Unk_27fc0a8->field_15d) {
            Unk_27fc0a8->field_15d = false;
        }
        if (result.m_Value != 0) {
            vf7();
            return {0};
        }
        SetStep(&LeaveSessionJob::WaitLeaveMesh, "LeaveSessionJob::WaitLeaveMesh");
    }
    return {5};
}

// 0x71017268c0
void LeaveSessionJob::vf6() {
    SetStep(&LeaveSessionJob::LeaveMesh, "LeaveSessionJob::LeaveMesh");
}

// 0x71017268e0
common::Unk_165bb20_result LeaveSessionJob::WaitLeaveMeshWithHostMigration() {
    if (Unk_IsSessionLost()) {
        LEAVE_SESSION_LOST();
    }
    if (field_60.m_State != 2 && field_60.m_State != 3 && field_60.m_State != 4) {
        return {5};
    }
    if (field_98) {
        vf7();
        return {0};
    }
    Unk_27fa890_type* jobs = Unk_27fa890;
    s32 timeout = vf14();
    field_90 = *Unk_165c6b0() * timeout + jobs->field_30;
    SetStep(&LeaveSessionJob::WaitHostMigrated, "LeaveSessionJob::WaitHostMigrated");
    return {0};
}

// 0x7101726a10
common::Unk_165bb20_result LeaveSessionJob::WaitLeaveMesh() {
    if (Unk_IsSessionLost()) {
        LEAVE_SESSION_LOST();
    }
    if (field_60.m_State != 2 && field_60.m_State != 3 && field_60.m_State != 4) {
        return {5};
    }
    vf7();
    return {0};
}

// 0x7101726ad0
common::Unk_165bb20_result LeaveSessionJob::WaitHostMigrated() {
    if (Unk_IsSessionLost()) {
        LEAVE_SESSION_LOST();
    }
    if (Unk_172be20(Unk_27fc0a8) == 6) {
        LEAVE_SESSION_LOST();
    }
    Unk_27fa890_type* jobs = Unk_27fa890;
    if (field_90 <= jobs->field_30) {
        vf12();
        return {0};
    }
    Unk_27fc0a8_type* session = Unk_27fc0a8;
    u32 other = session->field_162 == 0;
    bool migrated;
    if (session->field_180[other] != 0) {
        if (!session->field_168[other]->vf28()) {
            if (session->field_168[session->field_162]->vf28()) {
                session->field_b8->Unk_1735b90(session->field_180[session->field_162]);
            }
            vf7();
            return {0};
        }
        migrated = session->field_d4 == 4;
    } else {
        if (session->field_180[session->field_162] == 0 ||
            !session->field_168[session->field_162]->vf28()) {
            vf7();
            return {0};
        }
        migrated = session->field_d4 == 2;
    }
    if (migrated) {
        if (Unk_172c050_call(reinterpret_cast<const Unk_172c050*>(session)) <= 2) {
            vf7();
            return {0};
        }
        if (session->field_d4 == 3) {
            vf7();
            return {0};
        }
        return {5};
    }
    if (session->field_d4 == 3) {
        vf7();
        return {0};
    }
    return {5};
}

// 0x7101726c80
void LeaveSessionJob::vf12() {
    vf7();
}

// 0x7101726c90
void LeaveSessionJob::vf7() {
    SetStep(&LeaveSessionJob::MeshCleanup, "LeaveSessionJob::MeshCleanup");
}

// 0x7101726cb0
common::Unk_165bb20_result LeaveSessionJob::MeshCleanup() {
    Unk_27fc0a8->field_8->vf5();
    vf8();
    return {0};
}

// 0x7101726d00
void LeaveSessionJob::vf8() {
    SetStep(&LeaveSessionJob::LeaveCurrentMatchmakeSession,
            "LeaveSessionJob::LeaveCurrentMatchmakeSession");
}

// 0x7101726d20
common::Unk_165bb20_result LeaveSessionJob::LeaveCurrentMatchmakeSession() {
    if (Unk_IsSessionLost()) {
        LEAVE_SESSION_LOST();
    }
    if (Unk_172be20(Unk_27fc0a8) == 6) {
        LEAVE_SESSION_LOST();
    }
    Unk_27fc0a8_network* network = Unk_27fc0a8->field_168[Unk_27fc0a8->field_162];
    if (vf11()) {
        vf9();
        return {0};
    }
    Unk_165e060 result =
        network->vf12(&field_60, Unk_27fc0a8->field_180[Unk_27fc0a8->field_162]);
    if (result.m_Value != 0) {
        vf10();
        return {0};
    }
    SetStep(&LeaveSessionJob::WaitLeaveCurrentMatchmakeSession,
            "LeaveSessionJob::WaitLeaveCurrentMatchmakeSession");
    return {5};
}

// 0x7101726e50
common::Unk_165bb20_result LeaveSessionJob::WaitLeaveCurrentMatchmakeSession() {
    if (Unk_IsSessionLost()) {
        LEAVE_SESSION_LOST();
    }
    if (Unk_172be20(Unk_27fc0a8) == 6) {
        LEAVE_SESSION_LOST();
    }
    if (!Unk_27fc0a8->field_168[Unk_27fc0a8->field_162]->vf13()) {
        return {5};
    }
    Unk_172e100(Unk_27fc0a8, 0);
    if (field_60.m_State == 3 && !(Unk_165e060(field_60.m_Result) == Unk_165e060Value<0x6c4b>())) {
        Unk_165e060 result(field_60.m_Result);
    }
    vf9();
    return {0};
}

// 0x7101726fa0
void LeaveSessionJob::vf9() {
    SetStep(&LeaveSessionJob::SendMonitoringData, "LeaveSessionJob::SendMonitoringData");
}

// 0x7101726fc0
void LeaveSessionJob::vf10() {
    SetStep(&LeaveSessionJob::SendMonitoringData, "LeaveSessionJob::SendMonitoringData");
}

// 0x7101726fe0
common::Unk_165bb20_result LeaveSessionJob::CompleteProcess() {
    Unk_27fc0a8_type* session = Unk_27fc0a8;
    Unk_172a9f0(session, 0);
    if (m_Context != nullptr) {
        m_Context->Unk_16551b0(Unk_165e060Value<0>());
    }
    m_Context = nullptr;
    if (session->field_10 != nullptr) {
        session->field_10->Unk_1733f00();
    }
    return {1};
}

// 0x7101727080
// NON_MATCHING: the original extends the other network's index again for its
// network (`w9, uxtw #3`, not `x9, lsl #3`), and stores the step's name after
// setting the result.
common::Unk_165bb20_result LeaveSessionJob::LeaveBufferMatchmakeSession() {
    if (Unk_IsSessionLost()) {
        LEAVE_SESSION_LOST();
    }
    if (Unk_172be20(Unk_27fc0a8) == 6) {
        LEAVE_SESSION_LOST();
    }
    Unk_27fc0a8_type* session = Unk_27fc0a8;
    u32 other = session->field_162 == 0;
    u32 id = session->field_180[other];
    if (id != 0) {
        Unk_165e060 result = session->field_168[other]->vf12(&field_60, id);
        if (result.m_Value == 0) {
            SetStep(&LeaveSessionJob::WaitLeaveBufferMatchmakeSession,
                    "LeaveSessionJob::WaitLeaveBufferMatchmakeSession");
            return {5};
        }
        Unk_172e120(Unk_27fc0a8, 0);
    }
    vf13();
    return {0};
}

// 0x71017271b0
common::Unk_165bb20_result LeaveSessionJob::WaitLeaveBufferMatchmakeSession() {
    if (Unk_IsSessionLost()) {
        LEAVE_SESSION_LOST();
    }
    if (Unk_172be20(Unk_27fc0a8) == 6) {
        LEAVE_SESSION_LOST();
    }
    Unk_27fc0a8_type* session = Unk_27fc0a8;
    if (!session->field_168[session->field_162 == 0]->vf13()) {
        return {5};
    }
    if (field_60.m_State == 3 && !(Unk_165e060(field_60.m_Result) == Unk_165e060Value<0x6c4b>())) {
        Unk_165e060 result(field_60.m_Result);
    }
    Unk_172e120(Unk_27fc0a8, 0);
    vf13();
    return {0};
}

// 0x7101727300
void LeaveSessionJob::vf13() {
    SetStep(&LeaveSessionJob::LeaveCurrentMatchmakeSession,
            "LeaveSessionJob::LeaveCurrentMatchmakeSession");
}

// 0x7101727320
void LeaveSessionJob::vf15() {}

// 0x7101727330
void LeaveSessionJob::Unk_1727330() {
    vf15();
    if (m_Context != nullptr) {
        if (m_Context->m_State == 1) {
            Unk_1655290(m_Context);
        }
        m_Context = nullptr;
    }
    if (field_60.m_State == 1) {
        Unk_1655290(&field_60);
    }
    field_60.Unk_1655110();
    field_98 = false;
}

// 0x71017273a0
void LeaveSessionJob::vf5() {}

}  // namespace session
}  // namespace pia
}  // namespace nn
