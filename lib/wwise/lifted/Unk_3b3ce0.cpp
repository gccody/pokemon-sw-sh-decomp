// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <string.h>

namespace nn { namespace os { struct MutexType; } }
struct Unk_3b3ce0_Self {
    u64 field_0;
    u8 field_8[0x30];
    u16 field_38;
    u8 _3a[0x6];
    u8 field_40[0x28];
    u8 field_68[0x20];
    u8 field_88[0x8];
};
PKMN_OFFSET_ASSERT(Unk_3b3ce0_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_3b3ce0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_3b3ce0_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_3b3ce0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_3b3ce0_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_3b3ce0_Self, field_88, 0x88);
namespace nn { namespace os { void InitializeMutex(nn::os::MutexType*, bool, s32); }}

// 0x71003b3ce0
void Unk_3b3ce0(void* a0) {
    Unk_3b3ce0_Self* self = static_cast<Unk_3b3ce0_Self*>(a0);
    void* p0 = self->field_68;
    memset(self->field_40, 0, 0x28);
    self->field_38 = 0;
    self->field_0 = 0;
    memset(self->field_8, 0, 0x30);
    nn::os::InitializeMutex(static_cast<nn::os::MutexType*>(p0), true, 0);
    memset(self->field_88, 0, 0x20);
}
