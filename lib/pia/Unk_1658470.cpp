// Scope: common
// Pia: a packed record whose values are all ones until they're known.
#include <types.h>

#pragma pack(push, 1)
struct Unk_1658470_Record {
    u8 _0[0x44];
    u32 field_44;
    u8 field_48;
    u8 _49[0xb];
    u64 field_54[4];
    u32 field_74;
    u64 field_78;
    u32 field_80;
    u16 field_84;
    u8 _86[0x4];
    u16 field_8a;
    u8 _8c[0x4];
    u32 field_90[4];
    u64 field_a0;
    u32 field_a8;
    u32 field_ac;
    u16 field_b0;
    u8 field_b2;
    u8 _b3[0x2];
    u16 field_b5;
    u8 field_b7;
    u64 field_b8;
    u32 field_c0;
    u8 _c4[0x1];
    u16 field_c5;
    u8 field_c7;
    u64 field_c8;
    u64 field_d0;
    u32 field_d8;
    u8 _dc[0x1c];
    u64 field_f8;
    u32 field_100;
    u8 _104[0x4];
    u32 field_108;
    u64 field_10c;
    u64 field_114;
    u32 field_11c;
    u64 field_120;
    u32 field_128;
    u8 field_12c;
    u64 field_12d;
    u16 field_135;
    u8 field_137;
    u64 field_138[10];
    u32 field_188;
    u64 field_18c;
    u16 field_194;
    u8 _196[0x18];
    u8 field_1ae[5][32];
    u8 _24e[0x2];
    u64 field_250;
    u8 field_258[256];
    u32 field_358;
    u8 field_35c;
};
#pragma pack(pop)
PKMN_OFFSET_ASSERT(Unk_1658470_Record, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_1658470_Record, field_10c, 0x10c);
PKMN_OFFSET_ASSERT(Unk_1658470_Record, field_1ae, 0x1ae);
PKMN_OFFSET_ASSERT(Unk_1658470_Record, field_258, 0x258);
PKMN_OFFSET_ASSERT(Unk_1658470_Record, field_35c, 0x35c);

// 0x7101658470
void Unk_1658470(void* a0) {
    auto* self = static_cast<Unk_1658470_Record*>(a0);
    self->field_44 = -1;
    self->field_48 = -1;
    for (u32 i = 0; i < 4; ++i) {
        self->field_54[i] = -1;
    }
    self->field_74 = -1;
    self->field_78 = -1;
    self->field_80 = -1;
    self->field_84 = -1;
    self->field_8a = -1;
    for (u32 i = 0; i < 4; ++i) {
        self->field_90[i] = -1;
    }
    self->field_b0 = -1;
    self->field_b2 = -1;
    self->field_a0 = -1;
    self->field_a8 = -1;
    self->field_ac = -1;
    self->field_b5 = -1;
    self->field_b8 = -1;
    self->field_c0 = -1;
    self->field_b7 = -1;
    self->field_c5 = -1;
    self->field_c7 = -1;
    self->field_c8 = -1;
    self->field_d0 = -1;
    self->field_d8 = -1;
    self->field_f8 = -1;
    self->field_100 = -1;
    self->field_108 = -1;
    self->field_10c = -1;
    self->field_114 = -1;
    self->field_12c = -1;
    self->field_11c = -1;
    self->field_120 = -1;
    self->field_128 = -1;
    self->field_12d = -1;
    self->field_135 = -1;
    self->field_137 = -1;
    self->field_194 = -1;
    for (u32 i = 0; i < 10; ++i) {
        self->field_138[i] = -1;
    }
    self->field_188 = -1;
    self->field_18c = -1;
    for (u32 i = 0; i < 32; ++i) {
        for (u32 j = 0; j < 5; ++j) {
            self->field_1ae[j][i] = 0xff;
        }
    }
    for (u32 i = 0; i < 64; ++i) {
        for (u32 j = 0; j < 4; ++j) {
            self->field_258[i * 4 + j] = 0xff;
        }
    }
    self->field_358 = -1;
    self->field_250 = -1;
    self->field_35c = 0xff;
}
