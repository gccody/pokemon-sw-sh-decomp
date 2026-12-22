// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace mem { struct StandardAllocator; } }
struct nn::mem::StandardAllocator {
    void Finalize();
    u8 field_0;
};
PKMN_OFFSET_ASSERT(nn::mem::StandardAllocator, field_0, 0x0);

// 0x7101624df0
void Unk_1624df0(void* a0) {
    if (static_cast<nn::mem::StandardAllocator*>(a0)->field_0 == 0) {
        return;
    }
    static_cast<nn::mem::StandardAllocator*>(a0)->Finalize();
}
