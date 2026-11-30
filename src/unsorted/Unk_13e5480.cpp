// Scope: common
//
// The script resources' cache (src/unsorted/Unk_13e4580_Cache.h): lets go of
// its default resource. A TU of its own: it calls 0x71013e50b0, which the
// original doesn't inline. Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "unsorted/Unk_13e4580.h"
#include "unsorted/Unk_13e4580_Cache.h"

// 0x71013e5480
void Unk_13e5480(Unk_13e4b50_Cache* cache) {
    if (cache->field_b8.m_ptr == nullptr)
        return;
    Unk_13e50b0(cache, cache->field_b8.m_ptr->NameHash());
    cache->field_b8.Reset();
}
