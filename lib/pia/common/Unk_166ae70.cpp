// Scope: common
// nn::pia::lan::LanMatchDestroySessionJob (RTTI N2nn3pia3lan25LanMatchDestroySessionJobE,
// vtable 0x7102457e48), the LAN network's session::DestroySessionJob: its
// constructor, destructors, steps (named by the strings stored with them) and
// slots. Slot names are placeholders (vf<slot>, lib/pia/README.md).
#include "pia/common/Unk_168ef00.h"

namespace nn {
namespace pia {
namespace lan {

// claims nn::pia::lan::LanMatchDestroySessionJob
class LanMatchDestroySessionJob : public session::DestroySessionJob {
public:
    LanMatchDestroySessionJob();
    ~LanMatchDestroySessionJob() override;

    Unk_165e060 vf7() override;
    void vf8() override;
    void vf9() override;
    void vf6() override;
    void vf5() override;

    common::Unk_165bb20_result UnregisterCurrentMatchmakeSession();
    common::Unk_165bb20_result WaitUnregisterCurrentMatchmakeSession();
};
PKMN_SIZE_ASSERT(LanMatchDestroySessionJob, 0xa0);

// 0x710166ae70
LanMatchDestroySessionJob::LanMatchDestroySessionJob() {}

// 0x710166aea0 (D2), 0x710166aeb0 (D0)
LanMatchDestroySessionJob::~LanMatchDestroySessionJob() {}

// 0x710166aee0
Unk_165e060 LanMatchDestroySessionJob::vf7() {
    return Unk_165e060Value<0>();
}

// 0x710166af40
void LanMatchDestroySessionJob::vf8() {
    SetStep(&LanMatchDestroySessionJob::MeshCleanup, "LanMatchDestroySessionJob::MeshCleanup");
}

// 0x710166af60
void LanMatchDestroySessionJob::vf9() {
    SetStep(&LanMatchDestroySessionJob::UnregisterCurrentMatchmakeSession,
            "LanMatchDestroySessionJob::UnregisterCurrentMatchmakeSession");
}

// 0x710166af80
common::Unk_165bb20_result LanMatchDestroySessionJob::UnregisterCurrentMatchmakeSession() {
    Unk_27fc0a8_type* session = Unk_27fc0a8;
    u8 index = session->field_162;
    Unk_165e060 result = session->field_168[index]->vf14(&field_60, session->field_180[index]);
    if (result.m_Value == 0) {
        SetStep(&LanMatchDestroySessionJob::WaitUnregisterCurrentMatchmakeSession,
                "LanMatchDestroySessionJob::WaitUnregisterCurrentMatchmakeSession");
        return {5};
    }
    SetStep(&LanMatchDestroySessionJob::SendMonitoringData, "DestroySessionJob::SendMonitoringData");
    return {0};
}

// 0x710166b020
common::Unk_165bb20_result LanMatchDestroySessionJob::WaitUnregisterCurrentMatchmakeSession() {
    if (!Unk_27fc0a8->field_168[Unk_27fc0a8->field_162]->vf15()) {
        return {5};
    }
    Unk_172e100(Unk_27fc0a8, 0);
    SetStep(&LanMatchDestroySessionJob::SendMonitoringData, "DestroySessionJob::SendMonitoringData");
    return {0};
}

// 0x710166b0a0
void LanMatchDestroySessionJob::vf6() {
    DestroySessionJob::vf6();
}

// 0x710166b0b0
void LanMatchDestroySessionJob::vf5() {}

}  // namespace lan
}  // namespace pia
}  // namespace nn
