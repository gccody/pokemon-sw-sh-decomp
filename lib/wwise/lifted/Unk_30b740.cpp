// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_237c860;
struct Unk_30b740_Self_18;
struct Unk_30b740_Self {
    u64 _0[0x3];
    Unk_30b740_Self_18* field_18;
    u8 _20[0x14];
    u32 field_34;
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_30b740_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_30b740_Self, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_30b740_Self, field_38, 0x38);
struct Unk_30b740_Self_18 {
    u64 _0[0xf];
    void* field_78;
};
PKMN_OFFSET_ASSERT(Unk_30b740_Self_18, field_78, 0x78);
u32 Unk_30ea20(Unk_237c860*);
u32 Unk_30ea00(Unk_237c860*);

// 0x710030b740
void Unk_30b740(void* a0, bool a1) {
    Unk_30b740_Self* self = static_cast<Unk_30b740_Self*>(a0);
    Unk_30b740_Self_18* p0 = self->field_18;
    if (p0 == nullptr) {
        return;
    }
    if (self->field_38 != 0) {
        return;
    }
    void* p1 = p0->field_78;
    u32 r0 = Unk_30ea20(static_cast<Unk_237c860*>(p1));
    if (a1 & 1) {
        self->field_34 = Unk_30ea00(static_cast<Unk_237c860*>(p1)) + r0;
        return;
    }
    self->field_34 = r0;
}
