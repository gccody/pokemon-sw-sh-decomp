// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_f20630_Self_728;
struct Unk_f20630_Self {
    u64 _0[0x17];
    void* field_b8;
    u8 _c0[0x650];
    void* field_710;
    u8 _718[0x10];
    Unk_f20630_Self_728* field_728;
};
PKMN_OFFSET_ASSERT(Unk_f20630_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_f20630_Self, field_710, 0x710);
PKMN_OFFSET_ASSERT(Unk_f20630_Self, field_728, 0x728);
struct Unk_f20630_Self_728 {
    u64 _0[0x2e];
    u8 field_170;
};
PKMN_OFFSET_ASSERT(Unk_f20630_Self_728, field_170, 0x170);
u32 Unk_e7ea20(void*);
u32 Unk_12fe2d0();
u32 Unk_e76980(void*);

// 0x7100f20630
u32 Unk_f20630(void* a0) {
    Unk_f20630_Self* self = static_cast<Unk_f20630_Self*>(a0);
    void* p0 = self->field_b8;
    u32 v0;
    u32 v1;
    if (p0 != nullptr) {
        u32 r0 = Unk_e7ea20(p0);
        v0 = r0;
        v1 = Unk_12fe2d0();
    } else {
        v0 = 1;
        v1 = Unk_12fe2d0();
    }
    u32 v2 = v0 & v1;
    u32 r1 = Unk_e76980(self->field_710);
    Unk_f20630_Self_728* p1 = self->field_728;
    u32 v3 = v2 & r1;
    bool v4;
    if (p1 != nullptr) {
        v4 = p1->field_170 != 0;
    } else {
        v4 = false;
    }
    return v3 & v4;
}
