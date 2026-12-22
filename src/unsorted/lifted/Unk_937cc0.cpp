// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_e83430;
struct Unk_e83850;
struct Unk_937cc0_Self {
    u8 _0[0x10];
    void* field_10;
    u8 _18[0x28];
    u64 field_40;
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_937cc0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_937cc0_Self, field_40, 0x40);
PKMN_OFFSET_ASSERT(Unk_937cc0_Self, field_48, 0x48);
void Unk_e83850_call(const Unk_e83850*, void*);
void Unk_e83430_call(const Unk_e83430*, void*);

// 0x7100937cc0
void Unk_937cc0(void* a0) {
    Unk_937cc0_Self* self = static_cast<Unk_937cc0_Self*>(a0);
    void* p0 = self->field_10;
    u64 l0;
    l0 = self->field_40;
    u64 l1;
    l1 = self->field_48;
    Unk_e83850_call(static_cast<const Unk_e83850*>(p0), &l0);
    Unk_e83430_call(static_cast<const Unk_e83430*>(p0), &l1);
}
