#pragma once
#include "Unk_15c64b0.h"
#include "Unk_15d48b0.h"

namespace nn {
namespace nex {

// N2nn3nex12JobDeriveKeyE: hashes the bytes again and again, some at a time, and gives the key to
// a call.
class JobDeriveKey : public Job {
public:
    // 0x71015c56d0
    JobDeriveKey(u32 type, u32 callId, ChecksumAlgorithm* algorithm, const Buffer& first,
                 u32 firstCount, const Buffer& second, u32 secondCount, Key* key);
    // 0x71015c58e0 (D2), 0x71015c5980 (D0)
    ~JobDeriveKey() override;
    // 0x71015c5a20
    void vf3() override;
    // 0x71015c5cf0: gives the call the key.
    void Unk_15c5cf0(const Key& key);

    u32 m_callId;
    ChecksumAlgorithm* m_algorithm;  // deleted with the job
    Buffer m_data;    // what's hashed
    Buffer m_second;  // what's appended after the first rounds, for the second ones
    u32 m_index;
    u32 m_count;
    u32 m_secondCount;
    Key* m_key;
    Buffer m_first;
};
PKMN_OFFSET_ASSERT(JobDeriveKey, m_callId, 0x64);
PKMN_OFFSET_ASSERT(JobDeriveKey, m_second, 0xa8);
PKMN_OFFSET_ASSERT(JobDeriveKey, m_key, 0xf0);
PKMN_SIZE_ASSERT(JobDeriveKey, 0x130);

}  // namespace nex
}  // namespace nn
