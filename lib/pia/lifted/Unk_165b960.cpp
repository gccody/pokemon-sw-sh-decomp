// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

namespace nn { namespace pia { struct Unk_1652c70; } }
struct Unk_165b960_Local28 {
    u32 field_0;
    u8 _4[0x4];
};
PKMN_OFFSET_ASSERT(Unk_165b960_Local28, field_0, 0x0);
struct Unk_165b960_Local38;
struct nn::pia::Unk_1652c70 {
    Unk_165b960_Local38 Unk_1652de0(u32*) const;
    u64 _0[0x3];
    u16 field_18;
};
PKMN_OFFSET_ASSERT(nn::pia::Unk_1652c70, field_18, 0x18);
struct Unk_165b960_Local38 {
    Unk_165b960_Local38() {}
    Unk_165b960_Local38(const Unk_165b960_Local38&);
    u64 _0[0x2];
};
struct Unk_165b960_Self {
    u8 field_0;
    u8 field_1;
    u16 field_2;
    u32 field_4;
};
PKMN_OFFSET_ASSERT(Unk_165b960_Self, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_165b960_Self, field_1, 0x1);
PKMN_OFFSET_ASSERT(Unk_165b960_Self, field_2, 0x2);
PKMN_OFFSET_ASSERT(Unk_165b960_Self, field_4, 0x4);

// 0x710165b960
void Unk_165b960(void* a0, void* a1, u16 a2, u32) {
    Unk_165b960_Self* self = static_cast<Unk_165b960_Self*>(a0);
    if (static_cast<u8>(a2) != 2) {
        return;
    }
    Unk_165b960_Local28 l0;
    l0.field_0 = 0;
    Unk_165b960_Local38 l1 = static_cast<nn::pia::Unk_1652c70*>(a1)->Unk_1652de0(reinterpret_cast<u32*>(&l0));
    self->field_1 = 2;
    self->field_4 = __builtin_bswap32(l0.field_0);
    self->field_0 = 0x10;
    self->field_2 = __builtin_bswap16(static_cast<nn::pia::Unk_1652c70*>(a1)->field_18);
}
