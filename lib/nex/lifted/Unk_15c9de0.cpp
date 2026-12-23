// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <nn/nex/InstanceTable.h>

namespace nn { namespace nex { struct CallContext; } }
struct Unk_15c9de0_Self {
    u32 _0[0x5];
    u32 field_14;
};
PKMN_OFFSET_ASSERT(Unk_15c9de0_Self, field_14, 0x14);
struct Unk_15bbc10 {
    Unk_15bbc10(const u32&);
    u64 _0[0x3];
};
void Unk_15c9c60(void*);
void Unk_15c95d0(nn::nex::CallContext*, u32, Unk_15bbc10, bool);

// 0x71015c9de0
bool Unk_15c9de0(void* a0) {
    Unk_15c9de0_Self* self = static_cast<Unk_15c9de0_Self*>(a0);
    Unk_ScopedCoreLock lock;
    u32 v0 = self->field_14;
    if (!(v0 >= 2 && v0 <= 4)) {
        if (v0 == 1) {
            return false;
        }
    } else {
        Unk_15c9c60(self);
    }
    Unk_15c95d0(reinterpret_cast<nn::nex::CallContext*>(self), 1, Unk_15bbc10(0x80010001), false);
    return true;
}
