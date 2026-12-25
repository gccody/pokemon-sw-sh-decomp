// Scope: common
// NEX: one pair put into a map with several values per key, or removed from it.
#include <algorithm>
#include <map>
#include <nn/nex/InstanceTable.h>
#include <nn/nex/qVector.h>

struct Unk_1602cf0_Self {
    u8 _0[0x108];
    std::multimap<u64, u64, std::less<u64>, nn::nex::MemAllocator<std::pair<const u64, u64>>> field_108;
    std::multimap<u32, u64, std::less<u32>, nn::nex::MemAllocator<std::pair<const u32, u64>>> field_120;
    nn::nex::qVector<u32> field_138;  // the keys of the latter
};
PKMN_OFFSET_ASSERT(Unk_1602cf0_Self, field_108, 0x108);

// 0x7101602b90
void Unk_1602b90(Unk_1602cf0_Self* self, u64 key, u64 value) {
    Unk_ScopedCoreLock lock;
    self->field_108.insert(std::pair<const u64, u64>(key, value));
}

// 0x7101602cf0
bool Unk_1602cf0(Unk_1602cf0_Self* self, u64 key, u64 value) {
    Unk_ScopedCoreLock lock;
    for (auto it = self->field_108.find(key); it != self->field_108.end() && it->first == key; ++it) {
        if (it->second == value) {
            self->field_108.erase(it);
            return true;
        }
    }
    return false;
}

// 0x7101603020
void Unk_1603020(Unk_1602cf0_Self* self, u32 key, u64 value) {
    Unk_ScopedCoreLock lock;
    self->field_120.insert(std::pair<const u32, u64>(key, value));
    self->field_138.push_back(key);
}

// 0x71016032b0
bool Unk_16032b0(Unk_1602cf0_Self* self, u32 key, u64 value) {
    Unk_ScopedCoreLock lock;
    for (auto it = self->field_120.find(key); it != self->field_120.end() && it->first == key; ++it) {
        if (it->second == value) {
            self->field_120.erase(it);
            self->field_138.erase(std::find(self->field_138.begin(), self->field_138.end(), key));
            return true;
        }
    }
    return false;
}
