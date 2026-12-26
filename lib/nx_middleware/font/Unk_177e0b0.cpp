// Scope: common
// NintendoWare Font: gives a cache of glyph textures its defaults. Placeholder names.
#include <types.h>

struct Unk_177e0b0_Self {
    u32 field_0;
    u32 field_4;
    u64 field_8;
    u64 field_10;
    void* field_18[32][16];
    void* field_1018[32][16];
    u32 field_2018[32][16];
    u8 field_2818[32][16];
    f32 field_2a18[32][16];
    f32 field_3218[32][16];
    u32 field_3a18[32][16];
    u8 field_4218[32][16];
    u8 field_4418[32][16];
    u16 field_4618[32][16];
    u8 field_4a18[32][16];
    u16 field_4c18[32][16];
    u32 field_5018[32][16];
    u16 field_5818[32][16];
    u16 field_5c18[32][16];
    u32 field_6018[32][16];
    u32 field_6818[32][16][16];
    u32 field_e818[32][16][16];
    u32 field_16818;
    u32 field_1681c[32];
    u64 field_168a0;
    u64 field_168a8;
    u32 field_168b0;
    u32 field_168b4[32][16];
    u8 field_170b4;
    u32 field_170b8;
    u64 field_170c0;
    u64 field_170c8;
    u64 field_170d0;
    bool field_170d8;
    bool field_170d9;
};
PKMN_OFFSET_ASSERT(Unk_177e0b0_Self, field_170d9, 0x170d9);
PKMN_OFFSET_ASSERT(Unk_177e0b0_Self, field_4218, 0x4218);
PKMN_OFFSET_ASSERT(Unk_177e0b0_Self, field_16818, 0x16818);
PKMN_OFFSET_ASSERT(Unk_177e0b0_Self, field_168b4, 0x168b4);
PKMN_OFFSET_ASSERT(Unk_177e0b0_Self, field_170d8, 0x170d8);

// 0x710177e0b0
void Unk_177e0b0(Unk_177e0b0_Self* self) {
    self->field_0 = 0x400;
    self->field_4 = 0x400;
    self->field_8 = 0;
    self->field_10 = 0;
    for (int i = 0; i < 32; ++i) {
        for (int j = 0; j < 16; ++j) {
            self->field_18[i][j] = nullptr;
            self->field_1018[i][j] = nullptr;
            self->field_2018[i][j] = 0;
            self->field_2818[i][j] = 0;
            self->field_2a18[i][j] = 1.0f;
            self->field_3218[i][j] = 1.0f;
            self->field_3a18[i][j] = 0;
            self->field_4218[i][j] = 0;
            self->field_4418[i][j] = 0;
            self->field_4618[i][j] = 0;
            self->field_4a18[i][j] = 0;
            self->field_4c18[i][j] = 0;
            self->field_5018[i][j] = 0;
            self->field_5818[i][j] = 0;
            self->field_5c18[i][j] = 0;
            self->field_6018[i][j] = 0;
            for (int k = 0; k < 16; ++k) {
                self->field_6818[i][j][k] = 0;
                self->field_e818[i][j][k] = 0;
            }
            self->field_168b4[i][j] = 0;
        }
        self->field_1681c[i] = 1;
    }
    self->field_16818 = 1;
    self->field_168a0 = 0x80000;
    self->field_168a8 = 0xc800;
    self->field_168b0 = 0x400;
    self->field_170b4 = 0;
    self->field_170b8 = 1;
    self->field_170d0 = 0;
    self->field_170c8 = 0;
    self->field_170c0 = 0;
    self->field_170d8 = false;
    self->field_170d9 = true;
}
