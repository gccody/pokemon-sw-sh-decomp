// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1655190;
struct Unk_16e0b90_Self {
    u64 _0[0xb];
    void* field_58;
    u8 _60[0xb8];
    u64 field_118;
    u8 _120[0x20];
    u8 field_140[0x14];
    u32 field_154;
    u8 _158[0x168];
    u32* field_2c0;
};
PKMN_OFFSET_ASSERT(Unk_16e0b90_Self, field_58, 0x58);
PKMN_OFFSET_ASSERT(Unk_16e0b90_Self, field_118, 0x118);
PKMN_OFFSET_ASSERT(Unk_16e0b90_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_16e0b90_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_16e0b90_Self, field_2c0, 0x2c0);
bool Unk_15b2710(void*, void*, u32, u64);
void Unk_1655190_update(Unk_1655190*);

// 0x71016e0b90
nn::pia::Unk_165e060 Unk_16e0b90(void* a0, void* a1, u32 a2) {
    Unk_16e0b90_Self* self = static_cast<Unk_16e0b90_Self*>(a0);
    u32* p1_ = static_cast<u32*>(a1);
    if (p1_ == nullptr) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (*p1_ == 1) {
        return nn::pia::Unk_165e060Value<0x10c07>();
    }
    if (self->field_2c0 != nullptr) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    self->field_2c0 = p1_;
    if (self->field_154 == 1) {
        return nn::pia::Unk_165e060Value<0x10c08>();
    }
    if (Unk_15b2710(self->field_58, self->field_140, a2, self->field_118)) {
        Unk_1655190_update(reinterpret_cast<Unk_1655190*>(self->field_2c0));
        return nn::pia::Unk_165e060Value<0>();
    }
    self->field_2c0 = nullptr;
    return nn::pia::Unk_165e060Value<0xac5a>();
}
