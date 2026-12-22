// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e83430;
struct Unk_e83850;
struct Unk_f4ec40_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_f4ec40_Self, field_100, 0x100);
void Unk_e83850_call(const Unk_e83850*, void*);
void Unk_e83430_call(const Unk_e83430*, void*);

// 0x7100f4ec40
void Unk_f4ec40(void* a0) {
    Unk_f4ec40_Self* self = static_cast<Unk_f4ec40_Self*>(a0);
    void* p0 = self->field_100;
    u64 l0;
    l0 = 0x20675ec771cce6b4;
    Unk_e83850_call(static_cast<const Unk_e83850*>(p0), &l0);
    l0 = 0xe064bdd6ac9f52af;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
    l0 = 0xc097bec269621b21;
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l0);
}
