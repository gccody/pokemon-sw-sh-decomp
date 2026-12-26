// Scope: common
#include <random>

#include <types.h>

namespace nn {
namespace crypto {
void GenerateCryptographicallyRandomBytes(void* out, size_t size) noexcept;
}  // namespace crypto
}  // namespace nn

namespace {

// The system's random numbers.
struct Unk_7bfe90_Engine {
    using result_type = u32;
    static constexpr u32 min() { return 0; }
    static constexpr u32 max() { return 0xffffffff; }
    u32 operator()() {
        u32 value;
        nn::crypto::GenerateCryptographicallyRandomBytes(&value, sizeof(value));
        return value;
    }
};

}  // namespace

// 0x71007bfe90: a random number below `count`.
u32 Unk_7bfe90(u32 count) {
    Unk_7bfe90_Engine engine;
    return std::uniform_int_distribution<u32>(0, count - 1)(engine);
}
