// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e83430;
struct Unk_8f4810_Self {
    u8 _0[0x100];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_8f4810_Self, field_100, 0x100);
void Unk_e83430_call(const Unk_e83430*, void*);
extern u8 Unk_1f1ac58 __attribute__((visibility("hidden")));

// 0x71008f4810
void Unk_8f4810(void* a0) {
    Unk_8f4810_Self* self = static_cast<Unk_8f4810_Self*>(a0);
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), &Unk_1f1ac58);
}
