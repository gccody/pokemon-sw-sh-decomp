// Scope: common
#include <types.h>
struct Unk_34fb40_Self_140 {
    u64 _0[0x2];
    u32 field_10;
    u32 field_14;
    u32 field_18;
};
PKMN_OFFSET_ASSERT(Unk_34fb40_Self_140, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_34fb40_Self_140, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_34fb40_Self_140, field_18, 0x18);
struct Unk_34fb40_Self {
    u64 _0[0x28];
    Unk_34fb40_Self_140* field_140;
};
PKMN_OFFSET_ASSERT(Unk_34fb40_Self, field_140, 0x140);

// 0x710034fb40
bool Unk_34fb40(void* a0, s16 a1, void* a2, u32) {
    Unk_34fb40_Self* self = static_cast<Unk_34fb40_Self*>(a0);
    Unk_34fb40_Self_140* p0 = self->field_140;
    if (p0 == nullptr) {
        return true;
    }
    u32 v0 = *static_cast<u32*>(a2);
    switch (a1) {
    case 0x1a:
        p0->field_10 = v0;
        break;
    case 0x1b:
        p0->field_14 = v0;
        break;
    case 0x1c:
        p0->field_18 = v0;
        break;
    }
    return true;
}
