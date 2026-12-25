// Scope: common
#include <types.h>
// A word that threads share.
template <class T>
class Unk_Shared {
public:
    operator T() const { return __atomic_load_n(&m_value, __ATOMIC_RELAXED); }
    void operator=(T value) { __atomic_store_n(&m_value, value, __ATOMIC_RELAXED); }

private:
    T m_value;
};
#include <pia/common/Unk_165e060.h>
struct Unk_173ba80_Self {
    u64 _0[0x1];
    u64 field_8;
    u8 _10[0x8];
    u32 field_18;
    Unk_Shared<u32> field_1c;
    u32 field_20;
    u8 _24[0xc];
    u32 field_30;
    Unk_Shared<u32> field_34;
    u32 field_38;
};
PKMN_OFFSET_ASSERT(Unk_173ba80_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_173ba80_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_173ba80_Self, field_1c, 0x1c);
PKMN_OFFSET_ASSERT(Unk_173ba80_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_173ba80_Self, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_173ba80_Self, field_34, 0x34);
PKMN_OFFSET_ASSERT(Unk_173ba80_Self, field_38, 0x38);

// 0x710173ba80
nn::pia::Unk_165e060 Unk_173ba80(void* a0) {
    Unk_173ba80_Self* self = static_cast<Unk_173ba80_Self*>(a0);
    if (self->field_8 == 0) {
        return nn::pia::Unk_165e060Value<0x10c0c>();
    }
    self->field_18 = 0;
    self->field_1c = 0;
    self->field_20 = 0;
    self->field_30 = 0;
    self->field_34 = 0;
    self->field_38 = 0;
    return nn::pia::Unk_165e060Value<0>();
}
