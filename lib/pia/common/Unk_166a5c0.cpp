// Scope: common
// nn::pia::lan::LanMatchLeaveSessionJob (RTTI N2nn3pia3lan23LanMatchLeaveSessionJobE,
// vtable 0x7102457d18), the LAN network's session::LeaveSessionJob: its
// constructor, destructors and slots. Slot names are placeholders (vf<slot>,
// lib/pia/README.md).
#include "pia/common/Unk_168ef00.h"

namespace nn {
namespace pia {
namespace lan {

// claims nn::pia::lan::LanMatchLeaveSessionJob
class LanMatchLeaveSessionJob : public session::LeaveSessionJob {
public:
    LanMatchLeaveSessionJob();
    ~LanMatchLeaveSessionJob() override;

    bool vf11() override;
    void vf5() override;
};
PKMN_SIZE_ASSERT(LanMatchLeaveSessionJob, 0xa8);

// 0x710166a5c0
LanMatchLeaveSessionJob::LanMatchLeaveSessionJob() {}

// 0x710166a5f0 (D2), 0x710166a600 (D0)
LanMatchLeaveSessionJob::~LanMatchLeaveSessionJob() {}

// 0x710166a630
bool LanMatchLeaveSessionJob::vf11() {
    return Unk_27fc0a8->field_180[Unk_27fc0a8->field_162] == 0;
}

// 0x710166a660
void LanMatchLeaveSessionJob::vf5() {}

}  // namespace lan

namespace session {

// 0x710166a670: inline in the original, so the copy the vtables use is the
// first TU's to emit it, this one.
s32 LeaveSessionJob::vf14() {
    return 0;
}

}  // namespace session
}  // namespace pia
}  // namespace nn
