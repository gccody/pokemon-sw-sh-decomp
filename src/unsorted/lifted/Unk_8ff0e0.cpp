// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_17919c0;
struct Unk_8ff0e0_Self {
    u8 _0[0x238];
    void* field_238;
    void* field_240;
    u8 _248[0x28];
    void* field_270;
    void* field_278;
};
PKMN_OFFSET_ASSERT(Unk_8ff0e0_Self, field_238, 0x238);
PKMN_OFFSET_ASSERT(Unk_8ff0e0_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_8ff0e0_Self, field_270, 0x270);
PKMN_OFFSET_ASSERT(Unk_8ff0e0_Self, field_278, 0x278);
void Unk_8f1de0(void*, void*, void*, u64, void*, u32);
void Unk_17919c0_set(Unk_17919c0*);

// 0x71008ff0e0
void Unk_8ff0e0(void* a0, void* a1) {
    Unk_8ff0e0_Self* self = static_cast<Unk_8ff0e0_Self*>(a0);
    Unk_8f1de0(self, self->field_240, self->field_238, 0, a1, 0x28);
    Unk_17919c0_set(static_cast<Unk_17919c0*>(self->field_270));
    Unk_17919c0_set(static_cast<Unk_17919c0*>(self->field_278));
}
