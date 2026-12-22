// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
struct TimeSpan {
    s64 nanoseconds;
};
}  // namespace nn
struct Unk_13a10f0 {
    void Unk_13a1150();
    ~Unk_13a10f0();
    u32 _0[0x1];
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_13a10f0, field_4, 0x4);
namespace nn {
namespace os {
void SleepThread(nn::TimeSpan);
}
}  // namespace nn

// 0x71013a1100
Unk_13a10f0::~Unk_13a10f0() {
    if (field_4 != 1) {
        return;
    }
    do {
        Unk_13a1150();
        nn::os::SleepThread(nn::TimeSpan{0x989680});
    } while (field_4 != 2);
}
