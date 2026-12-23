// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_167c2b0_Self {
    u8 _0[0x16];
    u8 field_16;
    u8 _17[0x41];
    u8 field_58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_167c2b0_Self, field_16, 0x16);
PKMN_OFFSET_ASSERT(Unk_167c2b0_Self, field_58, 0x58);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x710167c2b0
nn::pia::Unk_165e060 Unk_167c2b0(void* a0, void* a1, u8 a2) {
    Unk_167c2b0_Self* self = static_cast<Unk_167c2b0_Self*>(a0);
    if (a1 == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (static_cast<u8>(a2 - 0x10) >= 0x31) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    memcpy(self->field_58, static_cast<const void*>(a1), static_cast<u8>(static_cast<u64>(a2)));
    self->field_16 = a2;
    return nn::pia::Unk_165e060Value<0>();
}
