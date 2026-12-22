// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_9bc580_Self {
    u8 _0[0x28];
    u32 field_28;
};
PKMN_OFFSET_ASSERT(Unk_9bc580_Self, field_28, 0x28);
void Unk_9bc5b0(void*);
void Unk_9bc6d0(void*);
void Unk_9bc7f0(void*);

// 0x71009bc580
void Unk_9bc580(void* a0) {
    Unk_9bc580_Self* self = static_cast<Unk_9bc580_Self*>(a0);
    u32 v0 = self->field_28;
    if (v0 != 3) {
        if (v0 != 2) {
            if (v0 != 1) {
                return;
            }
            Unk_9bc5b0(self);
            return;
        }
        Unk_9bc6d0(self);
        return;
    }
    Unk_9bc7f0(self);
}
