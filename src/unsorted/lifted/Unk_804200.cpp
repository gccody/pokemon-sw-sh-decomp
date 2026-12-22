// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <new>

struct Unk_804200_Iterator;
struct Unk_804200_Self {
    u8 _0[0x8];
    u64 field_8;
    u64 field_10;
    u16 field_18;
    u8 field_1a;
};
PKMN_OFFSET_ASSERT(Unk_804200_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_804200_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_804200_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_804200_Self, field_1a, 0x1a);
struct Unk_23aca18 {
    virtual ~Unk_23aca18();
    Unk_23aca18() {}
};
void Unk_804230(void*);

// 0x7100804200
void Unk_804200(Unk_804200_Iterator* a0, void* a1, void* a2) {
    Unk_804200_Self* self = reinterpret_cast<Unk_804200_Self*>(a0);
    self->field_10 = reinterpret_cast<u64>(a2);
    self->field_18 = 0;
    new (self) Unk_23aca18;
    self->field_8 = reinterpret_cast<u64>(a1);
    self->field_1a = 1;
    Unk_804230(self);
}
