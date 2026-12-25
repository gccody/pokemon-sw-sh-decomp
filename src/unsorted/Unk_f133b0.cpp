// Scope: common
#include <types.h>
struct Unk_239a418;
struct Unk_7658a0;
struct Unk_f133b0_Self {
    u64 _0[0x25];
    void* field_128;
    u8 _130[0x18];
    u32 field_148;
    u32 field_14c;
    u32 field_150;
    u32 field_154;
    u32 field_158;
    u8 field_15c;
    u8 _15d[0x13];
    u32 field_170;
    u32 field_174;
    u8 _178[0x4];
    u32 field_17c;
};
PKMN_OFFSET_ASSERT(Unk_f133b0_Self, field_128, 0x128);
PKMN_OFFSET_ASSERT(Unk_f133b0_Self, field_148, 0x148);
PKMN_OFFSET_ASSERT(Unk_f133b0_Self, field_14c, 0x14c);
PKMN_OFFSET_ASSERT(Unk_f133b0_Self, field_150, 0x150);
PKMN_OFFSET_ASSERT(Unk_f133b0_Self, field_154, 0x154);
PKMN_OFFSET_ASSERT(Unk_f133b0_Self, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_f133b0_Self, field_15c, 0x15c);
PKMN_OFFSET_ASSERT(Unk_f133b0_Self, field_170, 0x170);
PKMN_OFFSET_ASSERT(Unk_f133b0_Self, field_174, 0x174);
PKMN_OFFSET_ASSERT(Unk_f133b0_Self, field_17c, 0x17c);
u32 Unk_764b40(Unk_239a418*);
u32 Unk_765930(void*);
u32 Unk_7659e0(void*);
u32 Unk_7658a0_call(const Unk_7658a0*);

// 0x7100f133b0
void Unk_f133b0(void* a0) {
    Unk_f133b0_Self* self = static_cast<Unk_f133b0_Self*>(a0);
    self->field_15c = 1;
    self->field_154 = self->field_14c;
    self->field_158 = Unk_764b40(static_cast<Unk_239a418*>(self->field_128));
    u32 v0;
    if (Unk_764b40(static_cast<Unk_239a418*>(self->field_128)) == 0x64) {
        v0 = 0;
    } else {
        u32 r0 = Unk_765930(self->field_128);
        u32 r1 = Unk_7659e0(self->field_128);
        s32 r2 = Unk_7658a0_call(static_cast<const Unk_7658a0*>(self->field_128));
        const f32 range = static_cast<s32>(r1 - r0);
        v0 = static_cast<s32>(static_cast<f32>(static_cast<s32>(r2 - r0)) / range * 100.0f);
    }
    self->field_170 = self->field_148;
    self->field_150 = v0;
    self->field_17c = 1;
    self->field_174 = self->field_14c == self->field_158 ? v0 : 0x64;
}
