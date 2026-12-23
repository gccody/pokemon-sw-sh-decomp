// Scope: common
#include <types.h>
struct Unk_d6ef00_Self_60;
struct Unk_d6ef00_Self {
    u64 _0[0xc];
    Unk_d6ef00_Self_60* field_60;
};
PKMN_OFFSET_ASSERT(Unk_d6ef00_Self, field_60, 0x60);
struct Unk_d6ef00_Self_60 {
    u64 _0[0xd];
    u32 field_68;
};
PKMN_OFFSET_ASSERT(Unk_d6ef00_Self_60, field_68, 0x68);

// 0x7100d6ef00
u32 Unk_d6ef00(void* a0) {
    Unk_d6ef00_Self* self = static_cast<Unk_d6ef00_Self*>(a0);
    if (self->field_60 == nullptr) {
        return 1;
    }
    if (self->field_60->field_68 == 1) {
        return 0;
    }
    return self->field_60->field_68 != 0;
}
