// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_7c2d80_Main;
struct Unk_7cc440;
struct Unk_892bd0;
struct Unk_8c9840_Self {
    u64 _0[0x15d];
    u64 field_ae8;
    u32 field_af0;
    u8 _af4[0xc];
    u16 field_b00;
    u8 _b02[0x2];
    u32 field_b04;
    u32 field_b08;
};
PKMN_OFFSET_ASSERT(Unk_8c9840_Self, field_ae8, 0xae8);
PKMN_OFFSET_ASSERT(Unk_8c9840_Self, field_af0, 0xaf0);
PKMN_OFFSET_ASSERT(Unk_8c9840_Self, field_b00, 0xb00);
PKMN_OFFSET_ASSERT(Unk_8c9840_Self, field_b04, 0xb04);
PKMN_OFFSET_ASSERT(Unk_8c9840_Self, field_b08, 0xb08);
struct Unk_8c9840_S0 {
    u64 _0[0x2c];
};
void Unk_892bd0_clearField0(Unk_892bd0*);
void Unk_892bf0(void*, u64, u32);
u32 Unk_892e60(u64);
void Unk_892be0(void*);
bool Unk_7cc410(const Unk_7c2d80_Main*);
bool Unk_7cc440_check(const Unk_7cc440*);
extern const u32 Unk_1b16280[] __attribute__((visibility("hidden")));

// 0x71008c9840
void Unk_8c9840(void* a0, void* a1, u32, u32 a3) {
    Unk_8c9840_Self* self = static_cast<Unk_8c9840_Self*>(a0);
    u64 v0 = self->field_ae8;
    u32 v2;
    if (v0 != 0) {
        u32 v1 = self->field_af0;
        Unk_8c9840_S0 l0;
        Unk_892bd0_clearField0(reinterpret_cast<Unk_892bd0*>(&l0));
        Unk_892bf0(&l0, v0, v1);
        u32 r0 = Unk_892e60(reinterpret_cast<u64>(&l0));
        Unk_892be0(&l0);
        v2 = r0;
    } else {
        v2 = 0;
    }
    self->field_b00 = v2;
    u32 v4;
    if (a3 <= 7) {
        u32 v3 = Unk_1b16280[static_cast<s32>(a3)];
        v4 = v3;
    } else {
        v4 = 2;
    }
    self->field_b04 = v4;
    bool r1 = Unk_7cc410(static_cast<const Unk_7c2d80_Main*>(a1));
    u32 v5;
    if (!r1 && !Unk_7cc440_check(static_cast<const Unk_7cc440*>(a1))) {
        v5 = (a3 - 3 < 2) << 1;
    } else {
        v5 = 1;
    }
    self->field_b08 = v5;
}
