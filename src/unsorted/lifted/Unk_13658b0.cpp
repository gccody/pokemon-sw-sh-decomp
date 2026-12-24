// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace time {
struct PosixTime;
}
}  // namespace nn
namespace nn {
namespace time {
struct StandardUserSystemClock;
}
}  // namespace nn
struct Unk_13658b0_Self {
    u64 _0[0xc];
    u64 field_60;
};
PKMN_OFFSET_ASSERT(Unk_13658b0_Self, field_60, 0x60);
struct nn::time::StandardUserSystemClock {
    static void GetCurrentTime(nn::time::PosixTime*);
};

// 0x71013658b0
void Unk_13658b0(void* a0) {
    Unk_13658b0_Self* self = static_cast<Unk_13658b0_Self*>(a0);
    if (self->field_60 == 0) {
        return;
    }
    u64 l0;
    nn::time::StandardUserSystemClock::GetCurrentTime(reinterpret_cast<nn::time::PosixTime*>(&l0));
    self->field_60 = l0;
}
