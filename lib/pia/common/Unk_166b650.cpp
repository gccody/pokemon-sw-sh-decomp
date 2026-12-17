// Scope: common
// nn::pia::lan::LanMatchRandomMatchmakeJob (RTTI N2nn3pia3lan26LanMatchRandomMatchmakeJobE,
// vtable 0x7102457f38), the LAN network's session::RandomMatchmakeJob: its
// constructor, destructors, steps (named by the strings stored with them) and
// slots, and the two inline slots of session::RandomMatchmakeJob whose copies
// the vtables use. Slot and other names are placeholders (vf<slot>,
// lib/pia/README.md).
#include "pia/common/Unk_17279d0.h"

// What the job calls on the LAN network (placeholders, some with types of
// their own).
class Unk_168fbe0_arg1;
bool Unk_1667080(Unk_168fbe0_arg1* matchmake, void* entries, u8 count);
void Unk_1667100(Unk_168fbe0_arg1* matchmake);
void Unk_1666aa0(Unk_27fc0a8_network* network, const Unk_1723380* setting);
void Unk_1667580(Unk_27fc0a8_network* network);
struct Unk_1667490;
void Unk_1667490_set(Unk_1667490* self, u32 value);
struct Unk_16674a0;
void Unk_16674a0_set(Unk_16674a0* self, u32 value);
struct Unk_1661ec0;
bool Unk_1661ec0_get(const Unk_1661ec0* self);

// This station's id (placeholders: leaf getters).
struct Unk_1662360;
const Unk_1662360* Unk_16620c0_get();
u64 Unk_1662360_call(const Unk_1662360* self);

// The mesh's (placeholders).
u16 Unk_16a65e0(Unk_16a8390* self);  // how many times the matchmake was retried
struct Unk_16a7ec0;
struct Unk_16a7ec0_object {
    u8 _0[0x68];
    s32 field_68;  // a timeout, in milliseconds
};
PKMN_OFFSET_ASSERT(Unk_16a7ec0_object, field_68, 0x68);
const Unk_16a7ec0_object* Unk_16a7ec0_get(const Unk_16a7ec0* self);

namespace nn {
namespace pia {
namespace lan {

// claims nn::pia::lan::LanMatchRandomMatchmakeJob
class LanMatchRandomMatchmakeJob : public session::RandomMatchmakeJob {
public:
    LanMatchRandomMatchmakeJob();
    ~LanMatchRandomMatchmakeJob() override;

    void vf5() override;
    void vf6() override;
    void vf8(u32 id, u64 station) override;
    Unk_165e060 vf10(const Unk_1727ab0_arg2* setting) override;
    void vf13() override;
    void vf14() override;
    common::Unk_165bb20_result vf15(Unk_165e060 result) override;
    common::Unk_165bb20_result vf16(Unk_165e060 result) override;
    common::Unk_165bb20_result vf17() override;

    common::Unk_165bb20_result RandomMatchmake();
    common::Unk_165bb20_result WaitRandomMatchmake();
    common::Unk_165bb20_result UnregisterGathering();
    common::Unk_165bb20_result WaitRequestSessionInfo();
    common::Unk_165bb20_result WaitForRetryRandomMatchmake();
    common::Unk_165bb20_result LeaveMatchmakeSession();
    common::Unk_165bb20_result WaitUnregisterGathering();
    common::Unk_165bb20_result WaitLeaveMatchmakeSession();

