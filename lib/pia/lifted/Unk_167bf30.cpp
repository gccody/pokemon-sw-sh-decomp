// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_167bf30_Self {
    u32 _0[0x19];
    u8 field_64[0x40];
    u8 field_a4;
};
PKMN_OFFSET_ASSERT(Unk_167bf30_Self, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_167bf30_Self, field_a4, 0xa4);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x710167bf30
nn::pia::Unk_165e060 Unk_167bf30(void* a0, void* a1, u8 a2) {
    Unk_167bf30_Self* self = static_cast<Unk_167bf30_Self*>(a0);
    if (a1 == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (static_cast<u8>(a2 - 0x10) >= 0x31) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    memcpy(self->field_64, static_cast<const void*>(a1), static_cast<u8>(static_cast<u64>(a2)));
    self->field_a4 = a2;
    return nn::pia::Unk_165e060Value<0>();
}
