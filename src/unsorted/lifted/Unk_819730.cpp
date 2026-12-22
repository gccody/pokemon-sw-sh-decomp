// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7e9ba0;
struct Unk_7fe210;
struct Unk_802470;
struct Unk_819730_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x30];
    void* field_40;
};
PKMN_OFFSET_ASSERT(Unk_819730_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_819730_Self, field_40, 0x40);
u16 Unk_7e9ba0_getField38(const Unk_7e9ba0*);
u32 Unk_802470_getField1c(const Unk_802470*);
void* Unk_7fe210_call(const Unk_7fe210*, u32, u32);

// 0x7100819730
u8 Unk_819730(void* a0, u32 a1) {
    Unk_819730_Self* self = static_cast<Unk_819730_Self*>(a0);
    void* p0 = self->field_40;
    u16 r0 = Unk_7e9ba0_getField38(static_cast<const Unk_7e9ba0*>(p0));
    u32 v0 = r0;
    void* p1 = self->field_8;
    return Unk_802470_getField1c(static_cast<const Unk_802470*>(
        Unk_7fe210_call(static_cast<const Unk_7fe210*>(p1), a1, v0)));
}
