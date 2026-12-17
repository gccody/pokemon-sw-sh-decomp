// Scope: common
// nn::pia::lan::LanMatchCreateSessionJob (RTTI N2nn3pia3lan24LanMatchCreateSessionJobE,
// vtable 0x7102457dc8), the LAN network's session::CreateSessionJob: its
// constructor, destructors, steps (named by the strings stored with them) and
// slots. Slot and other names are placeholders (vf<slot>, lib/pia/README.md).
#include "pia/common/Unk_168ef00.h"

// What the job calls on the LAN network and reads from the setting
// (placeholders).
void Unk_1666aa0(Unk_27fc0a8_network* network, const Unk_1723380* setting);
void Unk_1667580(Unk_27fc0a8_network* network);
struct Unk_1661ec0;
bool Unk_1661ec0_get(const Unk_1661ec0* self);

namespace nn {
namespace pia {
namespace lan {

// claims nn::pia::lan::LanMatchCreateSessionJob
class LanMatchCreateSessionJob : public session::CreateSessionJob {
public:
    LanMatchCreateSessionJob();
    ~LanMatchCreateSessionJob() override;

    Unk_165e060 vf7(const Unk_1723380* setting) override;
    void vf8() override;
    common::Unk_165bb20_result vf9(Unk_165e060 result) override;
    void vf6() override;
    void vf5() override;

    common::Unk_165bb20_result CreateMatchmakeSession();
    common::Unk_165bb20_result WaitCreateMatchmake();
    common::Unk_165bb20_result UnregisterGathering();
    common::Unk_165bb20_result WaitUnregisterGathering();

