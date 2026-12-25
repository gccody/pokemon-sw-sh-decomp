// Scope: common
// Takes a handle's index out of the registry of names (src/unsorted/
// Unk_793990.h): its name's entry first, then its own. Placeholder names:
// rename once the class is known.
#include <nn/os.h>

#include <types.h>

#include "unsorted/Unk_2771620.h"

class Unk_792300_Lock {
public:
    explicit Unk_792300_Lock(nn::os::MutexType& mutex) : m_mutex(&mutex) {
        nn::os::LockMutex(m_mutex);
    }
    ~Unk_792300_Lock() { nn::os::UnlockMutex(m_mutex); }

private:
    nn::os::MutexType* m_mutex;
};

struct Unk_792300_Registry {
    u8 _0[0x58];
    Unk_2771620_Map<u64, u64> field_58;
    Unk_2771620_Map<u64, u64> field_b0;
    u8 _108[0x28];
    nn::os::MutexType field_130;
};
PKMN_OFFSET_ASSERT(Unk_792300_Registry, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_792300_Registry, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_792300_Registry, field_130, 0x130);

// 0x7100792300
void Unk_792300(void* registry, s64 index) {
    Unk_792300_Registry* self = static_cast<Unk_792300_Registry*>(registry);
    Unk_792300_Lock lock(self->field_130);
    auto it = self->field_b0.find(index);
    if (it != self->field_b0.end()) {
        auto name = self->field_58.find(it->second);
        if (name != self->field_58.end()) {
            self->field_58.erase(name);
        }
        self->field_b0.erase(it);
    }
}
