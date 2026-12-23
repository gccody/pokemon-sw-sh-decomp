// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1686e30_Self {
    u64 _0[0x1];
    u32 field_8;
    u32 field_c;
    u8 field_10[0x8];
};
PKMN_OFFSET_ASSERT(Unk_1686e30_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1686e30_Self, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_1686e30_Self, field_10, 0x10);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x7101686e30
nn::pia::Unk_165e060 Unk_1686e30(void* a0, void* a1, u32 a2) {
    Unk_1686e30_Self* self = static_cast<Unk_1686e30_Self*>(a0);
    if (a1 == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (a2 >= 0x169) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    memcpy(self->field_10, static_cast<const void*>(a1), static_cast<u64>(a2));
    self->field_c = a2;
    self->field_8 |= 2;
    return nn::pia::Unk_165e060Value<0>();
}
