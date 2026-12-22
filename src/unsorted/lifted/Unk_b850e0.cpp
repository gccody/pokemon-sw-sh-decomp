// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_b850e0_Self_c0;
struct Unk_b850e0_Self {
    u8 _0[0xc0];
    Unk_b850e0_Self_c0* field_c0;
};
PKMN_OFFSET_ASSERT(Unk_b850e0_Self, field_c0, 0xc0);
struct Unk_b850e0_Self_c0 {
    u8 _0[0x70];
    u8 field_70;
};
PKMN_OFFSET_ASSERT(Unk_b850e0_Self_c0, field_70, 0x70);
Unk_b850e0_Self_c0* Unk_b843f0(void*);

// 0x7100b850e0
Unk_b850e0_Self_c0* Unk_b850e0(void* a0) {
    Unk_b850e0_Self* self = static_cast<Unk_b850e0_Self*>(a0);
    Unk_b850e0_Self_c0* p0 = self->field_c0;
    if (p0 != nullptr) {
        if (p0->field_70 != 0) {
            return Unk_b843f0(p0);
        }
        return p0;
    }
    return p0;
}
