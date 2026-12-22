// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_12635f0;
struct Unk_127b610_Self_8 {
    u8 _0[0x78];
    u64 field_78;
};
PKMN_OFFSET_ASSERT(Unk_127b610_Self_8, field_78, 0x78);
struct Unk_127b610_Self {
    void* field_0;
    Unk_127b610_Self_8* field_8;
};
PKMN_OFFSET_ASSERT(Unk_127b610_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_127b610_Self, field_8, 0x8);
u32 Unk_12635f0_getField88(const Unk_12635f0*);

// 0x710127b610
bool Unk_127b610(void* a0) {
    Unk_127b610_Self* self = static_cast<Unk_127b610_Self*>(a0);
    void* p0 = self->field_0;
    Unk_127b610_Self_8* p1 = self->field_8;
    p1->field_78 = Unk_12635f0_getField88(static_cast<const Unk_12635f0*>(p0)) == 0 ? 3 : 5;
    return true;
}
