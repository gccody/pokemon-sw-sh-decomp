// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_3a4a70_Self {
    u64 _0[0x1];
    s64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_3a4a70_Self, field_8, 0x8);
void Unk_39dab0(u64, void*, u32, u32, void*);
void Unk_3a4af0(void*, u32);
extern s64 Unk_24bbbf8;

// 0x71003a4a70
void Unk_3a4a70(void* a0, u32 a1, u32 a2) {
    Unk_3a4a70_Self* self = static_cast<Unk_3a4a70_Self*>(a0);
    s64 v0 = self->field_8;
    u32 v1 = a2;
    if (v0 == 0) {
        return;
    }
    bool l0;
    l0 = false;
    s64 v2 = Unk_24bbbf8;
    if (v2 != 0) {
        Unk_39dab0(v2, self, a1, v1, &l0);
        if (l0) {
            return;
        }
    }
    Unk_3a4af0(self, a1);
}
