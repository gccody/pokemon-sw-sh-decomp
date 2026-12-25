// Scope: common
// Registers an id in a table of 32 entries.
#include <pia/common/Unk_165e060.h>
#include <types.h>

struct Unk_16a7ec0;
bool Unk_16af6f0(void*, u8, u8);
void* Unk_16a7ec0_get(const Unk_16a7ec0*);
extern void* Unk_27fb2d8;

struct Unk_16a2ae0_Entry {
    u8 field_0;  // the id; 0x20 and more: not in use
    u32 field_4;
};
struct Unk_16a2ae0_Self {
    u8 _0[0x58];
    Unk_16a2ae0_Entry field_58[0x20];
};
PKMN_OFFSET_ASSERT(Unk_16a2ae0_Self, field_58, 0x58);

// 0x71016a2ae0
nn::pia::Unk_165e060 Unk_16a2ae0(Unk_16a2ae0_Self* self, u8 id, u32 value) {
    if (id >= 0x20) return nn::pia::Unk_165e060Value<0x10c07>();
    u32 slot = 0x20;
    for (s32 i = 0; i < 0x20; ++i) {
        const u8 used = self->field_58[i].field_0;
        if (used == id) return nn::pia::Unk_165e060Value<0>();
        if (used >= 0x20 && slot == 0x20) slot = i;
    }
    if (slot >= 0x20) return nn::pia::Unk_165e060Value<0x4c0d>();
    if (!Unk_16af6f0(Unk_16a7ec0_get(static_cast<const Unk_16a7ec0*>(Unk_27fb2d8)), id, value))
        return nn::pia::Unk_165e060Value<0x4c0d>();
    self->field_58[slot].field_0 = id;
    self->field_58[slot].field_4 = value;
    return nn::pia::Unk_165e060Value<0>();
}
