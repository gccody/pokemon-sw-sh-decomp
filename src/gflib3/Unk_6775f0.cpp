// Scope: common
// Calls what waits for an id, once: the id's own number, the number's id and
// the callback are taken out of their tables first. Placeholder names: rename
// once the class is known.
#include <functional>
#include <unordered_map>
#include <utility>

#include <nn/os.h>

#include <types.h>

#include "unsorted/Unk_5a1d00.h"

template <class K, class T>
using Unk_6775f0_Map = std::unordered_map<K,
                                          T,
                                          std::hash<K>,
                                          std::equal_to<K>,
                                          Unk_5a1d00_Allocator<std::pair<const K, T>>>;

struct Unk_6775f0_Callback {
    void* field_0;
    void (*field_8)(u32 id, void* field_0, void* field_10);
    void* field_10;
};

class Unk_6775f0_Lock {
public:
    explicit Unk_6775f0_Lock(nn::os::MutexType& mutex) : m_mutex(&mutex) {
        nn::os::LockMutex(m_mutex);
    }
    ~Unk_6775f0_Lock() { nn::os::UnlockMutex(m_mutex); }

private:
    nn::os::MutexType* m_mutex;
};

struct Unk_6775f0_Self {
    Unk_6775f0_Map<u32, u32> field_0;
    Unk_6775f0_Map<u32, u32> field_58;
    Unk_6775f0_Map<u32, Unk_6775f0_Callback> field_b0;
    u8 _108[0x8];
    nn::os::MutexType field_110;
};
PKMN_OFFSET_ASSERT(Unk_6775f0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_6775f0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_6775f0_Self, field_110, 0x110);

// 0x71006775f0
void Unk_6775f0(void* a0, u32 number) {
    Unk_6775f0_Self* self = static_cast<Unk_6775f0_Self*>(a0);
    Unk_6775f0_Callback callback;
    u32 id;
    {
        Unk_6775f0_Lock lock(self->field_110);
        auto byNumber = self->field_58.find(number);
        if (byNumber == self->field_58.end()) {
            return;
        }
        id = byNumber->second;
        auto byId = self->field_0.find(id);
        if (byId == self->field_0.end()) {
            return;
        }
        self->field_58.erase(byNumber);
        self->field_0.erase(byId);
        auto it = self->field_b0.find(id);
        if (it == self->field_b0.end()) {
            return;
        }
        callback.field_8 = it->second.field_8;
        callback.field_10 = it->second.field_10;
        callback.field_0 = it->second.field_0;
        self->field_b0.erase(it);
    }
    if (callback.field_8 != nullptr) {
        callback.field_8(id, callback.field_0, callback.field_10);
    }
}
