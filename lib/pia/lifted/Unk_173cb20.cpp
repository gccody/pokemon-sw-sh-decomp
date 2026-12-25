// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

namespace nn { namespace pia { struct Unk_165dad0; } }
struct nn::pia::Unk_165dad0 {
    nn::pia::Unk_165e060 Unk_165dbb0(void*, u32, s32, s32, s32);
    nn::pia::Unk_165e060 Unk_165dd40(const void*, u32);
    void Unk_165dd10();
    nn::pia::Unk_165e060 Unk_165de10(u32*);
};
struct Unk_173cb20_Self {
    u64 _0[0x200];
    nn::pia::Unk_165dad0* field_1000;
    u8 _1008[0x8];
    void* field_1010;
    u32 field_1018;
};
PKMN_OFFSET_ASSERT(Unk_173cb20_Self, field_1000, 0x1000);
PKMN_OFFSET_ASSERT(Unk_173cb20_Self, field_1010, 0x1010);
PKMN_OFFSET_ASSERT(Unk_173cb20_Self, field_1018, 0x1018);

// 0x710173cb20
nn::pia::Unk_165e060 Unk_173cb20(void* a0, u64 a1, u32 a2) {
    Unk_173cb20_Self* self = static_cast<Unk_173cb20_Self*>(a0);
    nn::pia::Unk_165e060 l0 = self->field_1000->Unk_165dbb0(self->field_1010, 0x588, 5, 0xc, 5);
    *(&l0) = self->field_1000->Unk_165dd40(reinterpret_cast<const void*>(a1), a2);
    if (l0.m_Value != 0) {
        self->field_1000->Unk_165dd10();
        return l0;
    }
    *(&l0) = self->field_1000->Unk_165de10(&self->field_1018);
    u32 v0 = l0.m_Value;
    self->field_1000->Unk_165dd10();
    if (v0 != 0) {
        return l0;
    }
    if (self->field_1018 < a2) {
        return nn::pia::Unk_165e060Value<0>();
    }
    return nn::pia::Unk_165e060Value<0x6c1b>();
}
