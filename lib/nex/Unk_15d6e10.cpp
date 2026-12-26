// Scope: common
//
// NEX: a table by pairs of addresses whose entries last for a time.
#include <functional>
#include <map>

#include <nn/nex/MemAllocator.h>
#include <nn/nex/StationURL.h>

#include "core/Pacer.h"

struct Unk_15d6e10_Key {
    nn::nex::InetAddress field_0;
    nn::nex::InetAddress field_90;
};
bool operator<(const Unk_15d6e10_Key& a, const Unk_15d6e10_Key& b);

class Unk_15d6e10_Table {
public:
    u8 _0[0x8];
    std::map<Unk_15d6e10_Key, u32, std::less<Unk_15d6e10_Key>, nn::nex::MemAllocator<std::pair<const Unk_15d6e10_Key, u32>>> m_entries;
    u64 field_20;
    Unk_Time m_lastTime;
};
PKMN_OFFSET_ASSERT(Unk_15d6e10_Table, m_entries, 0x8);
PKMN_OFFSET_ASSERT(Unk_15d6e10_Table, m_lastTime, 0x28);

// Takes the time gone by, a second at least, off every entry's, and removes
// those without any left.
// 0x71015d6e10
void Unk_15d6e10(Unk_15d6e10_Table* self, const Unk_Time* now) {
    u64 time;
    if (now != nullptr) {
        time = now->m_value;
    } else {
        time = Unk_15b8d60().m_value;
    }
    u32 elapsed = time - self->m_lastTime.m_value;
    if (elapsed < 1000) {
        return;
    }
    self->m_lastTime = time;
    for (auto it = self->m_entries.begin(); self->m_entries.end() != it;) {
        if (it->second > elapsed) {
            it->second -= elapsed;
            ++it;
        } else {
            self->m_entries.erase(it++);
        }
    }
}