    Unk_165e060 m_Result;
    Unk_27fc0a8_network* m_Network;
    bool field_b8;
};
PKMN_OFFSET_ASSERT(LanMatchCreateSessionJob, m_Result, 0xa0);
PKMN_OFFSET_ASSERT(LanMatchCreateSessionJob, m_Network, 0xb0);
PKMN_OFFSET_ASSERT(LanMatchCreateSessionJob, field_b8, 0xb8);
PKMN_SIZE_ASSERT(LanMatchCreateSessionJob, 0xc0);

// 0x710166a680
LanMatchCreateSessionJob::LanMatchCreateSessionJob()
    : m_Result(0), m_Network(nullptr), field_b8(true) {}

// 0x710166a6f0 (D2), 0x710166a700 (D0)
LanMatchCreateSessionJob::~LanMatchCreateSessionJob() {}

// 0x710166a730
Unk_165e060 LanMatchCreateSessionJob::vf7(const Unk_1723380* setting) {
    m_Network = Unk_27fc0a8->field_168[Unk_27fc0a8->field_162];
    if (m_Network == nullptr) {
        return Unk_165e060Value<0x10c08>();
    }
    if (Unk_1723380_get(setting) == 0) {
        return Unk_165e060Value<0x10c07>();
    }
    Unk_1666aa0(m_Network, setting);
    field_b8 = Unk_1661ec0_get(reinterpret_cast<const Unk_1661ec0*>(setting));
    u16 value = Unk_1723380_get(setting);
    Unk_172e150(Unk_27fc0a8, value);
    SetStep(&LanMatchCreateSessionJob::CreateMatchmakeSession,
            "LanMatchCreateSessionJob::CreateMatchmakeSession");
    return Unk_165e060Value<0>();
}

// 0x710166a830
common::Unk_165bb20_result LanMatchCreateSessionJob::CreateMatchmakeSession() {
    if (Unk_172be20(Unk_27fc0a8) == 5) {
        m_Result = Unk_165e060(0xc406);
        SetStep(&LanMatchCreateSessionJob::CompleteFailure,
                "nn::pia::lan::LanMatchCreateSessionJob::CompleteFailure");
        return {0};
    }
    if (m_Context != nullptr && m_Context->field_28) {
        m_Context->Unk_1655220(Unk_165e060Value<0x6c05>());
        m_Context = nullptr;
        vf6();
        return {1};
    }
    Unk_165e060 result = m_Network->vf8(&field_60);
    if (result.m_Value != 0) {
        m_Context->Unk_1655220(result);
        m_Context = nullptr;
        vf6();
        return {1};
    }
    SetStep(&LanMatchCreateSessionJob::WaitCreateMatchmake,
            "LanMatchCreateSessionJob::WaitCreateMatchmake");
    return {5};
}

// 0x710166a990
common::Unk_165bb20_result LanMatchCreateSessionJob::WaitCreateMatchmake() {
    if (m_Context != nullptr && m_Context->field_28) {
        m_Context->Unk_1655220(Unk_165e060Value<0x6c05>());
        m_Context = nullptr;
        vf6();
        return {1};
    }
    u32 value = 0;
    if (!m_Network->vf9(&value)) {
        return {5};
    }
    if (field_60.m_State == 3) {
        m_Context->Unk_1655220(field_60.m_Result);
        m_Context = nullptr;
        return {1};
    }
    if (field_60.m_State == 2) {
        Unk_172e100(Unk_27fc0a8, value);
        Unk_17231d0(1);
        Unk_27fc0a8_type* session = Unk_27fc0a8;
        if (session->field_180[session->field_162] == value) {
            Unk_172e0d0(session, field_b8 ? 1 : 2);
        } else if (Unk_172c170(session) == value) {
            Unk_172e0e0(Unk_27fc0a8, field_b8 ? 1 : 2);
        }
        SetStep(&LanMatchCreateSessionJob::MeshStartup, "CreateSessionJob::MeshStartup");
        return {0};
    }
    return {5};
}

// 0x710166ab20
void LanMatchCreateSessionJob::vf8() {
    if (Unk_172be20(Unk_27fc0a8) == 5) {
        m_Result = Unk_165e060(0xc406);
        SetStep(&LanMatchCreateSessionJob::CompleteFailure,
                "LanMatchCreateSessionJob::CompleteFailure");
        return;
    }
    m_Network->vf34();
    Unk_1667580(m_Network);
    SetStep(&LanMatchCreateSessionJob::CompleteProcess, "CreateSessionJob::CompleteProcess");
}

// 0x710166abe0
common::Unk_165bb20_result LanMatchCreateSessionJob::vf9(Unk_165e060 result) {
    m_Result = result;
    SetStep(&LanMatchCreateSessionJob::UnregisterGathering,
            "LanMatchCreateSessionJob::UnregisterGathering");
    return {5};
}

// 0x710166ac20
common::Unk_165bb20_result LanMatchCreateSessionJob::UnregisterGathering() {
    if (Unk_172be20(Unk_27fc0a8) == 5) {
        m_Result = Unk_165e060(0xc406);
        SetStep(&LanMatchCreateSessionJob::CompleteFailure,
                "nn::pia::lan::LanMatchCreateSessionJob::CompleteFailure");
        return {0};
    }
    Unk_165e060 result =
        m_Network->vf14(&field_60, Unk_27fc0a8->field_180[Unk_27fc0a8->field_162]);
    if (result.m_Value != 0) {
        Unk_27fc0a8->field_8->vf5();
        m_Context->Unk_1655220(m_Result);
        m_Context = nullptr;
        return {1};
    }
    SetStep(&LanMatchCreateSessionJob::WaitUnregisterGathering,
            "LanMatchCreateSessionJob::WaitUnregisterGathering");
    return {5};
}

// 0x710166ad50
common::Unk_165bb20_result LanMatchCreateSessionJob::WaitUnregisterGathering() {
    if (!Unk_27fc0a8->field_168[Unk_27fc0a8->field_162]->vf15()) {
        return {5};
    }
    Unk_172e100(Unk_27fc0a8, 0);
    if (Unk_172be20(Unk_27fc0a8) == 5) {
        m_Result = Unk_165e060(0xc406);
    }
    m_Context->Unk_1655220(m_Result);
    m_Context = nullptr;
    return {1};
}

// 0x710166ae30
void LanMatchCreateSessionJob::vf6() {
    CreateSessionJob::vf6();
    m_Network = nullptr;
}

// 0x710166ae60
void LanMatchCreateSessionJob::vf5() {}

}  // namespace lan
}  // namespace pia
}  // namespace nn
