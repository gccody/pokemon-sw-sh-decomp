// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <types.h>

namespace nn {
namespace time {
struct StandardSteadyClock;
}
}  // namespace nn
template <u32 N>
struct Unk_Block {
    u32 words[N / 4];
};
struct nn::time::StandardSteadyClock {
    u64 now();
    u64 _0[0x5];
    struct {
        u8 field_28[0x10];
    };
    u64 field_38;
};
PKMN_OFFSET_ASSERT(nn::time::StandardSteadyClock, field_28, 0x28);
PKMN_OFFSET_ASSERT(nn::time::StandardSteadyClock, field_38, 0x38);

// 0x710106b020
void Unk_106b020(void* a0, void* a1, void* a2) {
    *static_cast<Unk_Block<0x28>*>(a0) = *static_cast<Unk_Block<0x28>*>(a1);
    *reinterpret_cast<Unk_Block<0x10>*>(static_cast<nn::time::StandardSteadyClock*>(a0)->field_28) =
        *static_cast<Unk_Block<0x10>*>(a2);
    static_cast<nn::time::StandardSteadyClock*>(a0)->field_38 = 0;
    static_cast<nn::time::StandardSteadyClock*>(a0)->field_38 =
        static_cast<nn::time::StandardSteadyClock*>(a0)->now();
}
