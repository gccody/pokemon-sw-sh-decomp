#pragma once
// NEX 4.6.8's registered call contexts.
#include <map>

#include <nn/nex/InstanceTable.h>

// The call contexts registered with the core, by id (a placeholder: the
// object at 0x18 of what the instance holds).
struct Unk_15cbc00_Connection {
    u8 _0[0xb8];
    Unk_15cbc00_Connection* field_b8;
};
PKMN_OFFSET_ASSERT(Unk_15cbc00_Connection, field_b8, 0xb8);
struct Unk_15bbc10;

struct Unk_15c90e0_Registry {
    // 0x71015cb150
    void Unk_15cb150();
    // 0x71015cbc00
    void Unk_15cbc00(Unk_15cbc00_Connection* connection, u32 callId, const Unk_15bbc10& result);

    u8 _0[0x48];
    std::map<u32, void*, std::less<u32>, nn::nex::MemAllocator<std::pair<const u32, void*>>>
        m_contexts;
    // the ids of the contexts registered under another, by its id
    std::multimap<u32, u32, std::less<u32>, nn::nex::MemAllocator<std::pair<const u32, u32>>>
        m_children;
    u8 _78[0x10];
    nn::nex::qVector<u32> m_ids;  // those that 0x71015cb150 cancels

    // The context with the id, or null (an inline helper; the name isn't the
    // executable's).
    void* Find(u32 id) {
        auto it = m_contexts.find(id);
        return it != m_contexts.end() ? it->second : nullptr;
    }
};
PKMN_OFFSET_ASSERT(Unk_15c90e0_Registry, m_contexts, 0x48);
PKMN_OFFSET_ASSERT(Unk_15c90e0_Registry, m_children, 0x60);
PKMN_OFFSET_ASSERT(Unk_15c90e0_Registry, m_ids, 0x88);

struct Unk_15c90e0_Holder : Unk_CoreHolder {
    Unk_15c90e0_Registry* m_registry;
};
PKMN_OFFSET_ASSERT(Unk_15c90e0_Holder, m_registry, 0x18);

inline Unk_15c90e0_Registry* GetRegistry() {
    return static_cast<Unk_15c90e0_Holder*>(GetInstance()->m_holder)->m_registry;
}

// 0x71015ca170: the ids of the contexts registered under `id`.
void Unk_15ca170(Unk_15c90e0_Registry* registry, u32 id, nn::nex::qVector<u32>* out);
