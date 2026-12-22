// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_675040;
struct Unk_793990_Manager;
struct Unk_7936f0_Self {
    u8 _0[0x70];
    void* field_70;
    u8 _78[0x18];
    u8 field_90[0x8];
};
PKMN_OFFSET_ASSERT(Unk_7936f0_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7936f0_Self, field_90, 0x90);
namespace nn {
namespace os {
struct MutexType;
void LockMutex(MutexType*);
}  // namespace os
}  // namespace nn
bool Unk_675040_call(const Unk_675040*, u64);
namespace nn {
namespace os {
struct MutexType;
void UnlockMutex(MutexType*);
}  // namespace os
}  // namespace nn

// 0x71007936f0
bool Unk_7936f0(Unk_793990_Manager* a0, s64 a1) {
    Unk_7936f0_Self* self = reinterpret_cast<Unk_7936f0_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_90));
    bool r0 = Unk_675040_call(static_cast<const Unk_675040*>(self->field_70), a1);
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_90));
    return r0;
}
