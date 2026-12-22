// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7e9a60;
struct Unk_889890_Self {
    void* field_0;
    u8 _8[0x8];
    void* field_10;
    u8 _18[0x2];
    u8 field_1a;
    u8 _1b[0x1];
    u16 field_1c;
    u8 field_1e;
};
PKMN_OFFSET_ASSERT(Unk_889890_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_889890_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_889890_Self, field_1a, 0x1a);
PKMN_OFFSET_ASSERT(Unk_889890_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_889890_Self, field_1e, 0x1e);
u32 Unk_7e9a60_getField3b(const Unk_7e9a60*);
u8 Unk_7cc000(void*, u8);

// 0x7100889890
bool Unk_889890(void* a0) {
    Unk_889890_Self* self = static_cast<Unk_889890_Self*>(a0);
    u8 v0 = self->field_1a;
    if (v0 != 2) {
        return false;
    }
    void* p0 = self->field_10;
    u32 r0 = Unk_7e9a60_getField3b(static_cast<const Unk_7e9a60*>(p0));
    void* p1 = self->field_0;
    u8 r1 = Unk_7cc000(p1, static_cast<u8>(r0));
    u8 v1 = self->field_1e;
    if (v1 == r1) {
        return false;
    }
    u16 v2 = self->field_1c;
    switch (v2) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 0x11:
            return true;
        default:
            return false;
    }
}
