#pragma once
// NEX 4.6.8's thread-safe call policy (RTTI N2nn3nex20ThreadSafeCallPolicyE: a
// recursive lock over a CriticalSection, with its owner's thread ID), as
// lib/nex/Unk_15d4120.cpp and Unk_15d46a0.cpp use it. Its slots without a name
// in the executable are placeholders (vf<slot>).
#include <nn/nex/CriticalSection.h>

namespace nn {
namespace nex {

// N2nn3nex20ThreadSafeCallPolicyE
class ThreadSafeCallPolicy : public RootObject {
public:
    ThreadSafeCallPolicy() : m_cs(0x20000000, true), m_lockCount(0), field_54(1), m_owner(static_cast<u64>(-1)) {}
    // 0x71015d4760 (D2), 0x71015d4780 (D0)
    ~ThreadSafeCallPolicy() override;
    // 0x71015d47c0 (lib/nx_middleware/class): m_lockCount
    virtual u32 vf2();
    // 0x71015d41b0: whether the calling thread holds the lock.
    virtual bool vf3();
    // 0x71015d41e0: whether another thread holds it.
    virtual bool vf4();
    // 0x71015d4120: tries to take it.
    virtual bool vf5();
    // 0x71015d4180: releases it.
    virtual void vf6();

    CriticalSection m_cs;
    u32 m_lockCount;
    u32 field_54;
    // the owner's thread ID, -1 when it's free
    u64 m_owner;
};
PKMN_OFFSET_ASSERT(ThreadSafeCallPolicy, m_lockCount, 0x50);
PKMN_OFFSET_ASSERT(ThreadSafeCallPolicy, m_owner, 0x58);
PKMN_SIZE_ASSERT(ThreadSafeCallPolicy, 0x60);

}  // namespace nex
}  // namespace nn
