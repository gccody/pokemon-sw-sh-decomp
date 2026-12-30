// Scope: common
#include <time.h>
#include <types.h>

namespace {
constexpr u64 Unseeded = 0xcaa938db;
u64 Unk_23a0700 = Unseeded;

struct Unk_670740_Args {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_670740_Args, field_8, 0x8);
PKMN_SIZE_ASSERT(Unk_670740_Args, 0x10);
}  // namespace

// 0x7100670740
u64 Unk_670740(void*, void* args) {
    constexpr u64 multiplier = 0x41c64e6d;
    constexpr u64 increment = 12345;
    if (Unk_23a0700 == Unseeded)
        Unk_23a0700 = time(nullptr);

    // Split the product at bit 16 so the result keeps the high bits lost when the seed wraps.
    const u64 seed = Unk_23a0700;
    const u64 low = seed & 0xffff;
    const u64 high = seed >> 16;
    const u64 next = seed * multiplier + increment;
    const u64 cross = low * (multiplier >> 16);
    Unk_23a0700 = next;
    const u64 carry = (low * (multiplier & 0xffff) + increment) >> 16;
    const u64 upper = high * multiplier + cross;
    const u64 value = (upper + carry) & 0x7fffffffffffffff;

    const u64 limit = static_cast<Unk_670740_Args*>(args)->field_8;
    return limit ? value % limit : value;
}
