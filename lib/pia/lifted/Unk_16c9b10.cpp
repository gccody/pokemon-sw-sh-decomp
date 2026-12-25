// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_1655080;
struct Unk_16c9b10_Self {
    u64 _0[0x1];
    Unk_1655080* field_8;
    u8 _10[0x8];
    void* field_18;
    u8 field_20;
    u8 _21[0x1];
    u16 field_22;
    u8 _24[0x12c];
    u16 field_150;
    u8 _152[0x26];
    u32 field_178;
};
PKMN_OFFSET_ASSERT(Unk_16c9b10_Self, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_16c9b10_Self, field_18, 0x18);
PKMN_OFFSET_ASSERT(Unk_16c9b10_Self, field_20, 0x20);
PKMN_OFFSET_ASSERT(Unk_16c9b10_Self, field_22, 0x22);
PKMN_OFFSET_ASSERT(Unk_16c9b10_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_16c9b10_Self, field_178, 0x178);
struct Unk_1655080 {
    void Unk_1655220(nn::pia::Unk_165e060);
    void Unk_16551b0(nn::pia::Unk_165e060);
    u64 _0[0x5];
    u8 field_28;
};
PKMN_OFFSET_ASSERT(Unk_1655080, field_28, 0x28);
void Unk_1655290(Unk_1655080*);
void Unk_16d2310(void*);

// 0x71016c9b10
void Unk_16c9b10(void* a0) {
    Unk_16c9b10_Self* self = static_cast<Unk_16c9b10_Self*>(a0);
    Unk_1655080* p0 = self->field_8;
    if (p0 == nullptr) {
        return;
    }
    if (p0->field_28 != 0) {
        Unk_1655290(p0);
    } else {
        u16 v0 = self->field_150;
        if (v0 != 0 && self->field_178 != 2) {
            self->field_22 = v0;
        }
        void* p1 = self->field_18;
        if (p1 == nullptr) {
            p0->Unk_1655220(nn::pia::Unk_165e060Value<0x10c08>());
        } else {
            Unk_16d2310(p1);
            self->field_20 = 3;
            self->field_8->Unk_16551b0(nn::pia::Unk_165e060Value<0>());
        }
    }
    self->field_8 = nullptr;
}
