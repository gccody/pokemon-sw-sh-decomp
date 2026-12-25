// Scope: common
#include <functional>
#include <map>
#include <nn/nex/MemAllocator.h>
#include <types.h>

struct Unk_15cbf00_Self {
    u8 _0[0x60];
    std::multimap<u32, u32, std::less<u32>, nn::nex::MemAllocator<std::pair<const u32, u32>>> field_60;
};

// A job waits for a call.
// 0x71015cbf00
void Unk_15cbf00(void* a0, u32 a1, u32 a2) {
    static_cast<Unk_15cbf00_Self*>(a0)->field_60.emplace(a1, a2);
}
