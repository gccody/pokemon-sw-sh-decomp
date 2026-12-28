// Scope: common
// Resizes a block of gflib3's TLSF memory resource. The function is inline in gflib3's
// mem/reallocatable_resource.h (its file name is passed along).
#include <string.h>

#include "gflib3/Unk_65f110.h"

u64 Unk_65ee80(void* pool, u64 size, u64 alignment);
void Unk_65efa0(void* pool, void* block);
void Unk_65f0c0(u64 pool, void* block, void* size, void* alignment);
void Unk_65fb00(void* resource, void* block, void* file, u32 line);

namespace {
inline void Lock(Unk_239f910* resource) {
    nn::os::ThreadType* self = nn::os::GetCurrentThread();
    nn::os::ThreadType* expected = nullptr;
    while (!resource->m_owner.compare_exchange_strong(expected, self, std::memory_order_acquire)) {
        expected = nullptr;
        resource->m_event.Wait();
    }
}

inline void Unlock(Unk_239f910* resource) {
    resource->m_owner.exchange(nullptr, std::memory_order_release);
    resource->m_event.Signal();
}

inline void* Allocate(Unk_239f910* resource, u64 size, u64 alignment) {
    return reinterpret_cast<void*>(Unk_65ee80(&resource->m_pool, size, alignment));
}
}  // namespace

// 0x7100000ad0
void* Unk_ad0(u64 heap, void* block, u64 size) {
    Unk_239f910* self = reinterpret_cast<Unk_239f910*>(heap);
    Lock(self);
    void* result;
    do {
        u64 oldSize;
        u64 alignment = 0x10;
        if (block != nullptr) {
            Unk_65f0c0(reinterpret_cast<u64>(&self->m_pool), block, &oldSize, &alignment);
            if (size != 0 && size <= oldSize) {
                result = block;
                break;
            }
        }
        result = nullptr;
        if (size != 0) {
            result = Allocate(self, size, alignment);
            if (result == nullptr)
                break;
            Unk_65fb00(self, result,
                       const_cast<char*>("C:/jenkins/workspace/orion/RomBuild/program/lib/gflib3/"
                                         "include\\mem/reallocatable_resource.h"),
                       0x46);
            if (block != nullptr)
                memmove(result, block, oldSize);
        }
        if (block != nullptr)
            Unk_65efa0(&self->m_pool, block);
    } while (false);
    Unlock(self);
    return result;
}
