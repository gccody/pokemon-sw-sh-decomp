// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_8f4430_Self {
    u8 _0[0x5cb];
    u8 field_5cb;
};
PKMN_OFFSET_ASSERT(Unk_8f4430_Self, field_5cb, 0x5cb);
bool Unk_eb6530(void*);

// 0x71008f4430
bool Unk_8f4430(void* a0) {
    Unk_8f4430_Self* self = static_cast<Unk_8f4430_Self*>(a0);
    bool v0;
    if (self->field_5cb != 0) {
        v0 = !Unk_eb6530(self);
    } else {
        v0 = false;
    }
    return v0;
}
