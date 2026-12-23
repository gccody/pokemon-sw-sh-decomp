// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_16c4a40_Self {
    u32 _0[0xd];
    u8 field_34[0x200];
    u32 field_234;
    u8 _238[0x400];
    u32 field_638;
};
PKMN_OFFSET_ASSERT(Unk_16c4a40_Self, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_16c4a40_Self, field_234, 0x234);
PKMN_OFFSET_ASSERT(Unk_16c4a40_Self, field_638, 0x638);
extern "C" void* memcpy(void*, const void*, unsigned long);

// 0x71016c4a40
nn::pia::Unk_165e060 Unk_16c4a40(void* a0, void* a1, u32 a2) {
    Unk_16c4a40_Self* self = static_cast<Unk_16c4a40_Self*>(a0);
    if (a1 == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (a2 == 0) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (a2 >= 0x201) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    memcpy(self->field_34, static_cast<const void*>(a1), static_cast<u64>(a2));
    self->field_234 = a2;
    self->field_638 |= 0x100;
    return nn::pia::Unk_165e060Value<0>();
}
