// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>
#include <pia/common/Unk_165e060.h>

struct Unk_27fc0a8_type;
struct Unk_174e630_Self {
    u64 _0[0x68];
    u8 field_340[0x340];
    u8 field_680[0x340];
    u8 field_9c0[0x340];
    u8 field_d00[0x404];
    u32 field_1104;
};
PKMN_OFFSET_ASSERT(Unk_174e630_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_174e630_Self, field_680, 0x680);
PKMN_OFFSET_ASSERT(Unk_174e630_Self, field_9c0, 0x9c0);
PKMN_OFFSET_ASSERT(Unk_174e630_Self, field_d00, 0xd00);
PKMN_OFFSET_ASSERT(Unk_174e630_Self, field_1104, 0x1104);
void Unk_172c5b0(void*, u32, u32, nn::pia::Unk_165e060);
void Unk_1739f60(void*, bool);
void Unk_174e6e0(void*, u32);
void Unk_173a1c0(const char*, ...);

// 0x71017250a0
void Unk_17250a0() {
    __builtin_trap();
}

// 0x710172ddc0
void Unk_172ddc0(void* a0) {
    Unk_172c5b0(a0, 2, 6, nn::pia::Unk_165e060Value<0x8c77>());
}

// 0x710172de30
void Unk_172de30(Unk_27fc0a8_type* a0) {
    Unk_172c5b0(a0, 3, 8, nn::pia::Unk_165e060Value<0xc406>());
}

// 0x710174e630
void Unk_174e630(void* a0, u32 a1, u32 a2) {
    Unk_174e630_Self* self = static_cast<Unk_174e630_Self*>(a0);
    u32 v0 = a1 & 1;
    Unk_1739f60(self, v0 != 0);
    if (!(a2 & 1)) {
        Unk_1739f60(self->field_340, v0 != 0);
        Unk_1739f60(self->field_680, v0 != 0);
    }
    Unk_1739f60(self->field_9c0, v0 != 0);
    Unk_174e6e0(self->field_d00, v0);
    Unk_173a1c0("[Analysis] ------ DispatchCount:%d ------", self->field_1104);
}
