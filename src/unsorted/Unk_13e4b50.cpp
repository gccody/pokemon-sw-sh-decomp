// Scope: common
//
// The script resources' cache (Unk_13e4b50_Cache, src/unsorted/
// Unk_13e4580_Cache.h): get a resource by name (made and loaded the first
// time, counted each time), find one, let go of one, whether the ones kept
// loaded are, and the default resource. Placeholder names: rename once the
// classes are known.
#include <types.h>

#include "unsorted/Unk_13e4580.h"
#include "unsorted/Unk_13e4580_Cache.h"

// 0x7101307dd0 (src/unsorted/leaf): loads the resource of that name.
void Unk_1307dd0_call(void* self, void* value, bool arg2);
// 0x71013083a0 (src/unsorted/leaf): whether the resource is loaded.
struct Unk_13083a0;
bool Unk_13083a0_check(const Unk_13083a0* self);

// NON_MATCHING: two things. The hash and Unk_New's temporary are in each
// other's stack slots: the original's making the resource is an inline
// helper's, whose allocas the inliner puts first (a helper returning the new
// Ref gives the original's slots). And the entry's release at the end tests
// the resource again in the original, where clang keeps a flag from its null
// path. The rest matches: the resource is returned in place (NRVO, as its
// scope has no other return) and Create<Unk_242f498> is called (0x7100c4ac70).
// 0x71013e4b60
Unk_239a418_Ref<Unk_242f498> Unk_13e4b60(Unk_13e4b50_Cache* cache,
                                         Unk_239a418_Allocator* allocator,
                                         const Unk_5cfaf0_Name& name,
                                         bool load,
                                         bool keep) {
    u64 hash = name.field_0;
    Unk_13e4b50_Map& map = cache->field_60;
    auto it = map.find(hash);
    if (it == map.end()) {
        Unk_239a418_Ref<Unk_242f498> resource(Unk_New().Create<Unk_242f498>(allocator));
        Unk_1307dd0_call(resource.m_ptr, const_cast<Unk_5cfaf0_Name*>(&name), load);
        Unk_13e4b50_Entry entry(resource, 1, keep);
        map[hash] = entry;
        return resource;
    }
    ++it->second.field_8;
    return it->second.field_0;
}

// 0x71013e4d60: from the default allocator, kept loaded.
Unk_239a418_Ref<Unk_242f498> Unk_13e4d60(Unk_13e4b50_Cache* cache,
                                         const Unk_5cfaf0_Name& name,
                                         bool load) {
    return Unk_13e4b60(cache, Unk_27f02d0->field_108, name, load, true);
}

// NON_MATCHING: the name's copy loads its last two fields as one ldp, where the
// original has two ldr (and the stp); the rest is the same.
// 0x71013e4d90
Unk_239a418_Ref<Unk_242f498> Unk_13e4d90(Unk_13e4b50_Cache* cache,
                                         Unk_239a418_Allocator* allocator,
                                         const Unk_5cfaf0_Name& name) {
    Unk_239a418_Ref<Unk_13a2960_Table> table = Unk_13e4580_GetTable();
    Unk_5cfaf0_Name found = Unk_13a2960(table.m_ptr, name);
    return Unk_13e4b60(cache, allocator, found, true, false);
}

// NON_MATCHING: the name's copy loads its last two fields as one ldp, where the
// original has two ldr (and the stp); the rest is the same.
// 0x71013e4ea0
Unk_239a418_Ref<Unk_242f498> Unk_13e4ea0(Unk_13e4b50_Cache* cache, const Unk_5cfaf0_Name& name) {
    Unk_239a418_Ref<Unk_13a2960_Table> table = Unk_13e4580_GetTable();
    Unk_5cfaf0_Name found = Unk_13a2960(table.m_ptr, name);
    return Unk_13e4b60(cache, Unk_27f02d0->field_108, found, true, true);
}

// 0x71013e4fc0: the resource of that hash, if the cache has it.
Unk_239a418_Ref<Unk_242f498> Unk_13e4fc0(Unk_13e4b50_Cache* cache, u64 hash) {
    auto it = cache->field_60.find(hash);
    if (it == cache->field_60.end())
        return Unk_239a418_Ref<Unk_242f498>();
    return it->second.field_0;
}

// 0x71013e50b0
void Unk_13e50b0(Unk_13e4b50_Cache* cache, u64 hash) {
    auto it = cache->field_60.find(hash);
    if (it == cache->field_60.end())
        return;
    if (--it->second.field_8 <= 0)
        cache->field_60.erase(it);
}

// 0x71013e52f0: whether the resources kept loaded are.
bool Unk_13e52f0(Unk_13e4b50_Cache* cache) {
    for (auto& entry : cache->field_60) {
        Unk_239a418_Ref<Unk_242f498> resource = entry.second.field_0;
        if (entry.second.field_c &&
            !Unk_13083a0_check(reinterpret_cast<const Unk_13083a0*>(resource.m_ptr)))
            return false;
    }
    return true;
}

// 0x71013e5390: takes the default resource (the one the table gives for a
// name it doesn't have), kept loaded.
void Unk_13e5390(Unk_13e4b50_Cache* cache, bool load) {
    Unk_239a418_Ref<Unk_13a2960_Table> table = Unk_13e4580_GetTable();
    cache->field_b8 =
        Unk_13e4b60(cache, Unk_27f02d0->field_108, table.m_ptr->field_118, load, true);
}
