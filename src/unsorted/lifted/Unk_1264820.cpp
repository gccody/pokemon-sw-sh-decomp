// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_1264820_Self_0 {
    u8 _0[0x78];
    u64 field_78;
    bool field_80;
};
PKMN_OFFSET_ASSERT(Unk_1264820_Self_0, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1264820_Self_0, field_80, 0x80);

// 0x7101264820
bool Unk_1264820(void* a0) {
    Unk_1264820_Self_0** self = static_cast<Unk_1264820_Self_0**>(a0);
    Unk_1264820_Self_0* p0 = *self;
    p0->field_80 = false;
    ++p0->field_78;
    return false;
}
