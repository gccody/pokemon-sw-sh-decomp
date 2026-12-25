// Scope: common
// The frames' lists of what is waiting to be freed: each thread's group of
// two lists per kind (one per frame in flight), the shared group behind a
// lock. Placeholder names: rename once the classes are known.
#include <vector>

#include <nn/os.h>

#include <types.h>

#include "gflib3/Unk_2399590.h"
#include "unsorted/Unk_2771620.h"

class Unk_5f83e0;
class Unk_5f85a0;

extern s32 Unk_2777120;  // the frame's index

template <class T>
using Unk_5f7320_List = std::vector<T*, Unk_2771620_Allocator<T*>>;

struct Unk_5f7320_Lists {
    u8 _0[0x100];
    Unk_5f7320_List<Unk_5f83e0> field_100[4][2];
    Unk_5f7320_List<Unk_5f85a0> field_280[4][2];
    u8 _400[0x8];
    Unk_2399590_Lock field_408;
    Unk_2399590_Lock field_420;
};
PKMN_OFFSET_ASSERT(Unk_5f7320_Lists, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_5f7320_Lists, field_280, 0x280);
PKMN_OFFSET_ASSERT(Unk_5f7320_Lists, field_408, 0x408);
PKMN_OFFSET_ASSERT(Unk_5f7320_Lists, field_420, 0x420);

// What a thread keeps in its slot: the stack of allocators and its group.
struct Unk_5f7320_Thread {
    Unk_2771620_Stack field_0;
    u8 _88[0x8];
    s32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_5f7320_Thread, field_90, 0x90);

// The group that the threads without one of their own share.
constexpr s32 Unk_5f7320_Shared = 3;

inline s32 Unk_5f7320_Group() {
    Unk_5f7320_Thread* thread =
        reinterpret_cast<Unk_5f7320_Thread*>(nn::os::GetTlsValue(Unk_2771620));
    if (thread != nullptr && thread->field_90 != -1)
        return thread->field_90;
    return Unk_5f7320_Shared;
}

// Takes the lock for the shared group only.
class Unk_5f7320_Guard {
public:
    Unk_5f7320_Guard(Unk_2399590_Lock& lock, s32 group) : m_lock(lock), m_locked(false) {
        if (group == Unk_5f7320_Shared) {
            m_lock.Lock();
            m_locked = true;
        }
    }
    ~Unk_5f7320_Guard() {
        if (m_locked)
            m_lock.Unlock();
    }

private:
    Unk_2399590_Lock& m_lock;
    bool m_locked;
};

// 0x71005f7320
void Unk_5f7320(u64 lists, u64 item) {
    Unk_5f7320_Lists* self = reinterpret_cast<Unk_5f7320_Lists*>(lists);
    Unk_5f83e0* object = reinterpret_cast<Unk_5f83e0*>(item);
    const s32 group = Unk_5f7320_Group();
    Unk_5f7320_Guard lock(self->field_408, group);
    for (s32 i = 0; i < 2; ++i) {
        if (i != Unk_2777120)
            self->field_100[group][i].push_back(object);
    }
}

// 0x71005f7540
void Unk_5f7540(u64 lists, u64 item) {
    Unk_5f7320_Lists* self = reinterpret_cast<Unk_5f7320_Lists*>(lists);
    Unk_5f85a0* object = reinterpret_cast<Unk_5f85a0*>(item);
    const s32 group = Unk_5f7320_Group();
    Unk_5f7320_Guard lock(self->field_420, group);
    for (s32 i = 0; i < 2; ++i) {
        if (i != Unk_2777120)
            self->field_280[group][i].push_back(object);
    }
}
