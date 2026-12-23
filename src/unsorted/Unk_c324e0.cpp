// Scope: common
#include <types.h>
struct Unk_c324e0_S0 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_c324e0_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c324e0_S0, field_8, 0x8);
struct Unk_c324e0_S1 {
    u64 field_0;
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_c324e0_S1, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_c324e0_S1, field_8, 0x8);
struct Unk_c324e0_Self {
    u64 _0[0x1c];
    void* field_e0;
};
PKMN_OFFSET_ASSERT(Unk_c324e0_Self, field_e0, 0xe0);

#include <utility>
// 0x7100c324e0
void Unk_c324e0(void* a0, u32 a1, u32 a2) {
    Unk_c324e0_Self* self = static_cast<Unk_c324e0_Self*>(a0);
    Unk_c324e0_S0* p0 = static_cast<Unk_c324e0_S0*>(self->field_e0);
    std::swap(p0[a1], p0[a2]);
}
