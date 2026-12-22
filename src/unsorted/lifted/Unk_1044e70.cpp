// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1044e70_Self {
    u64 _0[0xc];
    u32 field_60;
    u8 _64[0x4];
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_1044e70_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1044e70_Self, field_68, 0x68);
bool Unk_1044db0(void*);
bool Unk_137f6b0(void*, u32);
void Unk_137f800(void*, u32);
bool Unk_137f870(void*, u32);
bool Unk_137f950(void*, u32);
void Unk_137f9c0(void*, u32);
extern void* Unk_24ba4e0;

// 0x7101044e70
void Unk_1044e70(void* a0) {
    Unk_1044e70_Self* self = static_cast<Unk_1044e70_Self*>(a0);
    if (Unk_1044db0(self)) {
        return;
    }
    u32 v0 = self->field_60;
    u32 v1;
    if (v0 != 4) {
        if (v0 == 1) {
            if (!Unk_137f6b0(Unk_24ba4e0, self->field_68)) {
                return;
            }
            Unk_137f800(Unk_24ba4e0, self->field_68);
            v1 = 2;
        } else {
            if (v0 != 2) {
                return;
            }
            if (!Unk_137f870(Unk_24ba4e0, self->field_68)) {
                return;
            }
            v1 = 3;
        }
    } else {
        if (!Unk_137f950(Unk_24ba4e0, self->field_68)) {
            return;
        }
        Unk_137f9c0(Unk_24ba4e0, self->field_68);
        v1 = 5;
    }
    self->field_60 = v1;
}
