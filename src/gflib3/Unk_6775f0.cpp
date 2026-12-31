// Scope: common
// Calls what waits for an id, once: the id's own number, the number's id and
// the callback are taken out of their tables first. Placeholder names: rename
// once the class is known.
#include <functional>
#include <unordered_map>
#include <utility>

#include <nn/os.h>

#include <types.h>

#include "unsorted/Unk_2771620.h"
#include "unsorted/Unk_678410.h"

// The mapped types, named after the maps' functions (src/unsorted/Unk_678410.cpp and
// Unk_597350.cpp).
struct Unk_678520 {
    explicit Unk_678520(u32 id) : field_0(id) {}

    u32 field_0;
};
// What's called when it's done.
struct Unk_6788f0 {
    Unk_6788f0(void* a0, void (*a1)(u32 id, void* field_0, void* field_10), void* a2)
        : field_0(a0), field_8(a1), field_10(a2) {}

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
    Unk_2771620_AlignedMap<u32, Unk_678520, 4> field_0;   // what each number is of
    Unk_2771620_AlignedMap<u32, Unk_678520, 4> field_58;  // and the number that's each's
    Unk_2771620_Map<u32, Unk_6788f0> field_b0;
    u32 field_108;  // the last number given
    nn::os::MutexType field_110;
};
PKMN_OFFSET_ASSERT(Unk_6775f0_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_6775f0_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_6775f0_Self, field_110, 0x110);

// 0x71006775f0
void Unk_6775f0(void* a0, u32 number) {
    Unk_6775f0_Self* self = static_cast<Unk_6775f0_Self*>(a0);
    void* object;
    void (*function)(u32 id, void* field_0, void* field_10);
    void* arg;
    u32 id;
    {
        Unk_6775f0_Lock lock(self->field_110);
        auto byNumber = self->field_58.find(number);
        if (byNumber == self->field_58.end()) {
            return;
        }
        id = byNumber->second.field_0;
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
        function = it->second.field_8;
        arg = it->second.field_10;
        object = it->second.field_0;
        self->field_b0.erase(it);
    }
    if (function != nullptr) {
        function(id, object, arg);
    }
}

// 0x7100677c40: has a function called once what `id` is of is done. Returns the number given to it.
u32 Unk_677c40(void* a0, u32 id, u64 a2, u64 a3, u64 a4) {
    Unk_6775f0_Self* self = static_cast<Unk_6775f0_Self*>(a0);
    if (id == 0)
        return 0;
    Unk_6775f0_Lock lock(self->field_110);
    const u32 number = ++self->field_108;
    self->field_0.emplace(number, Unk_678520(id));
    self->field_58.emplace(id, Unk_678520(number));
    self->field_b0.emplace(number, Unk_6788f0(reinterpret_cast<void*>(a2),
                                              reinterpret_cast<void (*)(u32, void*, void*)>(a3),
                                              reinterpret_cast<void*>(a4)));
    return number;
}
