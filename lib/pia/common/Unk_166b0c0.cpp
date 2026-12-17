// Scope: common
// nn::pia::lan::LanMatchBrowseMatchmakeJob (RTTI N2nn3pia3lan26LanMatchBrowseMatchmakeJobE,
// vtable 0x7102457ec8), the LAN network's session::BrowseMatchmakeJob: its
// constructor, destructors, steps (named by the strings stored with them) and
// slots. Slot names are placeholders (vf<slot>, lib/pia/README.md).
#include "pia/common/Unk_168f910.h"

// What the job calls on the LAN matchmake session (placeholders).
bool Unk_1667080(Unk_168fbe0_arg1* matchmake, void* arg, bool value);
void Unk_1667100(Unk_168fbe0_arg1* matchmake);

namespace nn {
namespace pia {
namespace lan {

// claims nn::pia::lan::LanMatchBrowseMatchmakeJob
class LanMatchBrowseMatchmakeJob : public session::BrowseMatchmakeJob {
public:
    LanMatchBrowseMatchmakeJob();
    ~LanMatchBrowseMatchmakeJob() override;

    Unk_165e060 vf7(Unk_168fbe0_arg1* matchmake, void* arg) override;
    Unk_165e060 vf8(Unk_168fbe0_arg1* matchmake) override;
    void vf6() override;
    void vf5() override;

    common::Unk_165bb20_result BrowseMatchmake();
    common::Unk_165bb20_result WaitBrowseMatchmake();
    common::Unk_165bb20_result WaitRequestSessionInfo();

    Unk_1655080 m_BrowseContext;
    Unk_168fbe0_arg1* m_Matchmake;
};
PKMN_OFFSET_ASSERT(LanMatchBrowseMatchmakeJob, m_BrowseContext, 0x60);
PKMN_OFFSET_ASSERT(LanMatchBrowseMatchmakeJob, m_Matchmake, 0x90);
PKMN_SIZE_ASSERT(LanMatchBrowseMatchmakeJob, 0x98);

// 0x710166b0c0
LanMatchBrowseMatchmakeJob::LanMatchBrowseMatchmakeJob() : m_Matchmake(nullptr) {}

// 0x710166b100 (and 0x710166b140, deleting)
LanMatchBrowseMatchmakeJob::~LanMatchBrowseMatchmakeJob() {
    Unk_1655170_update(reinterpret_cast<u64>(&m_BrowseContext));
}

// 0x710166b180
Unk_165e060 LanMatchBrowseMatchmakeJob::vf7(Unk_168fbe0_arg1* matchmake, void* arg) {
    m_Matchmake = matchmake;
    if (Unk_1667080(matchmake, arg, true)) {
        SetStep(&LanMatchBrowseMatchmakeJob::BrowseMatchmake,
                "LanMatchBrowseMatchmakeJob::BrowseMatchmake");
        return Unk_165e060Value<0>();
    }
    return Unk_165e060Value<0x10c07>();
}

// 0x710166b220
common::Unk_165bb20_result LanMatchBrowseMatchmakeJob::BrowseMatchmake() {
    if (m_Context != nullptr && m_Context->field_28) {
        m_Context->Unk_1655220(Unk_165e060Value<0x6c05>());
        m_Context = nullptr;
        vf6();
        return {1};
    }
    Unk_165e060 result = m_Matchmake->vf5(&m_BrowseContext);
    if (result.m_Value != 0) {
        if (m_Context != nullptr) {
            m_Context->Unk_1655220(result);
            m_Context = nullptr;
        }
        return {1};
    }
    SetStep(&LanMatchBrowseMatchmakeJob::WaitBrowseMatchmake,
            "LanMatchBrowseMatchmakeJob::WaitBrowseMatchmake");
    return {4, 500};
}

// 0x710166b340
common::Unk_165bb20_result LanMatchBrowseMatchmakeJob::WaitBrowseMatchmake() {
    if (m_Context != nullptr && m_Context->field_28) {
        m_Context->Unk_1655220(Unk_165e060Value<0x6c05>());
        m_Context = nullptr;
        vf6();
        return {1};
    }
    if (!m_Matchmake->vf6()) {
        return {5};
    }
    Unk_1667100(m_Matchmake);
    if (m_BrowseContext.m_State == 3) {
        m_Context->Unk_1655220(m_BrowseContext.m_Result);
        m_Context = nullptr;
        return {1};
    }
    if (m_BrowseContext.m_State == 2) {
        SetStep(&LanMatchBrowseMatchmakeJob::CompleteProcess,
                "session::BrowseMatchmakeJob::CompleteProcess");
        return {0};
    }
    return {5};
}

// 0x710166b460
Unk_165e060 LanMatchBrowseMatchmakeJob::vf8(Unk_168fbe0_arg1* matchmake) {
    m_Matchmake = matchmake;
    Unk_165e060 result = matchmake->vf22(&m_BrowseContext);
    if (result.m_Value != 0) {
        return result;
    }
    SetStep(&LanMatchBrowseMatchmakeJob::WaitRequestSessionInfo,
            "LanMatchBrowseMatchmakeJob::WaitRequestSessionInfo");
    return Unk_165e060Value<0>();
}

// 0x710166b500
common::Unk_165bb20_result LanMatchBrowseMatchmakeJob::WaitRequestSessionInfo() {
    if (m_Context != nullptr && m_Context->field_28) {
        m_Context->Unk_1655220(Unk_165e060Value<0x6c05>());
        m_Context = nullptr;
        vf6();
        return {1};
    }
    if (!m_Matchmake->vf23()) {
        return {5};
    }
    if (m_BrowseContext.m_State == 3) {
        m_Context->Unk_1655220(m_BrowseContext.m_Result);
        m_Context = nullptr;
        return {1};
    }
    if (m_BrowseContext.m_State == 2) {
        SetStep(&LanMatchBrowseMatchmakeJob::CompleteProcess,
                "session::BrowseMatchmakeJob::CompleteProcess");
        return {0};
    }
    return {5};
}

// 0x710166b610
void LanMatchBrowseMatchmakeJob::vf6() {
    if (m_Matchmake != nullptr) {
        Unk_1667100(m_Matchmake);
    }
    BrowseMatchmakeJob::vf6();
}

// 0x710166b640
void LanMatchBrowseMatchmakeJob::vf5() {}

}  // namespace lan
}  // namespace pia
}  // namespace nn
