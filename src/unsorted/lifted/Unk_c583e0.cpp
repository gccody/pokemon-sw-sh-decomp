// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
struct Unk_c583e0_Self {
    u8 _0[0x83];
    bool field_83;
    bool field_84;
    u8 _85[0xac53];
    u8 field_acd8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_c583e0_Self, field_83, 0x83);
PKMN_OFFSET_ASSERT(Unk_c583e0_Self, field_84, 0x84);
PKMN_OFFSET_ASSERT(Unk_c583e0_Self, field_acd8, 0xacd8);
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
bool Unk_c560a0(void*);
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn

// 0x7100c583e0
void Unk_c583e0(void* a0) {
    Unk_c583e0_Self* self = static_cast<Unk_c583e0_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_acd8));
    bool r0 = Unk_c560a0(self);
    self->field_84 = r0;
    if (!r0) {
        bool v0 = self->field_83;
        self->field_83 = false;
        self->field_84 = v0;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_acd8));
}
