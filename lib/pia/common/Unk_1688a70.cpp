// Scope: common
// local::LocalEventCheckBackgroundJob (lib/pia/common/Unk_1688230.h), the job
// a LocalEventJob runs. Its vtable comes out here, with its destructor; its
// vf5 (empty) is in lib/nx_middleware/class. Its constructor (0x7101688a70)
// keeps the placeholder name src/unsorted/ctor gives it, without its
// parameter, and isn't here.
#include "pia/common/Unk_1688230.h"

namespace nn {
namespace pia {
namespace local {

using common::Unk_165bb20_result;

// 0x7101688ab0 (and 0x7101688ad0, deleting)
LocalEventCheckBackgroundJob::~LocalEventCheckBackgroundJob() {
    m_Protocol = nullptr;
}

// 0x7101688b10
Unk_165e060 LocalEventCheckBackgroundJob::Unk_1688b10(Unk_1655080* context) {
    vf2(false);
    m_Context = context;
    m_Context->Unk_1655110();
    Unk_1655190_update(reinterpret_cast<Unk_1655190*>(m_Context));
    SetStep(&LocalEventCheckBackgroundJob::UpdateConnectionStatus,
            "LocalEventCheckBackgroundJob::UpdateConnectionStatus");
    return Unk_165e060Value<0>();
}

// 0x7101688bb0
Unk_165bb20_result LocalEventCheckBackgroundJob::UpdateConnectionStatus() {
    m_Protocol->vf48();
    m_Context->Unk_16551b0(Unk_165e060Value<0>());
    m_Context = nullptr;
    return {1};
}

// 0x7101688c40
void LocalEventCheckBackgroundJob::Unk_1688c40() {
    if (m_Context != nullptr) {
        if (m_Context->m_State == 1) {
            m_Context->Unk_1655220(Unk_165e060Value<0x6c05>());
        }
        m_Context = nullptr;
    }
}

}  // namespace local
}  // namespace pia
}  // namespace nn
