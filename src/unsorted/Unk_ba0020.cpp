// Scope: common
//
// A callable's call: hands what it's given on, and says that it has run.
// Placeholder names: rename once the classes are known.
#include <types.h>

struct Unk_ba0020_Owner {
    u8 _0[0x2d4];
    u8 field_2d4;
};
PKMN_OFFSET_ASSERT(Unk_ba0020_Owner, field_2d4, 0x2d4);

// What the lambda captured, the first and the last by reference.
struct Unk_ba0020_Self {
    u64* field_0;
    u64 field_8;
    Unk_ba0020_Owner* field_10;
    bool* field_18;
};

void Unk_598de0(u64, u64, u64, u8);

// 0x7100ba0020
u32 Unk_ba0020(void* a0, void* a1) {
    Unk_ba0020_Self* self = static_cast<Unk_ba0020_Self*>(a0);
    u64 value = *static_cast<u64*>(a1);
    const u8& flag = self->field_10->field_2d4;
    Unk_598de0(value, *self->field_0, self->field_8, flag);
    *self->field_18 = true;
    return 0;
}
