// Scope: common
//
// NEX 4.6.8's Job and StepSequenceJob (lib/nex/Unk_15d48b0.h,
// Unk_1580450.h): the constructors, and Key's assignment.
#include "Unk_1580450.h"
#include "Unk_1630ba0.h"

namespace nn {
namespace nex {

// 0x71015c5880
Job::Job(u32 type, Unk_15c5880_arg)
    : m_chainNext(nullptr),
      m_chainPrev(nullptr),
      m_callbackData(0),
      m_type(type),
      field_50(0),
      field_58(0) {
    m_state = 0;
    field_44 = 0;
    field_48 = 0;
    m_callback = nullptr;
    field_20 = 0;
    field_60 = 0;
    field_61 = 1;
}

// 0x71015cbfc0
StepSequenceJob::StepSequenceJob(u32 type, Unk_15c5880_arg arg)
    : Job(type, arg), field_68(0), m_step() {
    field_70 = 0;
    field_98 = 0;
}

// 0x71015c5ea0
Key& Key::operator=(const Key& other) {
    m_data = other.m_data;
    return *this;
}

}  // namespace nex
}  // namespace nn
