// Scope: common
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_65f110.h"

class Unk_1139f10_Self;
Unk_239a418_Ref<Unk_239a418> Unk_113a4d0(const Unk_1139f10_Self* self);
bool Unk_1142c00(void* pokemon);
bool Unk_1142c70(void* pokemon);
void Unk_1161430(Unk_239a418* self, u64 id);

// A lock as Unk_2778770, that tries before it waits.
class Unk_1165df0_Lock {
public:
    bool TryLock() {
        nn::os::ThreadType* self = nn::os::GetCurrentThread();
        nn::os::ThreadType* expected = nullptr;
        return m_owner.compare_exchange_strong(expected, self, std::memory_order_acquire);
    }
    void Lock() {
        nn::os::ThreadType* self = nn::os::GetCurrentThread();
        nn::os::ThreadType* expected = nullptr;
        while (!m_owner.compare_exchange_strong(expected, self, std::memory_order_acquire)) {
            m_event.Wait();
            expected = nullptr;
        }
    }
    void Unlock() {
        m_owner.exchange(nullptr, std::memory_order_release);
        m_event.Signal();
    }

    u32 field_0;
    Unk_239f910_Event m_event;
    std::atomic<nn::os::ThreadType*> m_owner;
};

// The group a pokemon is in: its pokemon, and whether they're at something.
struct Unk_1165df0_Members {
    bool IsBusy() {
        field_4d0.Lock();
        bool busy = field_4c8;
        field_4d0.Unlock();
        return busy;
    }

    u8 _0[0x68];
    u64 field_68;
    Unk_239a418* field_70[(0x4c8 - 0x70) / 8];
    bool field_4c8;
    Unk_1165df0_Lock field_4d0;
};
PKMN_OFFSET_ASSERT(Unk_1165df0_Members, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_1165df0_Members, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_1165df0_Members, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_1165df0_Members, field_4d0, 0x4d0);

class Unk_1165df0_Group : public Unk_239a418 {
public:
    u64 Count() const {
        const Unk_1165df0_Members* members = Get();
        return members != nullptr ? members->field_68 : 0;
    }
    Unk_1165df0_Members* Get() const {
        return *reinterpret_cast<Unk_1165df0_Members* const*>(&m_handle);
    }
};

inline void Unk_1165df0_Tell(const Unk_239a418_Ref<Unk_239a418>& group, u64 id) {
    for (u64 i = 0; i < static_cast<const Unk_1165df0_Group*>(group.m_ptr)->Count(); ++i)
        Unk_1161430(static_cast<const Unk_1165df0_Group*>(group.m_ptr)->Get()->field_70[i], id);
}

inline bool Unk_1165df0_AskTalk(Unk_239a418_Ref<Unk_239a418> pokemon) {
    return Unk_1142c00(&pokemon);
}
inline bool Unk_1165df0_AskRace(Unk_239a418_Ref<Unk_239a418> pokemon) {
    return Unk_1142c70(&pokemon);
}

// Starts a talk (0) or a race (1) of the group a pokemon is in: asks the
// peers, and when that can't be done, tells each of the group.
// 0x7101165df0
bool Unk_1165df0(void* pokemon, u32 kind) {
    Unk_239a418_Ref<Unk_239a418> group = Unk_113a4d0(static_cast<const Unk_1139f10_Self*>(pokemon));
    if (group.m_ptr == nullptr)
        return false;
    Unk_1165df0_Members* members = static_cast<Unk_1165df0_Group*>(group.m_ptr)->Get();
    if (members == nullptr || !members->IsBusy())
        return false;
    if (kind == 0) {
        if (Unk_1165df0_AskTalk(Unk_239a418_Ref<Unk_239a418>(static_cast<Unk_239a418*>(pokemon))))
            return true;
        Unk_1165df0_Tell(group, 0x3df2fa22079fe024);
    } else {
        if (Unk_1165df0_AskRace(Unk_239a418_Ref<Unk_239a418>(static_cast<Unk_239a418*>(pokemon))))
            return true;
        Unk_1165df0_Tell(group, 0xe435a5234f9656ed);
    }
    return false;
}
