#pragma once
// Two more pairs of the registry classes (src/unsorted/registry/Unk_7be640.h),
// whose inner class holds two records where the family's holds one: an
// entry's kind (0 or 1) picks its record, and any other kind aborts. Their
// code is otherwise the family's. The second pair's outer class is a member
// of a frame (Unk_2446808) that 0x7100c3f160 makes and adds to its manager.
// Placeholder names: rename them once the classes are known.
#include <stdlib.h>

#include "unsorted/Unk_1253b10.h"
#include "unsorted/registry/Unk_7be640.h"

// Makes an entry's resource in a block of `resource` and records both in
// the record of the entry's kind (0x7100c3f060 and 0x7100c3f9b0).
template <typename T>
inline Unk_239f910* Unk_c3ee90_Make(T* const& instance,
                                    Unk_7be640_Entry* entry,
                                    const u32& kind,
                                    u64 size,
                                    Unk_239f910_Base* resource) {
    if (entry->field_8)
        nn::diag::detail::AbortImpl("", "", "", 0);
    entry->field_0 = kind;
    Unk_7be720_Entry& record = instance->Record(entry->field_0);
    record.field_8 = resource;
    record.field_18 = size;
    record.field_10 = resource->vf2(size, 8);
    if (!record.field_10)
        record.field_8->vf23();
    Unk_239f910* pool =
        new (record.field_10) Unk_239f910(static_cast<u8*>(record.field_10) + sizeof(Unk_239f910),
                                          size - sizeof(Unk_239f910), nullptr);
    record.field_0 = pool;
    entry->field_8 = pool;
    Unk_7c2d90 handle;
    Unk_7c2d90_set(&handle, reinterpret_cast<u64>(pool));
    entry->field_10 = reinterpret_cast<Unk_7c2da0&>(handle);
    return entry->field_8;
}

// Destroys an entry's resource and frees its block.
template <typename T>
inline void Unk_c3ee90_Free(T* const& instance, Unk_7be640_Entry& entry) {
    Unk_7be720_Entry& record = instance->Record(entry.field_0);
    record.field_0->~Unk_239f910();
    record.field_0 = nullptr;
    record.field_8->vf3(record.field_10, record.field_18, 8);
    record.field_10 = nullptr;
    record.field_18 = 0;
    record.field_8 = nullptr;
    entry.field_8 = nullptr;
}

// vf4's body: frees entry 0's resource if its handle lets go.
template <typename T>
inline bool Unk_c3ee90_Free0(T* const& instance, Unk_7be640_Entry& entry) {
    if (!entry.field_8)
        return true;
    if (!Unk_7c2db0(&entry.field_10, 0))
        return false;
    Unk_c3ee90_Free(instance, entry);
    return true;
}

// vf5's body: the same for the other ten, until one doesn't let go.
template <typename T>
inline bool Unk_c3ee90_FreeAll(T* const& instance, Unk_7be640_Entry (&entries)[10]) {
    bool ok = true;
    for (Unk_7be640_Entry& entry : entries) {
        if (!entry.field_8)
            continue;
        ok &= Unk_7c2db0(&entry.field_10, 0);
        if (ok)
            Unk_c3ee90_Free(instance, entry);
    }
    return ok;
}

// ---------------------------------------------------------------- the first pair

class Unk_23db118;
// 0x71027d9488: the inner object, while it lives.
extern Unk_23db118* Unk_27d9488;

class Unk_23db118 : public Unk_236d228 {
public:
    Unk_23db118() : m_entries() { Unk_27d9488 = this; }
    ~Unk_23db118() {
        Unk_27d9488 = nullptr;
        for (Unk_7be720_Entry& record : m_entries)
            Unk_7be720_Release(record);
    }
    u32 vf0() override;
    void* vf1(u64 index) override;
    void* vf2(u64 index) override;
    void vf3(u64 index) override;

    // The record of an entry's kind.
    Unk_7be720_Entry& Record(u32 kind) {
        if (kind >= 2)
            abort();
        return m_entries[kind];
    }

