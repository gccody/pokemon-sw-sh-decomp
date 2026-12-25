#pragma once
#include <nn/nex/Unk_15bbc10.h>

#include "Unk_15d48b0.h"

namespace nn {
namespace nex {

// N2nn3nex20JobSignalCallContextE: gives the call context with the ID
// m_contextId its result.
class JobSignalCallContext : public Job {
public:
    JobSignalCallContext(u32 contextId, Unk_15bbc10 result)
        : Job(0), m_contextId(contextId), m_result(result) {}
    ~JobSignalCallContext() override;
    void vf3() override;

    u32 m_contextId;
    Unk_15bbc10 m_result;
};
PKMN_OFFSET_ASSERT(JobSignalCallContext, m_contextId, 0x64);
PKMN_OFFSET_ASSERT(JobSignalCallContext, m_result, 0x68);
PKMN_SIZE_ASSERT(JobSignalCallContext, 0x80);

}  // namespace nex
}  // namespace nn
