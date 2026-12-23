// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_16866b0_Self {
    u64 _0[0x14b];
    u8 field_a58[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16866b0_Self, field_a58, 0xa58);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x71016866b0
nn::pia::Unk_165e060 Unk_16866b0(void* a0, void* a1, u32 a2) {
    Unk_16866b0_Self* self = static_cast<Unk_16866b0_Self*>(a0);
    if (a1 == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (a2 <= 5) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    memcpy(a1, reinterpret_cast<const void*>(self->field_a58), static_cast<u64>(a2));
    return nn::pia::Unk_165e060Value<0>();
}
