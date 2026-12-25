// Scope: common
// NEX 4.6.8's JobDeriveKey (N2nn3nex12JobDeriveKeyE) and what starts one.
#include "JobDeriveKey.h"

#include "Unk_15c90e0.h"
#include "Unk_244f928.h"
#include "Unk_BufferInline.h"
#include "Unk_JobInline.h"

namespace nn {
namespace nex {
class CallContext;
class ProtocolCallContext;
}  // namespace nex
}  // namespace nn

// 0x71015c5370: whether the context can make a call.
bool Unk_15c5370(nn::nex::ProtocolCallContext* context);
// 0x71015c95d0: gives the call a state and a result.
void Unk_15c95d0(nn::nex::CallContext* context, u32 state, Unk_15bbc10 result, bool a4);
// 0x71015beb70: how long until then.
u32 Unk_15beb70(void* time);
inline u32 Unk_Remaining(u64 time) {
    return Unk_15beb70(&time);
}

namespace nn {
namespace nex {

// (as 0x71015ce160 and 0x71015ce560, lib/nex/core/RefCountedObject.cpp: inlined here)
inline Key::Key(const u8* data, size_t size) : m_data(size) {
    for (size_t i = 0; i < size; i++) {
        m_data[i] = data[i];
    }
}
inline Key::~Key() {}

// 0x71015c56d0
JobDeriveKey::JobDeriveKey(u32 type, u32 callId, ChecksumAlgorithm* algorithm, const Buffer& first,
                           u32 firstCount, const Buffer& second, u32 secondCount, Key* key)
    : Job(type), m_callId(callId), m_algorithm(algorithm), m_index(0), m_count(firstCount),
      m_secondCount(secondCount), m_key(key) {
    Unk_15c4e00(&m_data, first);
    Unk_15c4e00(&m_second, second);
    Unk_Append(&m_first, first.GetData(), first.m_size);
    field_61 = 0;
}

// 0x71015c58e0 (D2), 0x71015c5980 (D0)
JobDeriveKey::~JobDeriveKey() {
    delete m_algorithm;
}

// 0x71015c5a20
void JobDeriveKey::vf3() {
    Buffer checksum(m_algorithm->vf7(), false);
    while (m_index < m_count) {
        checksum.Clear();
        m_algorithm->vf2(m_data, &checksum);
        Unk_15c4e00(&m_data, checksum);
        ++m_index;
        if (Unk_Remaining(field_50) == 0 || (m_index & 63) == 0) {
            break;
        }
    }
    if (m_index == m_count) {
        if (m_second.m_size != 0) {
            m_index = 0;
            m_count = m_secondCount;
            Unk_Append(&m_data, m_second.GetData(), m_second.m_size);
            m_second.Clear();
            vf3();
        } else {
            Unk_15c5cf0(Key(m_data.GetData(), m_data.m_size));
        }
    } else {
        m_state = 1;
        field_44 = 0;
    }
}

// 0x71015c5cf0
void JobDeriveKey::Unk_15c5cf0(const Key& key) {
    void* context = GetRegistry()->Find(m_callId);
    if (context != nullptr) {
        *m_key = key;
        Unk_15c95d0(static_cast<CallContext*>(context), 2, Unk_15bbc10(0x10001), true);
    }
    m_state = 5;
    if (m_callback != nullptr) {
        m_callback(this, &m_callbackData);
    }
}

}  // namespace nex
}  // namespace nn

// 0x71015c4ff0
bool Unk_15c4ff0(void* context, nn::nex::ChecksumAlgorithm* algorithm, const nn::nex::Buffer& first,
                 u32 firstCount, const nn::nex::Buffer& second, u32 secondCount, nn::nex::Key* key,
                 u32 type) {
    Unk_ScopedCoreLock lock;
    if (!Unk_15c5370(static_cast<nn::nex::ProtocolCallContext*>(context))) {
        return false;
    }
    nn::nex::Buffer firstCopy(first);
    nn::nex::Buffer secondCopy(second);
    nn::nex::Job* job =
        new nn::nex::JobDeriveKey(type, static_cast<Unk_244f928*>(context)->m_callId, algorithm,
                                  firstCopy, firstCount, secondCopy, secondCount, key);
    reinterpret_cast<nn::nex::Scheduler*>(Unk_GetCore())->Unk_Put(job);
    return true;
}

// 0x71015c5520
bool Unk_15c5520(void* context, nn::nex::ChecksumAlgorithm* algorithm, void* text, u32 firstCount,
                 u64 pid, u32 secondCount, void* key, u32 type) {
    nn::nex::Buffer first;
    Unk_Append(&first, text, strlen(static_cast<const char*>(text)));
    nn::nex::Buffer second;
    if (pid != 0 && secondCount != 0) {
        u8 bytes[8];
        for (size_t i = 0; i < 8; i++) {
            bytes[i] = pid >> (i * 8);
        }
        Unk_Append(&second, bytes, sizeof(bytes));
    }
    return Unk_15c4ff0(context, algorithm, first, firstCount, second, secondCount,
                       static_cast<nn::nex::Key*>(key), type);
}
