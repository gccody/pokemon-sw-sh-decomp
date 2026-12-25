// Scope: common
// pead::Heap (RTTI N4pead4HeapE): its constructor, and what frees the objects that are in its memory. The rest of its
// TU is still in lib/pia/lifted. Names are placeholders (lib/pia/README.md).
#include <stddef.h>

#include <nn/os.h>

#include "pia/common/Unk_17167f0.h"
#include "pia/common/Unk_171aeb0.h"
#include "pia/common/Unk_17219c0.h"

extern const s64 Unk_27fc088;     // the ticks in a second
void Unk_1721d90(nn::os::Tick);     // sleeps

struct Unk_27fb9a8_obj;
struct Unk_171a9d0_Arena {
    void* m_memory;
    size_t m_size;
};
extern Unk_171a9d0_Arena* Unk_27fb9b0;
extern pead::HeapMgr* Unk_27fb9a8;
pead::Heap* Unk_1719950(void* heap, u64 memory);  // the heap that `memory` is in: `heap` or one of its children

namespace pead {

// 0x7101719410
Heap::Heap(const SafeStringBase<char>& name, Heap* parent, void* start, size_t size, int direction, bool isLocked)
    : IDisposer(parent, 1), INamable(name), m_start(static_cast<u8*>(start)), m_size(size), m_parent(parent), m_node(),
      m_direction(direction), m_lock(parent), m_flags(4), field_d2(Unk_27fba68.Unk_add(1)) {
    if (isLocked) {
        m_flags |= 1;
    } else {
        m_flags &= ~1;
    }
    Unk_Lock lock(this);
    m_children.m_offset = offsetof(Heap, m_node);
    m_disposers.m_offset = 0x10;
}

}  // namespace pead

// 0x7101719700: destroys the objects from `begin` to `end` (all of them, for null ones).
void Unk_1719700(void* heap, void* begin, void* end) {
    pead::Heap* self = static_cast<pead::Heap*>(heap);
    self->m_flags |= 2;
    for (auto it = self->m_disposers.begin(); it != self->m_disposers.end();) {
        if (it->m_heap != nullptr && ((begin == nullptr && end == nullptr) || (begin <= &*it && &*it < end))) {
            it->~IDisposer();
            it = self->m_disposers.begin();
        } else {
            ++it;
        }
    }
    self->m_flags &= ~2;
}

// 0x710171a9d0: makes the manager, with a heap of all of the arena.
void Unk_171a9d0(void* arg) {
    Unk_171a9d0_Arena* arena = static_cast<Unk_171a9d0_Arena*>(arg);
    Unk_27fb9b0 = arena;
    Unk_27fb998.field_8 = nullptr;
    Unk_27fb9c8.Unk_pushBack(pead::ExpHeap::Unk_1716af0(arena->m_memory, arena->m_size, "RootHeap", false));
    Unk_27fb9a8 = &Unk_27fb998;
}

inline pead::Heap* Unk_171aea0::Unk_find(const void* memory) {
    pead::Heap* heap = reinterpret_cast<pead::Heap*>(field_0.Unk_or(1));
    if (heap != nullptr && heap->m_children.m_count == 0 && heap->vf17(memory)) {
        field_0.Unk_and(~static_cast<u64>(1));
        return heap;
    }
    field_0.Unk_and(~static_cast<u64>(1));
    return nullptr;
}

// 0x710171ab50: the heap that `memory` is in. A thread keeps the one that it found last.
pead::Heap* Unk_171ab50(Unk_27fb9a8_obj*, void* memory) {
    Unk_171aea0* cache = nullptr;
    pead::Thread* thread = Unk_27fc098 != nullptr ? Unk_27fc098->Unk_thread() : nullptr;
    if (thread != nullptr) {
        cache = &thread->field_b0;
        pead::Heap* heap = cache->Unk_find(memory);
        if (heap != nullptr) {
            return heap;
        }
    }
    pead::Unk_LockGuard lock(&Unk_27fba28);
    if (cache != nullptr) {
        pead::Heap* last = reinterpret_cast<pead::Heap*>(cache->field_0.m_value);
        if (last != nullptr) {
            pead::Heap* heap = Unk_1719950(last, reinterpret_cast<u64>(memory));
            if (heap != nullptr) {
                if (heap != last) {
                    cache->field_0.m_value = reinterpret_cast<u64>(heap);
                }
                return heap;
            }
        }
    }
    for (pead::Heap* root : Unk_27fb9c8) {
        pead::Heap* heap = Unk_1719950(root, reinterpret_cast<u64>(memory));
        if (heap != nullptr) {
            if (cache != nullptr) {
                cache->field_0.m_value = reinterpret_cast<u64>(heap);
            }
            return heap;
        }
    }
    for (pead::Heap* root : Unk_27fb9f8) {
        pead::Heap* heap = Unk_1719950(root, reinterpret_cast<u64>(memory));
        if (heap != nullptr) {
            if (cache != nullptr) {
                cache->field_0.m_value = reinterpret_cast<u64>(heap);
            }
            return heap;
        }
    }
    return nullptr;
}

// 0x710171ad30: makes the threads forget `heap`, the heap that they found last.
void Unk_171ad30(u64 heap) {
    Unk_27fc098_obj* threads = Unk_27fc098;
    if (threads == nullptr) {
        return;
    }
    pead::Thread* mainThread = threads->m_mainThread;
    if (mainThread != nullptr) {
        while (!mainThread->field_b0.Unk_forget(heap)) {
            Unk_1721d90(nn::os::Tick{Unk_27fc088 / 100000});
        }
    }
    pead::Unk_LockGuard lock(&threads->m_lock);
    bool isAgain;
    do {
        isAgain = false;
        for (auto it = threads->m_threads.begin(); it != threads->m_threads.end(); ++it) {
            if (!it->m_thread->field_b0.Unk_forget(heap)) {
                threads->m_lock.Unk_1721600();
                Unk_1721d90(nn::os::Tick{Unk_27fc088 / 100000});
                threads->m_lock.Unk_17215f0();
                isAgain = true;
                break;
            }
        }
    } while (isAgain);
}
