// Scope: common
// local::LocalConnectionStatus's vf2 (lib/pia/common/Unk_1685600.h), and
// local::LocalCreateNetworkJob (lib/pia/common/Unk_1688230.h).
//
// LocalConnectionStatus's vtable comes out here, with vf2, and with it its
// implicit deleting destructor (a trap: the class is abstract).
// LocalCreateNetworkJob's vf5 is in lib/nx_middleware/class, and its
// WaitForCancel (0x7101688620) in lib/nx_middleware/leaf/Unk_1687070.cpp,
// under a leaf's placeholder name. Its constructor (0x71016882b0) keeps the
// placeholder name src/unsorted/ctor gives it, without its parameter, and isn't
// here.
#include "pia/common/Unk_1688230.h"

#include "pia/common/Unk_1685600.h"
#include "pia/common/Unk_17162d0.h"

// Clears an InetAddress (placeholder: a free function's name).
void Unk_1653900(void* self);

namespace nn {
namespace pia {
namespace local {

using common::Unk_165bb20_result;

// 0x7101688230 (and 0x71016882a0, the deleting destructor: a trap)
void LocalConnectionStatus::vf2() {
    field_8 = 0;
    Unk_1653900(&field_10);
    field_30 = Unk_165e060Value<0>();
}

// 0x7101688310 (and 0x7101688360, deleting)
LocalCreateNetworkJob::~LocalCreateNetworkJob() {
    Unk_1655080* context = m_JobContext;
    if (context != nullptr) {
        Unk_1655170_update(reinterpret_cast<u64>(context));
        Unk_1716390(context);
    }
    m_Protocol = nullptr;
}

// 0x71016883c0
Unk_165e060 LocalCreateNetworkJob::vf6(Unk_1655080* context) {
    Unk_165e060 result = m_Protocol->field_400->vf6(m_JobContext);
    if (result.m_Value != 0) {
        return result;
    }
    m_Context = context;
    m_Context->Unk_1655110();
    Unk_1655190_update(reinterpret_cast<Unk_1655190*>(m_Context));
    m_Protocol->field_400->Unk_1655850(true);
    LocalProtocol* protocol = m_Protocol;
    protocol->field_47d = 0;
    protocol->field_569 = 1;
    SetStep(&LocalCreateNetworkJob::WaitCreateNetwork, "LocalCreateNetworkJob::WaitCreateNetwork");
    return Unk_165e060Value<0>();
}

// 0x71016884a0
Unk_165bb20_result LocalCreateNetworkJob::WaitCreateNetwork() {
    if (m_Context->field_28) {
        if (m_JobContext->m_State == 1) {
            Unk_1655330_set(reinterpret_cast<Unk_1655330*>(m_JobContext));
        }
        SetStep(&LocalCreateNetworkJob::WaitForCancel, "LocalCreateNetworkJob::WaitForCancel");
        return {0};
    }
    switch (m_JobContext->m_State) {
    case 1:
        return {5};
    case 2:
        m_Context->Unk_16551b0(m_JobContext->m_Result);
        m_Context = nullptr;
        return {1};
    case 3:
        m_Context->Unk_1655220(m_JobContext->m_Result);
        m_Context = nullptr;
        return {1};
    case 4:
        m_Context->Unk_1655220(m_JobContext->m_Result);
        m_Context = nullptr;
        return {1};
    default:
        return {1};
    }
}

// 0x7101688590
void LocalCreateNetworkJob::Unk_1688590() {
    Unk_1655330_set(reinterpret_cast<Unk_1655330*>(m_JobContext));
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
