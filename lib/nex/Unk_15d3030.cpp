// Scope: common
#include <types.h>
struct Unk_15d3030_Self {
    u64 _0[0x7];
    u32 field_38;
    u32 field_3c;
};
PKMN_OFFSET_ASSERT(Unk_15d3030_Self, field_38, 0x38);
PKMN_OFFSET_ASSERT(Unk_15d3030_Self, field_3c, 0x3c);

// 0x71015d3030
bool Unk_15d3030(void* a0, u32 a1) {
    Unk_15d3030_Self* self = static_cast<Unk_15d3030_Self*>(a0);
    if (a1 == 0x80 || a1 == 0x100) {
        return true;
    }
    switch (self->field_38) {
    case 1:
        switch (a1) {
        case 2:
        case 0x10:
        case 0x40:
            return true;
        default:
            return false;
        }
    case 2:
        return a1 == 4;
    case 4:
        return a1 == 8 || a1 == 0x10;
    case 8:
        return a1 == 4 || a1 == 0x20;
    case 0x10:
        return a1 == 0x40;
    case 0x20:
        return self->field_3c == 0 && a1 == 0x10;
    case 0x40:
        return a1 == 1 || a1 == 2;
    case 0x80:
    case 0x100:
        return true;
    default:
        return false;
    }
}
