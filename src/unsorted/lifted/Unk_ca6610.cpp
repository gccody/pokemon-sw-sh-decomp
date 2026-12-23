// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>

struct Unk_ca6610_Self {
    u64 _0[0xe];
    void* field_70;
    void* field_78;
    u64 field_80;
    u8 _88[0x8];
    float32x4_t field_90;
    void* field_a0;
    void* field_a8;
    u8 _b0[0x10];
    float32x4_t field_c0;
    u8 _d0[0x10];
    u64 field_e0;
    u8 _e8[0x8];
    float32x4_t field_f0;
    u8 _100[0x10];
    u64 field_110;
    u8 _118[0x8];
    float32x4_t field_120;
    u8 _130[0x10];
    u64 field_140;
    u8 _148[0x8];
    float32x4_t field_150;
    u8 _160[0x10];
    u64 field_170;
    u8 _178[0x8];
    float32x4_t field_180;
    u8 _190[0x10];
    u64 field_1a0;
    u8 _1a8[0x8];
    float32x4_t field_1b0;
    u8 _1c0[0x10];
    u64 field_1d0;
    u8 _1d8[0x8];
    float32x4_t field_1e0;
    u8 _1f0[0x10];
    u64 field_200;
    u8 _208[0x8];
    float32x4_t field_210;
    u8 _220[0x10];
    u64 field_230;
    u8 _238[0x8];
    u32 field_240;
    u8 _244[0xc];
    u64 field_250;
    u8 _258[0x8];
    u8 field_260[0x80];
    u32 field_2e0;
    u8 _2e4[0xc];
    float32x4_t field_2f0;
    u64 field_300;
    u64 field_308;
    u64 field_310;
    u64 field_318;
    u64 field_320;
    u64 field_328;
    u64 field_330;
    u64 field_338;
    u8 field_340[0x80];
    u8 field_3c0[0x80];
    u8 field_440[0x80];
    u8 field_4c0[0x80];
    u8 field_540[0x80];
    u8 field_5c0[0x80];
    u8 field_640[0x80];
    u8 field_6c0[0x8];
};
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_120, 0x120);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_140, 0x140);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_180, 0x180);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_1a0, 0x1a0);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_1b0, 0x1b0);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_1d0, 0x1d0);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_210, 0x210);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_230, 0x230);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_250, 0x250);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_260, 0x260);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_2e0, 0x2e0);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_2f0, 0x2f0);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_300, 0x300);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_308, 0x308);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_310, 0x310);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_318, 0x318);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_320, 0x320);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_328, 0x328);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_330, 0x330);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_338, 0x338);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_340, 0x340);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_440, 0x440);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_4c0, 0x4c0);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_540, 0x540);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_5c0, 0x5c0);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_ca6610_Self, field_6c0, 0x6c0);
void Unk_caeaa0(void*);
void Unk_caf730(void*);
void Unk_cacec0(void*);

// 0x7100ca6610
void Unk_ca6610(void* a0) {
    Unk_ca6610_Self* self = static_cast<Unk_ca6610_Self*>(a0);
    void* p0 = self->field_a0;
    if (p0 != nullptr) {
        Unk_caeaa0(p0);
    }
    void* p1 = self->field_a8;
    if (p1 != nullptr) {
        Unk_caf730(p1);
    }
    void* p2 = self->field_70;
    if (p2 != nullptr) {
        Unk_caeaa0(p2);
    }
    void* p3 = self->field_78;
    if (p3 != nullptr) {
        Unk_cacec0(p3);
    }
    self->field_80 = 0xcbf29ce484222645;
    self->field_240 = 0;
    self->field_e0 = 0xcbf29ce484222645;
    self->field_90 = vdupq_n_f32(0.0f);
    self->field_c0 = vdupq_n_f32(0.0f);
    self->field_110 = 0xcbf29ce484222645;
    self->field_140 = 0xcbf29ce484222645;
    self->field_170 = 0xcbf29ce484222645;
    self->field_1a0 = 0xcbf29ce484222645;
    self->field_1d0 = 0xcbf29ce484222645;
    self->field_200 = 0xcbf29ce484222645;
    self->field_230 = 0xcbf29ce484222645;
    self->field_f0 = vdupq_n_f32(0.0f);
    self->field_120 = vdupq_n_f32(0.0f);
    self->field_150 = vdupq_n_f32(0.0f);
    self->field_180 = vdupq_n_f32(0.0f);
    self->field_1b0 = vdupq_n_f32(0.0f);
    self->field_1e0 = vdupq_n_f32(0.0f);
    self->field_210 = vdupq_n_f32(0.0f);
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x244) = 0;
    self->field_250 = 0xcbf29ce484222645;
    memset(self->field_260, 0, 0x74);
    self->field_2e0 = 0;
    self->field_300 = 0xcbf29ce484222645;
    self->field_308 = 0xcbf29ce484222645;
    self->field_310 = 0xcbf29ce484222645;
    self->field_318 = 0xcbf29ce484222645;
    self->field_320 = 0xcbf29ce484222645;
    self->field_328 = 0xcbf29ce484222645;
    self->field_330 = 0xcbf29ce484222645;
    self->field_338 = 0xcbf29ce484222645;
    memset(self->field_340, 0, 0x74);
    memset(self->field_3c0, 0, 0x74);
    memset(self->field_440, 0, 0x74);
    memset(self->field_4c0, 0, 0x74);
    memset(self->field_540, 0, 0x74);
    memset(self->field_5c0, 0, 0x74);
    memset(self->field_640, 0, 0x74);
    memset(self->field_6c0, 0, 0x74);
    self->field_2f0 = vdupq_n_f32(0.0f);
}
