// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_117a970_Self {
    u64 field_0;
    u32 field_8;
    u8 _c[0x4];
    u64 field_10;
    u8 _18[0x8];
    u64 field_20;
    u8 _28[0x8];
    u64 field_30;
};
PKMN_OFFSET_ASSERT(Unk_117a970_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_117a970_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_117a970_Self, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_117a970_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_117a970_Self, field_30, 0x30);

// 0x710117a970
u32 Unk_117a970(void* a0, u64 a1) {
    Unk_117a970_Self* self = static_cast<Unk_117a970_Self*>(a0);
    Unk_117a970_Self* p1;
    if (self->field_0 != a1) {
        Unk_117a970_Self* p0;
        if (self->field_10 != a1) {
            if (self->field_20 == a1) {
                p0 = reinterpret_cast<Unk_117a970_Self*>(reinterpret_cast<u8*>(self) + 0x20);
                p1 = p0;
            } else {
                if (self->field_30 != a1) {
                    return static_cast<u32>(-1);
                }
                p1 = reinterpret_cast<Unk_117a970_Self*>(reinterpret_cast<u8*>(self) + 0x30);
            }
        } else {
            p0 = reinterpret_cast<Unk_117a970_Self*>(reinterpret_cast<u8*>(self) + 0x10);
            p1 = p0;
        }
    } else {
        p1 = self;
    }
    return p1->field_8;
}
