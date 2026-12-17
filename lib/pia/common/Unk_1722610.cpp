// Scope: common
// session::BrowseMatchmakeJob (RTTI N2nn3pia7session18BrowseMatchmakeJobE,
// vtable 0x710245f0b8), from common::StepSequenceJob, as
// lib/pia/common/Unk_168f910.h declares it: its constructor and destructor
// (abstract: its slots 7 and 8 are pure), its start, its last step and its
// cancel. Other names are placeholders (lib/pia/README.md).
#include "pia/common/Unk_168f910.h"

namespace nn {
namespace pia {
namespace session {

// 0x7101722610
BrowseMatchmakeJob::BrowseMatchmakeJob() : m_Context(nullptr) {}

// 0x7101722650 (and 0x7101722660, deleting: a trap, the class is abstract)
BrowseMatchmakeJob::~BrowseMatchmakeJob() {}

// 0x7101722670
Unk_165e060 BrowseMatchmakeJob::Unk_1722670(Unk_1655080* context, Unk_168fbe0_arg1* matchmake,
                                            void* arg) {
    if (context == nullptr || arg == nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    if (matchmake == nullptr) {
        return Unk_165e060Value<0x10c08>();
    }
    if (m_Context != nullptr) {
        return Unk_165e060Value<0x10c07>();
    }
    Unk_165e060 result = vf7(matchmake, arg);
    if (result.m_Value != 0) {
        return result;
    }
    m_Context = context;
    Unk_1655190_update(reinterpret_cast<Unk_1655190*>(m_Context));
    vf2(true);
    return Unk_165e060Value<0>();
}

// 0x7101722770
common::Unk_165bb20_result BrowseMatchmakeJob::CompleteProcess() {
    m_Context->Unk_16551b0(Unk_165e060Value<0>());
    m_Context = nullptr;
    return {1};
}

// 0x71017227f0
void BrowseMatchmakeJob::vf6() {
    if (m_Context != nullptr) {
        if (m_Context->m_State == 1) {
            Unk_1655290(m_Context);
        }
        m_Context = nullptr;
    }
}

// 0x7101722830
void BrowseMatchmakeJob::vf5() {}

}  // namespace session
}  // namespace pia
}  // namespace nn
