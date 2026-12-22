// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1660a40;
struct Unk_16881f0_Self {
    u8 _0[0x78];
    u8 field_78;
    u8 _79[0x7];
    u8 field_80[0x8];
};
PKMN_OFFSET_ASSERT(Unk_16881f0_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_16881f0_Self, field_80, 0x80);
struct Unk_1689340_Self {
    u8 _0[0x18];
    void* field_18;
};
PKMN_OFFSET_ASSERT(Unk_1689340_Self, field_18, 0x18);
void Unk_1660a40_set(Unk_1660a40*, u64, u64);
nn::pia::Unk_165e060 Unk_1696610(void*, u64);

// 0x71016881f0
void Unk_16881f0(void* a0, u64 a1, u64 a2) {
    Unk_16881f0_Self* self = static_cast<Unk_16881f0_Self*>(a0);
    Unk_1660a40_set(reinterpret_cast<Unk_1660a40*>(self->field_80), a1, a2);
    self->field_78 = 1;
}

// 0x7101689340
nn::pia::Unk_165e060 Unk_1689340(void* a0, u64 a1) {
    Unk_1689340_Self* self = static_cast<Unk_1689340_Self*>(a0);
    void* p0 = self->field_18;
    if (p0 != nullptr) {
        return Unk_1696610(p0, a1);
    }
    return nn::pia::Unk_165e060Value<0x10c08>();
}
