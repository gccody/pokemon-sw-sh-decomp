// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
struct Unk_10f95c0_Self {
    u8 _0[0x60];
    u64 field_60;
    u8 _68[0x38];
    u8 field_a0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_10f95c0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_10f95c0_Self, field_a0, 0xa0);
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn

// 0x71010f95c0
u64 Unk_10f95c0(void* a0) {
    Unk_10f95c0_Self* self = static_cast<Unk_10f95c0_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_a0));
    u64 v0 = self->field_60;
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_a0));
    return v0;
}
