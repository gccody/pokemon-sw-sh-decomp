// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_f57d50_Self {
    u8 _0[0xa0];
    u32 field_a0;
};
PKMN_OFFSET_ASSERT(Unk_f57d50_Self, field_a0, 0xa0);
struct Unk_f58a70_Self {
    u8 _0[0x88];
    u64 field_88;
    u64 field_90;
};
PKMN_OFFSET_ASSERT(Unk_f58a70_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_f58a70_Self, field_90, 0x90);
bool Unk_f57d80(void*);
bool Unk_f58300(void*);
bool Unk_f58890(void*);
void Unk_f4b490(u64);
void Unk_f4c850(u64);

// 0x7100f57d50
bool Unk_f57d50(void* a0) {
    Unk_f57d50_Self* self = static_cast<Unk_f57d50_Self*>(a0);
    u32 v0 = self->field_a0;
    if (v0 != 2) {
        if (v0 != 1) {
            if (v0 != 0) {
                return false;
            }
            return Unk_f57d80(self);
        }
        return Unk_f58300(self);
    }
    return Unk_f58890(self);
}

// 0x7100f58a70
void Unk_f58a70(void* a0) {
    Unk_f58a70_Self* self = static_cast<Unk_f58a70_Self*>(a0);
    Unk_f4b490(self->field_88);
    Unk_f4c850(self->field_90);
}
