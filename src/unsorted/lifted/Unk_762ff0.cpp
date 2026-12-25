// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_762ff0;
struct Unk_762ff0_Self {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_762ff0_Self, field_98, 0x98);
void Unk_77c010(void*, u8);

// 0x7100762ff0
void Unk_762ff0_call(const Unk_762ff0* a0, u32 a1) {
    Unk_762ff0_Self* self = reinterpret_cast<Unk_762ff0_Self*>(const_cast<Unk_762ff0*>(a0));
    Unk_77c010(self->field_98, static_cast<u8>(a1));
}
