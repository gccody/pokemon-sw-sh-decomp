// Scope: common
//
// Forgets an object of the manager 0x71024ba110 is: its key goes out of a map, or without one it
// goes out of a list, and it's put in the list at 0xf8. Placeholder names: rename once the
// classes are known.
#include <algorithm>
#include <atomic>
#include <unordered_map>
#include <vector>

#include <nn/os.h>

#include "gflib3/Unk_239a418.h"
#include "gflib3/Unk_5cf870.h"
#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_678410.h"

struct Unk_5fa4e0_Value {
    u64 field_0;
};
PKMN_SIZE_ASSERT(Unk_5fa4e0_Value, 0x8);
struct Unk_5fa710 {
    u64 field_0;
    u64 field_8;
};
PKMN_SIZE_ASSERT(Unk_5fa710, 0x10);
extern template size_t Unk_2771620_Map<u64, Unk_5fa4e0_Value>::__table::__erase_unique(const u64&);
extern template void
std::vector<Unk_5fa710, Unk_2771620_Allocator<Unk_5fa710>>::__push_back_slow_path<Unk_5fa710>(
    Unk_5fa710&&);

struct Unk_5f9a20_Object {
    u8 _0[0xd8];
    u64 field_d8;
};
PKMN_OFFSET_ASSERT(Unk_5f9a20_Object, field_d8, 0xd8);

struct Unk_5f9a20_Self {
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

    u8 _0[0xe4];
    nn::os::LightEventType m_event;
    std::atomic<nn::os::ThreadType*> m_owner;
    std::vector<Unk_5fa710, Unk_2771620_Allocator<Unk_5fa710>> field_f8;
    u8 _128[8];
    Unk_2771620_Map<u64, Unk_5fa4e0_Value> field_130;
    std::vector<Unk_5f9a20_Object*> field_188;
};
PKMN_OFFSET_ASSERT(Unk_5f9a20_Self, m_event, 0xe4);
PKMN_OFFSET_ASSERT(Unk_5f9a20_Self, m_owner, 0xf0);
PKMN_OFFSET_ASSERT(Unk_5f9a20_Self, field_f8, 0xf8);
PKMN_OFFSET_ASSERT(Unk_5f9a20_Self, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_5f9a20_Self, field_188, 0x188);

struct Unk_5f9a20_Guard {
    explicit Unk_5f9a20_Guard(Unk_5f9a20_Self* self) : m_self(self) { m_self->Lock(); }
    ~Unk_5f9a20_Guard() { m_self->Unlock(); }
    Unk_5f9a20_Self* m_self;
};
PKMN_SIZE_ASSERT(Unk_5f9a20_Guard, 0x8);

// 0x71005f9a20
void Unk_5f9a20(void* a0, void* a1) {
    Unk_5f9a20_Self* self = static_cast<Unk_5f9a20_Self*>(a0);
    Unk_5f9a20_Object* object = static_cast<Unk_5f9a20_Object*>(a1);
    Unk_5f9a20_Guard guard(self);
    const u64 key = object->field_d8;
    if (key != 0) {
        self->field_130.erase(key);
    } else {
        self->field_188.erase(std::remove(self->field_188.begin(), self->field_188.end(), object),
                              self->field_188.end());
    }
    self->field_f8.push_back({0, reinterpret_cast<u64>(object)});
}
