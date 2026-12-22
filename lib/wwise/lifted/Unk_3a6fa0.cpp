// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace os { struct MutexType; } }
struct Unk_3a6fa0_Self {
    u64 _0[0x17];
    u8 field_b8[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3a6fa0_Self, field_b8, 0xb8);
struct Unk_3b3d40_Self {
    u64 _0[0xd];
    u8 field_68[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3b3d40_Self, field_68, 0x68);
void Unk_3a7f80(void*);
namespace nn { namespace os { void FinalizeMutex(nn::os::MutexType*); }}

// 0x71003a6fa0
void Unk_3a6fa0(void* a0) {
    Unk_3a6fa0_Self* self = static_cast<Unk_3a6fa0_Self*>(a0);
    Unk_3a7f80(self->field_b8);
}

// 0x71003b3d40
void Unk_3b3d40(void* a0) {
    Unk_3b3d40_Self* self = static_cast<Unk_3b3d40_Self*>(a0);
    nn::os::FinalizeMutex(reinterpret_cast<nn::os::MutexType*>(self->field_68));
}
