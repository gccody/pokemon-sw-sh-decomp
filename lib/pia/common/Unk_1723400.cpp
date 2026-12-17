// Scope: common
// session::DestroySessionJob (lib/pia/common/Unk_168ef00.h): its constructor
// and destructor (abstract, so its deleting destructor is a trap), its start,
// its steps (named by the strings stored with them) and its cancel. Other
// names are placeholders (lib/pia/README.md).
#include "pia/common/Unk_168ef00.h"

namespace nn {
namespace pia {
namespace session {

// The session's states (Unk_172be20) that end a destroy at once: the session
// is told, and the job only sends its monitoring data.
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

#define DESTROY_SESSION_LOST()                                                                    \
    do {                                                                                          \
        Unk_27fc0a8->field_8->vf5();                                                              \
        SetStep(&DestroySessionJob::SendMonitoringData,                                           \
                "nn::pia::session::DestroySessionJob::SendMonitoringData");                       \
        return {0};                                                                               \
    } while (0)

// 0x7101723400
DestroySessionJob::DestroySessionJob() : m_Context(nullptr), field_90(0) {}

// 0x7101723440 (and 0x7101723480, deleting: a trap, the class is abstract)
DestroySessionJob::~DestroySessionJob() {
    Unk_1655170_update(reinterpret_cast<u64>(&field_60));
}

// 0x7101723490
Unk_165e060 DestroySessionJob::Unk_1723490(Unk_1655080* context) {
    if (context == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    if (m_Context != nullptr) {
        return Unk_165e060Value<0x10c08>();
    }
    if (Unk_172c120(Unk_27fc0a8)) {
        return Unk_165e060Value<0x10c08>();
    }
    Unk_165e060 result = vf7();
    if (result.m_Value != 0) {
        return result;
    }
    SetStep(&DestroySessionJob::WaitForcedTerminatingOfJointSessionJob,
            "DestroySessionJob::WaitForcedTerminatingOfJointSessionJob");
    m_Context = context;
    Unk_1655190_update(reinterpret_cast<Unk_1655190*>(context));
    field_98 = false;
    vf2(true);
    field_90 = Unk_27fa890->field_30;
    Unk_27fc0a8_type* session = Unk_27fc0a8;
    if (session->field_70 != nullptr) {
        session->field_70->Unk_Stop(Unk_165e060Value<0x6c05>());
    }
    if (session->field_10 != nullptr && session->field_10->Unk_16559c0()) {
        session->field_10->field_48 = true;
    }
    return Unk_165e060Value<0>();
}

// 0x7101723630
common::Unk_165bb20_result DestroySessionJob::WaitForcedTerminatingOfJointSessionJob() {
    if (Unk_IsSessionLost()) {
        DESTROY_SESSION_LOST();
    }
    Unk_27fc0a8_type* session = Unk_27fc0a8;
    if (session->field_70 != nullptr && session->field_70->Unk_16559c0()) {
        field_98 = true;
        return {5};
    }
    if (session->field_10 != nullptr) {
        if (session->field_10->Unk_16559c0()) {
            return {5};
        }
        Unk_1734ab0_call(reinterpret_cast<Unk_1734ab0*>(session->field_10));
    }
    SetStep(&DestroySessionJob::DestroyMesh, "DestroySessionJob::DestroyMesh");
    return {0};
}

// 0x7101723730
common::Unk_165bb20_result DestroySessionJob::SendMonitoringData() {
    s64 elapsed = Unk_27fa890->field_30 - field_90;
    s32 time = elapsed / *Unk_165c6b0();
    if (time >= 0) {
        Unk_27fac38.field_2e4 = time;
    }
    Unk_16a7cc0_set(reinterpret_cast<Unk_16a7cc0*>(Unk_27fb2d8), false);
    Unk_16a7c70_set(reinterpret_cast<Unk_16a7c70*>(Unk_27fb2d8), true);
    SetStep(&DestroySessionJob::CompleteProcess, "DestroySessionJob::CompleteProcess");
    return {4, 50};
}

// 0x71017237c0
common::Unk_165bb20_result DestroySessionJob::DestroyMesh() {
    if (Unk_IsSessionLost()) {
        DESTROY_SESSION_LOST();
    }
    Unk_16a7cc0_set(reinterpret_cast<Unk_16a7cc0*>(Unk_27fb2d8), true);
    if (field_98) {
        vf8();
        return {0};
    }
    Unk_165e060 result = Unk_16a6490(Unk_27fb2d8, &field_60);
    if (result.m_Value != 0) {
        vf8();
        return {0};
    }
    SetStep(&DestroySessionJob::WaitDestroyMesh, "DestroySessionJob::WaitDestroyMesh");
    return {5};
}

// 0x71017238d0
common::Unk_165bb20_result DestroySessionJob::WaitDestroyMesh() {
    if (Unk_IsSessionLost()) {
        DESTROY_SESSION_LOST();
    }
    if (Unk_172be20(Unk_27fc0a8) == 6) {
        DESTROY_SESSION_LOST();
    }
    if (field_60.m_State != 2 && field_60.m_State != 3 && field_60.m_State != 4) {
        return {5};
    }
    vf8();
    return {0};
}

// 0x71017239a0
common::Unk_165bb20_result DestroySessionJob::MeshCleanup() {
    Unk_27fc0a8->field_8->vf5();
    vf9();
    return {0};
}

// 0x71017239f0
common::Unk_165bb20_result DestroySessionJob::CompleteProcess() {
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

// 0x7101723a90
void DestroySessionJob::vf6() {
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
}

// 0x7101723ae0
void DestroySessionJob::vf5() {}

}  // namespace session
}  // namespace pia
}  // namespace nn
