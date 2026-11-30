// Scope: common
//
// What the scripts are on (Unk_2435f38, src/unsorted/Unk_13e4580.h): its
// destructor (its key function: the vtable, the type getter, slot 10, the D0
// traps and the thunks are emitted here) and the two functions the script
// owner runs on each script (src/unsorted/Unk_13e3050.cpp): let go of its
// resource, and take the one of its name from the cache. Also the cache's
// maker of its Unk_242f860. Placeholder names: rename once the classes are
// known.
#include <types.h>

#include "unsorted/Unk_13e4580.h"
#include "unsorted/Unk_13e4580_Cache.h"

// 0x71013e4580, its D0 0x71013e47d0 (a trap: the class is abstract), thunks
// 0x71013e47b0/0x71013e47e0 (+0x48) and 0x71013e47c0/0x71013e47f0 (+0x50)
Unk_2435f38::~Unk_2435f38() {
    Unk_13e46d0(this);
}

// 0x71013e46d0
void Unk_13e46d0(Unk_2435f38* script) {
    if (script->field_78.m_ptr == nullptr)
        return;
    Unk_239a418_Ref<Unk_13e4b50_Cache> cache = Unk_13e4580_GetCache();
    u64 hash = script->field_78.m_ptr->NameHash();
    script->field_78.Reset();
    Unk_13e50b0(cache.m_ptr, hash);
}

// 0x71013e4800
void Unk_13e4800(Unk_2435f38* script) {
    if (script->field_60 > 2)
        return;
    Unk_239a418_Ref<Unk_13e4b50_Cache> cache = Unk_13e4580_GetCache();
    if (script->Unk_IsHeld())
        script->field_78 = Unk_13e4ea0(cache.m_ptr, script->field_68.String().Unk_5cfaf0());
    else
        script->field_78 =
            Unk_13e4d90(cache.m_ptr, script->field_8, script->field_68.String().Unk_5cfaf0());
}

// 0x71013e4a60: makes the cache's Unk_242f860, from its own allocator.
void Unk_13e4a60(Unk_13e4b50_Cache* cache) {
    Unk_239a418_Allocator* allocator = cache->field_8;
    cache->field_c0 =
        Unk_13e4b50_Ref<Unk_242f860>(Unk_New().Create<Unk_242f860>(allocator, allocator));
}
