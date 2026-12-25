// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_139ffb0;
struct Unk_5e66b0_Self;
namespace nn {
namespace os {
struct MutexType;
}
}  // namespace nn
struct Unk_137f950_Self {
    u64 _0[0x15];
    u8 field_a8[0xd0];
    void* field_178;
    u8 _180[0x18];
    u8 field_198[0x8];
};
PKMN_OFFSET_ASSERT(Unk_137f950_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_137f950_Self, field_178, 0x178);
PKMN_OFFSET_ASSERT(Unk_137f950_Self, field_198, 0x198);
namespace nn {
namespace os {
void LockMutex(nn::os::MutexType*);
}
}  // namespace nn
u32 Unk_139ffb0_getField0(const Unk_139ffb0*);
void Unk_5e66b0(Unk_5e66b0_Self*);
namespace nn {
namespace os {
void UnlockMutex(nn::os::MutexType*);
}
}  // namespace nn

// 0x710137f950
bool Unk_137f950(void* a0, u32 a1) {
    Unk_137f950_Self* self = static_cast<Unk_137f950_Self*>(a0);
    nn::os::LockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_198));
    void* p0 = self->field_178;
    bool v0;
    if (p0 != nullptr && Unk_139ffb0_getField0(static_cast<const Unk_139ffb0*>(p0)) == a1) {
        Unk_5e66b0(reinterpret_cast<Unk_5e66b0_Self*>(self->field_a8));
        v0 = true;
    } else {
        v0 = false;
    }
    nn::os::UnlockMutex(reinterpret_cast<nn::os::MutexType*>(self->field_198));
    return v0;
}
