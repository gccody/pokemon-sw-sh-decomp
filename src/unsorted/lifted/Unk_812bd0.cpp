// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_812bf0;
struct Unk_812bd0_Self {
    u64 _0[0x1];
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_812bd0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_812bd0_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_812bd0_Self, field_18, 0x18);
struct Unk_23aca78 {
    virtual ~Unk_23aca78();
    Unk_23aca78() {}
};

// 0x7100812bd0
void Unk_812bd0(Unk_812bf0* a0) {
    Unk_812bd0_Self* self = reinterpret_cast<Unk_812bd0_Self*>(a0);
    self->field_10 = 0;
    new (self) Unk_23aca78;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x1f) = 0;
    self->field_18 = 0;
    self->field_8 = 0;
}