    Unk_1655080 field_148;
    Unk_27fc0a8_network* m_Network;
    u64 field_180;  // when the retry starts (a tick)
    bool field_188;
};
PKMN_OFFSET_ASSERT(LanMatchRandomMatchmakeJob, field_148, 0x148);
PKMN_OFFSET_ASSERT(LanMatchRandomMatchmakeJob, m_Network, 0x178);
PKMN_OFFSET_ASSERT(LanMatchRandomMatchmakeJob, field_180, 0x180);
PKMN_OFFSET_ASSERT(LanMatchRandomMatchmakeJob, field_188, 0x188);
PKMN_SIZE_ASSERT(LanMatchRandomMatchmakeJob, 0x190);

// Fails the matchmake with a result: the base's CompleteFailure reports it.
#define LAN_RANDOM_MATCHMAKE_FAIL(name)                                                           \
    do {                                                                                          \
        field_6c = Unk_165e060(0xc406);                                                           \
        SetStep(&LanMatchRandomMatchmakeJob::CompleteFailure, name);                              \
    } while (0)

// Leaves the mesh, with a result.
#define LAN_RANDOM_MATCHMAKE_LEAVE()                                                              \
    do {                                                                                          \
        field_6c = Unk_165e060(0x6439);                                                           \
        SetStep(&LanMatchRandomMatchmakeJob::LeaveMesh,                                           \
                "LanMatchRandomMatchmakeJob::LeaveMesh");                                         \
    } while (0)

// Inline: when a retry starts (a tick): the mesh's timeout and 9 seconds more.
static inline u64 RetryTime(Unk_16a8390* mesh) {
    s32 timeout = Unk_16a7ec0_get(reinterpret_cast<const Unk_16a7ec0*>(mesh))->field_68 + 9000;
    Unk_27fa890_type* jobs = Unk_27fa890;
    return *Unk_165c6b0() * timeout + jobs->field_30;
}

// 0x710166b650
LanMatchRandomMatchmakeJob::LanMatchRandomMatchmakeJob()
    : m_Network(nullptr), field_180(0), field_188(true) {}

// 0x710166b6a0 (D2), 0x710166b6e0 (D0)
LanMatchRandomMatchmakeJob::~LanMatchRandomMatchmakeJob() {
    Unk_1655170_update(reinterpret_cast<u64>(&field_148));
}

// 0x710166b720
Unk_165e060 LanMatchRandomMatchmakeJob::vf10(const Unk_1727ab0_arg2* setting) {
    const Unk_1723380* sessionSetting = setting->vf8();
    m_Network = Unk_27fc0a8->field_168[Unk_27fc0a8->field_162];
    if (m_Network == nullptr) {
        return Unk_165e060Value<0x10c08>();
    }
    if (!Unk_1667080(reinterpret_cast<Unk_168fbe0_arg1*>(m_Network), setting->vf9(0),
                     setting->vf10()) ||
        Unk_1723380_get(sessionSetting) == 0) {
        return Unk_165e060Value<0x10c07>();
    }
    Unk_1666aa0(m_Network, sessionSetting);
    u16 value = Unk_1723380_get(sessionSetting);
    Unk_172e150(Unk_27fc0a8, value);
    field_188 = Unk_1661ec0_get(reinterpret_cast<const Unk_1661ec0*>(sessionSetting));
    SetStep(&LanMatchRandomMatchmakeJob::RandomMatchmake,
            "LanMatchRandomMatchmakeJob::RandomMatchmake");
    return Unk_165e060Value<0>();
}

// 0x710166b880
common::Unk_165bb20_result LanMatchRandomMatchmakeJob::RandomMatchmake() {
    if (Unk_172be20(Unk_27fc0a8) == 5) {
        LAN_RANDOM_MATCHMAKE_FAIL("nn::pia::lan::LanMatchRandomMatchmakeJob::CompleteFailure");
        return {0};
    }
    if (m_Context != nullptr && m_Context->field_28) {
        m_Context->Unk_1655220(Unk_165e060Value<0x6c05>());
        m_Context = nullptr;
        vf6();
        return {1};
    }
    Unk_165e060 result = m_Network->vf3(&field_110);
    if (result.m_Value != 0) {
        if (m_Context != nullptr) {
            m_Context->Unk_1655220(result);
            m_Context = nullptr;
        }
        Unk_1667100(reinterpret_cast<Unk_168fbe0_arg1*>(m_Network));
        return {1};
    }
    field_60 = 2;
    SetStep(&LanMatchRandomMatchmakeJob::WaitRandomMatchmake,
            "LanMatchRandomMatchmakeJob::WaitRandomMatchmake");
    return {4, 500};
}

// 0x710166ba10
common::Unk_165bb20_result LanMatchRandomMatchmakeJob::WaitRandomMatchmake() {
    if (m_Context != nullptr && m_Context->field_28) {
        m_Context->Unk_1655220(Unk_165e060Value<0x6c05>());
        m_Context = nullptr;
        vf6();
        return {1};
    }
    if (!m_Network->vf4(&field_64, &field_68)) {
        return {5};
    }
    if (field_110.m_State == 3) {
        Unk_1667100(reinterpret_cast<Unk_168fbe0_arg1*>(m_Network));
        m_Context->Unk_1655220(field_110.m_Result);
        m_Context = nullptr;
        return {1};
    }
    if (field_110.m_State == 2) {
        Unk_172e100(Unk_27fc0a8, field_64);
        Unk_1729140(1);
        if (field_68) {
            Unk_172e0d0(Unk_27fc0a8, field_188 ? 1 : 2);
        }
        SetStep(&LanMatchRandomMatchmakeJob::MeshStartup, "RandomMatchmakeJob::MeshStartup");
        return {0};
    }
    return {5};
}

// 0x710166bb70
void LanMatchRandomMatchmakeJob::vf13() {
    if (Unk_172be20(Unk_27fc0a8) == 5) {
        LAN_RANDOM_MATCHMAKE_FAIL("LanMatchRandomMatchmakeJob::CompleteFailure");
        return;
    }
    m_Network->vf34();
    Unk_1667580(m_Network);
    SetStep(&LanMatchRandomMatchmakeJob::CompleteProcess, "RandomMatchmakeJob::CompleteProcess");
}

// 0x710166bc30
common::Unk_165bb20_result LanMatchRandomMatchmakeJob::vf15(Unk_165e060 result) {
    if (Unk_172be20(Unk_27fc0a8) == 5) {
        LAN_RANDOM_MATCHMAKE_FAIL("nn::pia::lan::LanMatchRandomMatchmakeJob::CompleteFailure");
        return {0};
    }
    field_6c = result;
    Unk_1667100(reinterpret_cast<Unk_168fbe0_arg1*>(m_Network));
    SetStep(&LanMatchRandomMatchmakeJob::UnregisterGathering,
            "LanMatchRandomMatchmakeJob::UnregisterGathering");
    return {5};
}

// 0x710166bcf0
common::Unk_165bb20_result LanMatchRandomMatchmakeJob::UnregisterGathering() {
    if (Unk_172be20(Unk_27fc0a8) == 5) {
        LAN_RANDOM_MATCHMAKE_FAIL("nn::pia::lan::LanMatchRandomMatchmakeJob::CompleteFailure");
        return {0};
    }
    Unk_27fc0a8_type* session = Unk_27fc0a8;
    u8 index = session->field_162;
    Unk_165e060 result = session->field_168[index]->vf14(&field_110, session->field_180[index]);
    if (result.m_Value != 0) {
        Unk_27fc0a8->field_8->vf5();
        m_Context->Unk_1655220(field_6c);
        m_Context = nullptr;
        vf6();
        return {1};
    }
    SetStep(&LanMatchRandomMatchmakeJob::WaitUnregisterGathering,
            "LanMatchRandomMatchmakeJob::WaitUnregisterGathering");
    return {5};
}

// 0x710166be40
void LanMatchRandomMatchmakeJob::vf14() {
    if (field_110.m_State == 1) {
        LAN_RANDOM_MATCHMAKE_LEAVE();
        return;
    }
    if (Unk_172be20(Unk_27fc0a8) == 5) {
        LAN_RANDOM_MATCHMAKE_FAIL("LanMatchRandomMatchmakeJob::CompleteFailure");
        return;
    }
    Unk_165e060 result = m_Network->vf22(&field_110, field_64);
    if (result.m_Value != 0) {
        LAN_RANDOM_MATCHMAKE_LEAVE();
        return;
    }
    SetStep(&LanMatchRandomMatchmakeJob::WaitRequestSessionInfo,
            "LanMatchRandomMatchmakeJob::WaitRequestSessionInfo");
}

// 0x710166bfb0
common::Unk_165bb20_result LanMatchRandomMatchmakeJob::WaitRequestSessionInfo() {
    if (!m_Network->vf23()) {
        return {5};
    }
    if (field_110.m_State != 3) {
        SetStep(&LanMatchRandomMatchmakeJob::CompleteProcess,
                "LanMatchRandomMatchmakeJob::CompleteProcess");
        return {0};
    }
    if (Unk_16a65e0(Unk_27fb2d8) >= 3) {
        field_7d = true;
    } else if (Unk_16a65e0(Unk_27fb2d8) != 0) {
        Unk_27fc0a8_type* session = Unk_27fc0a8;
        session->field_15d = false;
        session->field_b8->Unk_1735840();
        session->field_8->vf5();
        Unk_1667490_set(reinterpret_cast<Unk_1667490*>(m_Network), field_64);
        SetStep(&LanMatchRandomMatchmakeJob::RandomMatchmake,
                "LanMatchRandomMatchmakeJob::RandomMatchmake");
        return {0};
    }
    LAN_RANDOM_MATCHMAKE_LEAVE();
    return {0};
}

// 0x710166c0f0
common::Unk_165bb20_result LanMatchRandomMatchmakeJob::vf16(Unk_165e060 result) {
    if (Unk_172be20(Unk_27fc0a8) == 5) {
        LAN_RANDOM_MATCHMAKE_FAIL("nn::pia::lan::LanMatchRandomMatchmakeJob::CompleteFailure");
        return {0};
    }
    field_6c = result;
    if (!(field_6c == Unk_165e060Value<0x6c05>())) {
        field_82++;
        if (field_82 <= 2) {
            Unk_27fc0a8_type* session = Unk_27fc0a8;
            session->field_15d = false;
            session->field_b8->Unk_1735840();
            session->field_8->vf5();
            if (!(result == Unk_165e060Value<0x6c3d>()) && field_82 == 1) {
                field_180 = RetryTime(Unk_27fb2d8);
                Unk_16674a0_set(reinterpret_cast<Unk_16674a0*>(m_Network), field_64);
                SetStep(&LanMatchRandomMatchmakeJob::WaitForRetryRandomMatchmake,
                        "LanMatchRandomMatchmakeJob::WaitForRetryRandomMatchmake");
                return {5};
            }
            Unk_1667490_set(reinterpret_cast<Unk_1667490*>(m_Network), field_64);
            SetStep(&LanMatchRandomMatchmakeJob::RandomMatchmake,
                    "LanMatchRandomMatchmakeJob::RandomMatchmake");
            return {5};
        }
        if (field_6c == Unk_165e060Value<0x6c3d>()) {
            field_6c = Unk_165e060Value<0x6c4c>();
        }
    }
    Unk_1667100(reinterpret_cast<Unk_168fbe0_arg1*>(m_Network));
    SetStep(&LanMatchRandomMatchmakeJob::LeaveMatchmakeSession,
            "LanMatchRandomMatchmakeJob::LeaveMatchmakeSession");
    return {5};
}

// 0x710166c360
common::Unk_165bb20_result LanMatchRandomMatchmakeJob::WaitForRetryRandomMatchmake() {
    if (Unk_172be20(Unk_27fc0a8) == 5) {
        LAN_RANDOM_MATCHMAKE_FAIL("nn::pia::lan::LanMatchRandomMatchmakeJob::CompleteFailure");
        return {0};
    }
    field_60 = 8;
    if (m_Context != nullptr && m_Context->field_28) {
        field_6c = Unk_165e060(0x6c05);
        Unk_1667100(reinterpret_cast<Unk_168fbe0_arg1*>(m_Network));
        SetStep(&LanMatchRandomMatchmakeJob::LeaveMatchmakeSession,
                "LanMatchRandomMatchmakeJob::LeaveMatchmakeSession");
        return {0};
    }
    Unk_27fa890_type* jobs = Unk_27fa890;
    if (field_180 < jobs->field_30) {
        SetStep(&LanMatchRandomMatchmakeJob::RandomMatchmake,
                "LanMatchRandomMatchmakeJob::RandomMatchmake");
        return {0};
    }
    return {5};
}

// 0x710166c4a0
common::Unk_165bb20_result LanMatchRandomMatchmakeJob::LeaveMatchmakeSession() {
    if (Unk_172be20(Unk_27fc0a8) == 5) {
        LAN_RANDOM_MATCHMAKE_FAIL("nn::pia::lan::LanMatchRandomMatchmakeJob::CompleteFailure");
        return {0};
    }
    Unk_27fc0a8_type* session = Unk_27fc0a8;
    u8 index = session->field_162;
    Unk_165e060 result = session->field_168[index]->vf12(&field_110, session->field_180[index]);
    if (result.m_Value != 0) {
        Unk_27fc0a8->field_8->vf5();
        m_Context->Unk_1655220(field_6c);
        m_Context = nullptr;
        vf6();
        return {1};
    }
    SetStep(&LanMatchRandomMatchmakeJob::WaitLeaveMatchmakeSession,
            "LanMatchRandomMatchmakeJob::WaitLeaveMatchmakeSession");
    return {5};
}

// 0x710166c5f0
common::Unk_165bb20_result LanMatchRandomMatchmakeJob::vf17() {
    if (Unk_172be20(Unk_27fc0a8) == 5) {
        LAN_RANDOM_MATCHMAKE_FAIL("nn::pia::lan::LanMatchRandomMatchmakeJob::CompleteFailure");
        return {0};
    }
    if (!(field_6c == Unk_165e060Value<0x6c05>()) && (field_7d || field_7e || field_80)) {
        field_82++;
        if (field_82 <= 2) {
            Unk_27fc0a8_type* session = Unk_27fc0a8;
            session->field_15d = false;
            session->field_b8->Unk_1735840();
            session->field_8->vf5();
            if (field_82 == 1) {
                field_180 = RetryTime(Unk_27fb2d8);
                Unk_16674a0_set(reinterpret_cast<Unk_16674a0*>(m_Network), field_64);
                SetStep(&LanMatchRandomMatchmakeJob::WaitForRetryRandomMatchmake,
                        "LanMatchRandomMatchmakeJob::WaitForRetryRandomMatchmake");
                return {5};
            }
            Unk_1667490_set(reinterpret_cast<Unk_1667490*>(m_Network), field_64);
            SetStep(&LanMatchRandomMatchmakeJob::RandomMatchmake,
                    "LanMatchRandomMatchmakeJob::RandomMatchmake");
            return {5};
        }
    }
    Unk_1667100(reinterpret_cast<Unk_168fbe0_arg1*>(m_Network));
    SetStep(&LanMatchRandomMatchmakeJob::LeaveMatchmakeSession,
            "LanMatchRandomMatchmakeJob::LeaveMatchmakeSession");
    return {5};
}

// 0x710166c7c0
common::Unk_165bb20_result LanMatchRandomMatchmakeJob::WaitUnregisterGathering() {
    if (!Unk_27fc0a8->field_168[Unk_27fc0a8->field_162]->vf15()) {
        return {5};
    }
    Unk_172e100(Unk_27fc0a8, 0);
    if (Unk_172be20(Unk_27fc0a8) == 5) {
        field_6c = Unk_165e060(0xc406);
    }
    m_Context->Unk_1655220(field_6c);
    m_Context = nullptr;
    vf6();
    return {1};
}

// 0x710166c8b0
common::Unk_165bb20_result LanMatchRandomMatchmakeJob::WaitLeaveMatchmakeSession() {
    if (!Unk_27fc0a8->field_168[Unk_27fc0a8->field_162]->vf13()) {
        return {5};
    }
    Unk_172e100(Unk_27fc0a8, 0);
    if (Unk_172be20(Unk_27fc0a8) == 5) {
        field_6c = Unk_165e060(0xc406);
    }
    m_Context->Unk_1655220(field_6c);
    m_Context = nullptr;
    vf6();
    return {1};
}

// 0x710166c9a0
void LanMatchRandomMatchmakeJob::vf8(u32 id, u64 station) {
    if (field_64 != id || field_68) {
        return;
    }
    if (Unk_1662360_call(Unk_16620c0_get()) == station) {
        field_7f = true;
        return;
    }
    if (field_60 == 8) {
        field_180 = RetryTime(Unk_27fb2d8);
        return;
    }
    if (Unk_16a8010(Unk_27fb2d8) > 0) {
        field_80 = true;
        return;
    }
    field_7f = true;
    field_80 = true;
}

// 0x710166caa0
void LanMatchRandomMatchmakeJob::vf6() {
    if (m_Network != nullptr) {
        Unk_1667100(reinterpret_cast<Unk_168fbe0_arg1*>(m_Network));
    }
    RandomMatchmakeJob::vf6();
}

// 0x710166cad0
void LanMatchRandomMatchmakeJob::vf5() {}

}  // namespace lan

namespace session {

// 0x710166cae0
u32 RandomMatchmakeJob::vf7() {
    return field_60;
}

// 0x710166caf0
void RandomMatchmakeJob::vf9() {}

}  // namespace session
}  // namespace pia
}  // namespace nn
