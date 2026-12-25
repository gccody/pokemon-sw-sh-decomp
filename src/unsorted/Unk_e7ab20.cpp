// Scope: common
#include <chrono>
#include <cstdlib>

#include <types.h>

namespace nn {
struct TimeSpan {
    s64 nanoseconds;
};
namespace os {
void SleepThread(TimeSpan time);
}
}  // namespace nn

void Unk_6a0ab0();

// 0x7100e7ab20
void Unk_e7ab20() {
    const auto start = std::chrono::steady_clock::now();
    Unk_6a0ab0();
    const auto elapsed = std::chrono::duration_cast<std::chrono::milliseconds>(
        std::chrono::steady_clock::now() - start);
    s64 rest = 16 - elapsed.count();
    if (rest < 0)
        rest = -rest % 16;
    nn::os::SleepThread(nn::TimeSpan{rest * 1000000});
}
