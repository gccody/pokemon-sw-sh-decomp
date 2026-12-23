// Scope: common
#include <types.h>

struct Unk_abaeb0_Self {
    u8 _0[0x1e8];
    u32 field_1e8;
    u8 _1ec[0xc];
    u32 field_1f8;
    u8 _1fc[0x834];
    u64 field_a30;
    u8 _a38[0xed8];
    void* field_1910;
    void* field_1918;
};
PKMN_OFFSET_ASSERT(Unk_abaeb0_Self, field_1f8, 0x1f8);
PKMN_OFFSET_ASSERT(Unk_abaeb0_Self, field_a30, 0xa30);
PKMN_OFFSET_ASSERT(Unk_abaeb0_Self, field_1910, 0x1910);

// 0x7100abaeb0
void* Unk_abaeb0(void* a0) {
    const Unk_abaeb0_Self* self = static_cast<const Unk_abaeb0_Self*>(a0);
    const u32 kind = self->field_1e8;
    const u64 id = self->field_a30;
    if (kind == 0 || id != 0x644)
        return nullptr;
    return self->field_1f8 == 0 ? self->field_1910 : self->field_1918;
}
