// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23a8100_Self;
struct Unk_d76010_Self {
    u64 _0[0xd];
    u32 field_68;
    u8 _6c[0xd5];
    u8 field_141;
    u8 _142[0x2];
    u8 field_144;
    u8 _145[0x93];
    u32 field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_d76010_Self, field_68, 0x68);
PKMN_OFFSET_ASSERT(Unk_d76010_Self, field_141, 0x141);
PKMN_OFFSET_ASSERT(Unk_d76010_Self, field_144, 0x144);
PKMN_OFFSET_ASSERT(Unk_d76010_Self, field_1d8, 0x1d8);
struct Unk_24ba6f8_Data_0 {
    u64 _0[0xa];
    u8 field_50[0x330];
    u8 field_380[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba6f8_Data_0, field_50, 0x50);
PKMN_OFFSET_ASSERT(Unk_24ba6f8_Data_0, field_380, 0x380);
struct Unk_24ba4f0_Data_0 {
    u64 _0[0x21];
    u8 field_108[0x8];
};
PKMN_OFFSET_ASSERT(Unk_24ba4f0_Data_0, field_108, 0x108);
void Unk_794330(Unk_23a8100_Self*, const void*);
void Unk_7f4540(void*);
u32 Unk_d63270();
extern Unk_24ba6f8_Data_0* Unk_24ba6f8;
extern Unk_24ba4f0_Data_0* Unk_24ba4f0;

// 0x7100d76010
void Unk_d76010(void* a0) {
    Unk_d76010_Self* self = static_cast<Unk_d76010_Self*>(a0);
    u8 v0 = self->field_144;
    if (v0 != 0) {
        u8 v1 = self->field_141;
        u32 v2;
        if (v1 != 0) {
            v2 = 4;
        } else {
            Unk_24ba6f8_Data_0* p0 = Unk_24ba6f8;
            Unk_24ba4f0_Data_0* p1 = Unk_24ba4f0;
            Unk_794330(reinterpret_cast<Unk_23a8100_Self*>(p1->field_108),
                       reinterpret_cast<const void*>(p0->field_380));
            v2 = 5;
        }
        self->field_68 = v2;
    } else {
        Unk_24ba6f8_Data_0* p2 = Unk_24ba6f8;
        Unk_7f4540(p2->field_50);
    }
    self->field_1d8 = Unk_d63270();
}
