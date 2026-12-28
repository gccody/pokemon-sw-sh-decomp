// Scope: common
//
// The objects that waited a turn are given to a thread that lets go of them. Placeholder names:
// rename once the classes are known.
#include <atomic>
#include <memory>
#include <vector>

#include <nn/os.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5cf870.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_5f8760.h"

extern template void
std::vector<Unk_5f8760, Unk_2771620_Allocator<Unk_5f8760>>::__push_back_slow_path<Unk_5f8760>(
    Unk_5f8760&&);

// What is called: objects to let go of, in an array of their own.
struct Unk_5f8ad0;
struct Unk_5f8af0;
__attribute__((visibility("hidden"))) void Unk_5f8a10(void* objects);
__attribute__((visibility("hidden"))) void Unk_5f8ac0_update();
__attribute__((visibility("hidden"))) void Unk_5f8ad0_set(const Unk_5f8ad0* self,
                                                          Unk_5f8ad0* value);
__attribute__((visibility("hidden"))) void Unk_5f8af0_set(const Unk_5f8af0* self,
                                                          Unk_5f8af0* value);
struct Unk_5f7ae0_Objects {
    void** field_0;
    u64 field_8;
    Unk_239a418_Allocator* field_10;
};
PKMN_SIZE_ASSERT(Unk_5f7ae0_Objects, 0x18);

namespace nn {
namespace os {
void SignalConditionVariable(ConditionVariableType* cv);
}
}  // namespace nn

inline Unk_5f8760::Unk_5f8760(const Unk_5f7ae0_Objects& callable) {
    new (&field_20) Unk_5f7ae0_Objects(callable);
    field_0.field_0 = Unk_5f8a10;
    field_0.field_8 = reinterpret_cast<void (*)(void*)>(Unk_5f8ac0_update);
    field_0.field_10 = reinterpret_cast<void (*)(const void*, void*)>(Unk_5f8ad0_set);
    field_0.field_18 = reinterpret_cast<void (*)(void*, void*)>(Unk_5f8af0_set);
}
// The thread that calls them.
struct Unk_5f7ae0_Worker {
    u8 _0[0x300];
    std::vector<Unk_5f8760, Unk_2771620_Allocator<Unk_5f8760>> field_300;
    nn::os::MutexType field_330;
    nn::os::ConditionVariableType field_350;
};
PKMN_OFFSET_ASSERT(Unk_5f7ae0_Worker, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_5f7ae0_Worker, field_350, 0x350);
struct Unk_5f7ae0_Owner {
    u8 _0[0x50];
    Unk_5f7ae0_Worker* field_50;
};
PKMN_OFFSET_ASSERT(Unk_5f7ae0_Owner, field_50, 0x50);
extern Unk_5f7ae0_Owner* Unk_2777128;
extern s32 Unk_2777120;

struct Unk_5f7ae0_Self {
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

    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x50 - 0x10];
    std::vector<void*, Unk_2771620_Allocator<void*>> field_50[3];
    s32 field_e0;
    u8 _e4[0xec - 0xe4];
    nn::os::LightEventType m_event;
    std::atomic<nn::os::ThreadType*> m_owner;
};
PKMN_OFFSET_ASSERT(Unk_5f7ae0_Self, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_5f7ae0_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_5f7ae0_Self, m_event, 0xec);
PKMN_OFFSET_ASSERT(Unk_5f7ae0_Self, m_owner, 0xf8);

struct Unk_5f7ae0_Guard {
    explicit Unk_5f7ae0_Guard(Unk_5f7ae0_Self* self) : m_self(self) { m_self->Lock(); }
    ~Unk_5f7ae0_Guard() { m_self->Unlock(); }
    Unk_5f7ae0_Self* m_self;
};
PKMN_SIZE_ASSERT(Unk_5f7ae0_Guard, 0x8);

// 0x71005f7ae0
void Unk_5f7ae0(void* a0) {
    Unk_5f7ae0_Self* self = static_cast<Unk_5f7ae0_Self*>(a0);
    Unk_5f7ae0_Guard guard(self);
    self->field_e0 = self->field_e0 > 1 ? 0 : self->field_e0 + 1;
    auto& objects = self->field_50[self->field_e0];
    if (!objects.empty()) {
        void** copy =
            static_cast<void**>(self->field_8->vf2(objects.size() * sizeof(void*), alignof(void*)));
        std::uninitialized_copy(objects.begin(), objects.end(), copy);
        Unk_5f7ae0_Worker* worker = Unk_2777128->field_50;
        const Unk_5f7ae0_Objects job = {copy, objects.size(), self->field_8};
        nn::os::LockMutex(&worker->field_330);
        worker->field_300.push_back(Unk_5f8760(job));
        nn::os::SignalConditionVariable(&worker->field_350);
        nn::os::UnlockMutex(&worker->field_330);
        objects.clear();
    }
    Unk_2777120 = 1 - Unk_2777120;
}
