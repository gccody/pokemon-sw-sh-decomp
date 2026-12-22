// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e83430;
struct Unk_e83850;
struct Unk_917700_Self_0;
struct Unk_917700_Self {
    Unk_917700_Self_0* field_0;
    u64 field_8;
    u64 field_10;
};
PKMN_OFFSET_ASSERT(Unk_917700_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_917700_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_917700_Self, field_10, 0x10);
struct Unk_917700_Self_0 {
    u8 _0[0x100];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_917700_Self_0, field_100, 0x100);
void Unk_e83850_call(const Unk_e83850*, void*);
void Unk_e83430_call(const Unk_e83430*, void*);

// 0x7100917700
void Unk_917700(void* a0) {
    Unk_917700_Self* self = static_cast<Unk_917700_Self*>(a0);
    Unk_917700_Self_0* p0 = self->field_0;
    u64 l0;
    l0 = self->field_8;
    Unk_e83850_call(reinterpret_cast<const Unk_e83850*>(p0->field_100), &l0);
    l0 = self->field_10;
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(p0->field_100), &l0);
}
