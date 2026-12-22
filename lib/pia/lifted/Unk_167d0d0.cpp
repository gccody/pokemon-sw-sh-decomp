// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_167d0d0_Self {
    u64 _0[0x1];
    void* field_8;
    u8 _10[0x8];
    u8 field_18;
};
PKMN_OFFSET_ASSERT(Unk_167d0d0_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_167d0d0_Self, field_18, 0x18);
void Unk_1695d00(void*, void*);
nn::pia::Unk_165e060 Unk_167d180(void*, void*);
extern void* Unk_27fc2d8;

// 0x710167d0d0
nn::pia::Unk_165e060 Unk_167d0d0(void* a0, void* a1) {
    Unk_167d0d0_Self* self = static_cast<Unk_167d0d0_Self*>(a0);
    if (self->field_18 != 0) {
        void* p0 = Unk_27fc2d8;
        Unk_1695d00(self->field_8, p0);
        return Unk_167d180(self, a1);
    }
    return nn::pia::Unk_165e060Value<0x2c09>();
}
