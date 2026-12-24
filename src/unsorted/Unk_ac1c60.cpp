// Scope: common
#include <types.h>
struct Unk_ac1b10_Table;
struct Unk_ac1c60_S0 {
    u16 field_0;
    u16 field_2;
};
PKMN_OFFSET_ASSERT(Unk_ac1c60_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_ac1c60_S0, field_2, 0x2);
u32 Unk_ac1b10(const Unk_ac1b10_Table*, u32);

// 0x7100ac1c60
u32 Unk_ac1c60(const Unk_ac1b10_Table* a0, u32 a1) {
    u32 r0 = Unk_ac1b10(a0, a1);
    if (r0 <= 9) {
        Unk_ac1c60_S0* p0 = &reinterpret_cast<Unk_ac1c60_S0*>(
            reinterpret_cast<u8*>(const_cast<Unk_ac1b10_Table*>(a0)) + 0x64)[r0];
        u16 v0 = p0->field_0;
        f32 n = static_cast<f32>(1 - v0 + p0->field_2);
        return static_cast<u32>(static_cast<f32>(a1 - v0) / n * 1e+02f);
    }
    return 0;
}
