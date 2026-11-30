#pragma once
// The resources the scripts run (Unk_242f498, src/unsorted/Unk_13e4580.h),
// shared by name: a cache of them, counted, by their names' hashes (an
// unordered_map on the allocator stack's allocator, Unk_2771620_Map), what
// Unk_24ba5a8's +0xb8 object holds at +0x1e0; and the table it looks the
// scripts' names up in (+0x1c8). Placeholder names: rename once the classes
// are known.
#include <unordered_map>

#include <types.h>

#include "gflib3/Unk_239a4c0.h"
#include "gflib3/Unk_New.h"
#include "unsorted/Unk_13e4580.h"
#include "unsorted/Unk_2771620.h"

// A resource in the cache: the resource, how many hold it and whether it's
// kept loaded (what 0x71013e52f0 waits for). The map's operator[] (0x71013e54e0)
// makes a new one field by field, not with its padding zeroed.
struct Unk_13e4b50_Entry {
    Unk_13e4b50_Entry() : field_8(0), field_c(false) {}
    Unk_13e4b50_Entry(const Unk_239a418_Ref<Unk_242f498>& resource, s32 count, bool keep)
        : field_0(resource), field_8(count), field_c(keep) {}

    Unk_239a418_Ref<Unk_242f498> field_0;
    s32 field_8;
    bool field_c;
};
static_assert(sizeof(Unk_13e4b50_Entry) == 0x10, "Unk_13e4b50_Entry");

using Unk_13e4b50_Map = Unk_2771620_Map<u64, Unk_13e4b50_Entry>;
static_assert(sizeof(Unk_13e4b50_Map) == 0x58, "Unk_13e4b50_Map");

// A reference to an object on Unk_239a4c0 (as Unk_239a4c0_Ref), made from
// the object.
template <class T>
class Unk_13e4b50_Ref {
public:
    explicit Unk_13e4b50_Ref(T* ptr) : m_ptr(ptr) {
        if (m_ptr)
            static_cast<Unk_239a4f8*>(m_ptr)->vf3();
    }
    Unk_13e4b50_Ref(Unk_13e4b50_Ref&& other) : m_ptr(other.Release()) {}
    ~Unk_13e4b50_Ref() {
        if (m_ptr) {
            static_cast<Unk_239a4f8*>(m_ptr)->vf4();
            m_ptr = nullptr;
        }
    }

    Unk_13e4b50_Ref& operator=(Unk_13e4b50_Ref&& other) {
        if (m_ptr) {
            static_cast<Unk_239a4f8*>(m_ptr)->vf4();
            m_ptr = nullptr;
        }
        m_ptr = other.Release();
        return *this;
    }

    T* Release() {
        T* p = m_ptr;
        m_ptr = nullptr;
        return p;
    }

    T* m_ptr;
};

// A class on Unk_239a4c0 (vtable 0x710242f860, src/unsorted/unk_12ed1a0/
// Unk_13119f0.cpp; its constructor 0x7101310f00 takes an allocator). The
// cache makes one (0x250 bytes, what it allocates).
class Unk_242f860 : public Unk_239a4c0 {
public:
    explicit Unk_242f860(Unk_239a418_Allocator* allocator);
    ~Unk_242f860() override;

    u8 _58[0x8];
    Unk_236d3d8 field_60;
    u8 _170[0xe0];
};
static_assert(sizeof(Unk_242f860) == 0x250, "Unk_242f860");

// The cache (at +0x1e0 of Unk_24ba5a8's +0xb8 object).
class Unk_13e4b50_Cache : public Unk_239a418 {
public:
    Unk_13e4b50_Map field_60;
    Unk_239a418_Ref<Unk_242f498> field_b8;
    Unk_13e4b50_Ref<Unk_242f860> field_c0;
};
PKMN_OFFSET_ASSERT(Unk_13e4b50_Cache, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_13e4b50_Cache, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_13e4b50_Cache, field_c0, 0xc0);

