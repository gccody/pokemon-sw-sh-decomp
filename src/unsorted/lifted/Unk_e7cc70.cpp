// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4660;
struct Unk_e83370;
struct Unk_e7cc70_Return {
    Unk_e7cc70_Return() {}
    Unk_e7cc70_Return(const Unk_e7cc70_Return&);
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_e7cc70_Return, field_0, 0x0);
struct Unk_e807d0_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e807d0_Self, field_100, 0x100);
struct Unk_e81210_Self {
    u64 _0[0x20];
    u8 field_100[0x8];
};
PKMN_OFFSET_ASSERT(Unk_e81210_Self, field_100, 0x100);
void Unk_e83370_check(const Unk_e83370*);
class Unk_23f4760;
void Unk_e84490(Unk_23f4760*);

// 0x7100e7cc70
Unk_e7cc70_Return Unk_e7cc70() {
    Unk_e7cc70_Return result;
    result.field_0 = 0;
    return result;
}

// 0x7100e807d0
void Unk_e807d0(Unk_23f4660* a0) {
    Unk_e807d0_Self* self = reinterpret_cast<Unk_e807d0_Self*>(a0);
    Unk_e83370_check(reinterpret_cast<const Unk_e83370*>(self->field_100));
}

// 0x7100e81210
void Unk_e81210(void* a0) {
    Unk_e81210_Self* self = static_cast<Unk_e81210_Self*>(a0);
    Unk_e84490(reinterpret_cast<Unk_23f4760*>(self->field_100));
}
