// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_f505d0_Self {
    u8 _0[0x80];
    void* field_80;
    u8 _88[0x8];
    u32 field_90;
};
PKMN_OFFSET_ASSERT(Unk_f505d0_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_f505d0_Self, field_90, 0x90);
void Unk_f50610(void*);
bool Unk_f506f0(void*);
bool Unk_f4e980_call(void*);

// 0x7100f505d0
bool Unk_f505d0(void* a0) {
    Unk_f505d0_Self* self = static_cast<Unk_f505d0_Self*>(a0);
    u32 v0 = self->field_90;
    if (v0 != 2) {
        if (v0 != 1) {
            if (v0 != 0) {
                return false;
            }
            Unk_f50610(self);
            return false;
        }
        return Unk_f506f0(self);
    }
    return Unk_f4e980_call(self->field_80);
}