// The table of the scripts' names (at +0x1c8 of Unk_24ba5a8's +0xb8 object):
// a list of names by name (+0xa8), and the name it gives for one it doesn't
// have (+0x118).
class Unk_13a2960_Table : public Unk_239a418 {
public:
    u8 _60[0xb8];
    Unk_5cfaf0_Name field_118;
};
PKMN_OFFSET_ASSERT(Unk_13a2960_Table, field_118, 0x118);

// 0x71013a2960: the name the table has for `name` (its +0x118 when none).
const Unk_5cfaf0_Name& Unk_13a2960(Unk_13a2960_Table* table, const Unk_5cfaf0_Name& name);

// What Unk_24ba5a8 holds at +0xb8: the names' table (+0x1c8) and the cache
// (+0x1e0).
class Unk_13e4580_Scenes : public Unk_239a418 {
public:
    u8 _60[0x1c8 - 0x60];
    Unk_239a418_Ref<Unk_13a2960_Table> field_1c8;
    u8 _1d0[0x10];
    Unk_239a418_Ref<Unk_13e4b50_Cache> field_1e0;
};
PKMN_OFFSET_ASSERT(Unk_13e4580_Scenes, field_1c8, 0x1c8);
PKMN_OFFSET_ASSERT(Unk_13e4580_Scenes, field_1e0, 0x1e0);

struct Unk_13e4580_Global {
    u8 _0[0xb8];
    Unk_239a418_Ref<Unk_13e4580_Scenes> field_b8;
};
PKMN_OFFSET_ASSERT(Unk_13e4580_Global, field_b8, 0xb8);

extern Unk_13e4580_Global* Unk_24ba5a8;

// What 0x71027f02d0 points to: the allocator the cache's resources come from
// by default (+0x108).
struct Unk_27f02d0_Type {
    u8 _0[0x108];
    Unk_239a418_Allocator* field_108;
};
PKMN_OFFSET_ASSERT(Unk_27f02d0_Type, field_108, 0x108);

extern Unk_27f02d0_Type* Unk_27f02d0;

// The scenes object's cache and names' table, each held for the time it's used.
inline Unk_239a418_Ref<Unk_13e4b50_Cache> Unk_13e4580_GetCache() {
    Unk_239a418_Ref<Unk_13e4580_Scenes> scenes = Unk_24ba5a8->field_b8;
    return scenes.m_ptr->field_1e0;
}
inline Unk_239a418_Ref<Unk_13a2960_Table> Unk_13e4580_GetTable() {
    Unk_239a418_Ref<Unk_13e4580_Scenes> scenes = Unk_24ba5a8->field_b8;
    return scenes.m_ptr->field_1c8;
}

// 0x71013e4b60: the resource of that name, counted once more; made (and
// loaded, if `load`) from `allocator` when the cache has none, kept loaded
// if `keep`.
Unk_239a418_Ref<Unk_242f498> Unk_13e4b60(Unk_13e4b50_Cache* cache,
                                         Unk_239a418_Allocator* allocator,
                                         const Unk_5cfaf0_Name& name,
                                         bool load,
                                         bool keep);
// 0x71013e4d90, 0x71013e4ea0: the same for the name the table has for `name`
// (from the default allocator for the second, kept loaded).
Unk_239a418_Ref<Unk_242f498> Unk_13e4d90(Unk_13e4b50_Cache* cache,
                                         Unk_239a418_Allocator* allocator,
                                         const Unk_5cfaf0_Name& name);
Unk_239a418_Ref<Unk_242f498> Unk_13e4ea0(Unk_13e4b50_Cache* cache, const Unk_5cfaf0_Name& name);
// 0x71013e50b0: counts the resource of that hash once less, dropping it at 0.
void Unk_13e50b0(Unk_13e4b50_Cache* cache, u64 hash);
