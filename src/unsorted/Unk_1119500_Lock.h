#pragma once
// The lock that the camp's loads take (0x7101119500 gives it). Placeholder names: rename once the
// classes are known.
#include <atomic>

#include <nn/os.h>

#include <types.h>

#include "gflib3/Unk_5cf870.h"

// The loads' lock (0x7101119500): an owner thread and a light event, as
// Unk_27771c8_Objects (src/unsorted/Unk_59bee0.h).
struct Unk_1119500_Lock {
    void Lock() {
        nn::os::ThreadType* self = nn::os::GetCurrentThread();
        nn::os::ThreadType* expected = nullptr;
        while (!m_owner.compare_exchange_strong(expected, self, std::memory_order_acquire)) {
            expected = nullptr;
            Unk_5cf8f0(&m_event);
        }
    }
    void Unlock() {
        m_owner.exchange(nullptr, std::memory_order_release);
        Unk_5cf8e0(&m_event);
    }

    u8 _0[0x4];
    nn::os::LightEventType m_event;
    std::atomic<nn::os::ThreadType*> m_owner;
};
PKMN_OFFSET_ASSERT(Unk_1119500_Lock, m_event, 0x4);
PKMN_OFFSET_ASSERT(Unk_1119500_Lock, m_owner, 0x10);
void* Unk_1119500();

struct Unk_1119500_Guard {
    Unk_1119500_Guard() : field_0(static_cast<Unk_1119500_Lock*>(Unk_1119500())) {
        field_0->Lock();
    }
    ~Unk_1119500_Guard() { field_0->Unlock(); }

    Unk_1119500_Lock* field_0;
};
