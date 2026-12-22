// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_b85100_Self_78;
struct Unk_b85100_Self {
    u8 _0[0x78];
    Unk_b85100_Self_78* field_78;
};
PKMN_OFFSET_ASSERT(Unk_b85100_Self, field_78, 0x78);
struct Unk_b85100_Self_78 {
    u8 _0[0x70];
    u8 field_70;
};
PKMN_OFFSET_ASSERT(Unk_b85100_Self_78, field_70, 0x70);
Unk_b85100_Self_78* Unk_b843f0(void*);

// 0x7100b85100
Unk_b85100_Self_78* Unk_b85100(void* a0) {
    Unk_b85100_Self* self = static_cast<Unk_b85100_Self*>(a0);
    Unk_b85100_Self_78* p0 = self->field_78;
    if (p0 != nullptr) {
        if (p0->field_70 != 0) {
            return Unk_b843f0(p0);
        }
        return p0;
    }
    return p0;
}