    Unk_7be720_Entry m_entries[2];
};
PKMN_OFFSET_ASSERT(Unk_23db118, m_entries, 0x8);
PKMN_SIZE_ASSERT(Unk_23db118, 0x48);

class Unk_23db0d8 : public Unk_23daca0 {
public:
    ~Unk_23db0d8() override {}
    void* vf2(u64 size) override;
    u64 vf3() override;
    bool vf4() override;
    bool vf5() override;

    Unk_23db118 m_inner;
    Unk_7be640_Entry m_entry;
    Unk_7be640_Entry m_entries[10];
};
PKMN_OFFSET_ASSERT(Unk_23db0d8, m_inner, 0x28);
PKMN_OFFSET_ASSERT(Unk_23db0d8, m_entry, 0x70);
PKMN_OFFSET_ASSERT(Unk_23db0d8, m_entries, 0x90);
PKMN_SIZE_ASSERT(Unk_23db0d8, 0x1d0);

// 0x7100c3f060: what the first pair's vf2 calls.
Unk_239f910* Unk_c3f060(Unk_7be640_Entry* entry,
                        const u32& kind,
                        u64 size,
                        Unk_239f910_Base* resource);

// ---------------------------------------------------------------- the second pair

class Unk_23db188;
// 0x71027d94a0: the inner object, while it lives.
extern Unk_23db188* Unk_27d94a0;

class Unk_23db188 : public Unk_236d228 {
public:
    // 0x7100c3f440 (emitted in Unk_c3ee90.cpp, for the outer constructor)
    Unk_23db188() : m_entries() { Unk_27d94a0 = this; }
    ~Unk_23db188() {
        Unk_27d94a0 = nullptr;
        for (Unk_7be720_Entry& record : m_entries)
            Unk_7be720_Release(record);
    }
    u32 vf0() override;
    void* vf1(u64 index) override;
    void* vf2(u64 index) override;
    void vf3(u64 index) override;

    // The record of an entry's kind.
    Unk_7be720_Entry& Record(u32 kind) {
        if (kind >= 2)
            abort();
        return m_entries[kind];
    }

    Unk_7be720_Entry m_entries[2];
};
PKMN_OFFSET_ASSERT(Unk_23db188, m_entries, 0x8);
PKMN_SIZE_ASSERT(Unk_23db188, 0x48);

// Its key function is vf2 (Unk_c3f5e0.cpp: its vtable, destructors, vf4 and
// vf5 are emitted there); its constructor is inline, emitted in
// Unk_c3ee90.cpp for the frame's.
class Unk_23db148 : public Unk_23daca0 {
public:
    // 0x7100c3f360 (Unk_c3ee90.cpp)
    Unk_23db148() = default;
    // 0x7100c3f540, 0x7100c3f5e0 (D0)
    // NON_MATCHING: the D0, which inlines Unk_236d228's D2 (see there: the
    // search for `this`), as the registry family's D0s.
    ~Unk_23db148() override {}
    void* vf2(u64 size) override;
    u64 vf3() override;
    // 0x7100c3f7e0
    bool vf4() override { return Unk_c3ee90_Free0(Unk_27d94a0, m_entry); }
    // 0x7100c3f890
    bool vf5() override { return Unk_c3ee90_FreeAll(Unk_27d94a0, m_entries); }

    Unk_23db188 m_inner;
    Unk_7be640_Entry m_entry;
    Unk_7be640_Entry m_entries[10];
};
PKMN_OFFSET_ASSERT(Unk_23db148, m_inner, 0x28);
PKMN_OFFSET_ASSERT(Unk_23db148, m_entry, 0x70);
PKMN_OFFSET_ASSERT(Unk_23db148, m_entries, 0x90);
PKMN_SIZE_ASSERT(Unk_23db148, 0x1d0);

// 0x7100c3f9b0: what the second pair's vf2 calls.
Unk_239f910* Unk_c3f9b0(Unk_7be640_Entry* entry,
                        const u32& kind,
                        u64 size,
                        Unk_239f910_Base* resource);
