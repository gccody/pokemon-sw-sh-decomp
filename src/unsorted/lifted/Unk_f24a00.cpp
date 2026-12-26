// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_14aaec0_Parts;
struct Unk_f248f0_Self_2b0;
struct Unk_f248f0_Self_2b0_2e8;
struct Unk_f248f0_Self_2b0 {
    u8 _0[0x48];
    u64 field_48;
    u8 _50[0x298];
    Unk_f248f0_Self_2b0_2e8* field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_f248f0_Self_2b0, field_48, 0x48);
PKMN_OFFSET_ASSERT(Unk_f248f0_Self_2b0, field_2e8, 0x2e8);
struct Unk_f248f0_Self_2b0_2e8 {
    u8 _0[0x48];
    u64 field_48;
};
PKMN_OFFSET_ASSERT(Unk_f248f0_Self_2b0_2e8, field_48, 0x48);
struct Unk_14aad40_Result {
    u8 _0[0x58];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
struct Unk_f24a00_Self {
    u8 _0[0x2b0];
    void* field_2b0;
};
PKMN_OFFSET_ASSERT(Unk_f24a00_Self, field_2b0, 0x2b0);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);

// 0x7100f24a00
void Unk_f24a00(void* a0, u32 a1) {
    Unk_f24a00_Self* self = static_cast<Unk_f24a00_Self*>(a0);
    if (a1 != 0) {
        return;
    }
    u64 l0;
    l0 = 0x80a8e808288e407;
    Unk_14aad40_Result* r0 =
        Unk_14aad40(static_cast<const Unk_14aaec0_Parts*>(self->field_2b0), *&l0);
    r0->field_58 |= 1;
}
