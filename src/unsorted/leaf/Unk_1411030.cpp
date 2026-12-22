// Scope: common
// Directly called leaf functions between two static initialisers (one or more
// TUs). Placeholder types: rename and move once the owning classes are known.
#include <types.h>

struct Unk_1411030 {
    u8 _0[0xc40];
    void* field_c40;
};
PKMN_OFFSET_ASSERT(Unk_1411030, field_c40, 0xc40);

void Unk_14e1a00(void*, bool);

// 0x7101411030
void Unk_1411030_call(const Unk_1411030* self, bool value) {
    Unk_14e1a00(self->field_c40, value);
}

struct Unk_1411040 {
    u8 _0[0xc48];
    void* field_c48;
};
PKMN_OFFSET_ASSERT(Unk_1411040, field_c48, 0xc48);

void Unk_14e1a00(void*, bool);

// 0x7101411040
void Unk_1411040_call(const Unk_1411040* self, bool value) {
    Unk_14e1a00(self->field_c48, value);
}

struct Unk_14121c0 {
    u8 _0[0x100];
    u8 field_100;
    u8 _101[0x4ca];
    u8 field_5cb;
};
PKMN_OFFSET_ASSERT(Unk_14121c0, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_14121c0, field_5cb, 0x5cb);

void Unk_e82ef0(void*, bool);

// 0x71014121c0
void Unk_14121c0_call(Unk_14121c0* self) {
    Unk_e82ef0(&self->field_100, 0);
    self->field_5cb = 1;
}

// 0x7101412bc0
void Unk_1412bc0_update() {}

struct Unk_1412bd0_arg1 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1412bd0_arg1, field_0, 0x0);

struct Unk_1412bd0 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1412bd0, field_0, 0x0);

// 0x7101412bd0
void Unk_1412bd0_set(const Unk_1412bd0* self, Unk_1412bd0_arg1* value) {
    value->field_0 = self->field_0;
}

struct Unk_1412be0_arg1 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1412be0_arg1, field_0, 0x0);

struct Unk_1412be0 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1412be0, field_0, 0x0);

// 0x7101412be0
void Unk_1412be0_set(const Unk_1412be0* self, Unk_1412be0_arg1* value) {
    value->field_0 = self->field_0;
}

// 0x7101412c40
void Unk_1412c40_update() {}

struct Unk_1412c50_arg1 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1412c50_arg1, field_0, 0x0);

struct Unk_1412c50 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1412c50, field_0, 0x0);

// 0x7101412c50
void Unk_1412c50_set(const Unk_1412c50* self, Unk_1412c50_arg1* value) {
    value->field_0 = self->field_0;
}

struct Unk_1412c60_arg1 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1412c60_arg1, field_0, 0x0);

struct Unk_1412c60 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1412c60, field_0, 0x0);

// 0x7101412c60
void Unk_1412c60_set(const Unk_1412c60* self, Unk_1412c60_arg1* value) {
    value->field_0 = self->field_0;
}

// 0x7101412cf0
void Unk_1412cf0_update() {}

struct Unk_1412d00_arg1 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1412d00_arg1, field_0, 0x0);

struct Unk_1412d00 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1412d00, field_0, 0x0);

// 0x7101412d00
void Unk_1412d00_set(const Unk_1412d00* self, Unk_1412d00_arg1* value) {
    value->field_0 = self->field_0;
}

struct Unk_1412d10_arg1 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1412d10_arg1, field_0, 0x0);

struct Unk_1412d10 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1412d10, field_0, 0x0);

// 0x7101412d10
void Unk_1412d10_set(const Unk_1412d10* self, Unk_1412d10_arg1* value) {
    value->field_0 = self->field_0;
}

// 0x7101412d30
void Unk_1412d30_update() {}

struct Unk_1412d40_arg1 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1412d40_arg1, field_0, 0x0);

struct Unk_1412d40 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1412d40, field_0, 0x0);

// 0x7101412d40
void Unk_1412d40_set(const Unk_1412d40* self, Unk_1412d40_arg1* value) {
    value->field_0 = self->field_0;
}

struct Unk_1412d50_arg1 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1412d50_arg1, field_0, 0x0);

struct Unk_1412d50 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1412d50, field_0, 0x0);

// 0x7101412d50
void Unk_1412d50_set(const Unk_1412d50* self, Unk_1412d50_arg1* value) {
    value->field_0 = self->field_0;
}

// 0x7101412d70
void Unk_1412d70_update() {}

struct Unk_1412d80_arg1 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1412d80_arg1, field_0, 0x0);

struct Unk_1412d80 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1412d80, field_0, 0x0);

// 0x7101412d80
void Unk_1412d80_set(const Unk_1412d80* self, Unk_1412d80_arg1* value) {
    value->field_0 = self->field_0;
}

struct Unk_1412d90_arg1 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1412d90_arg1, field_0, 0x0);

struct Unk_1412d90 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1412d90, field_0, 0x0);

// 0x7101412d90
void Unk_1412d90_set(const Unk_1412d90* self, Unk_1412d90_arg1* value) {
    value->field_0 = self->field_0;
}

// 0x7101416250
void Unk_1416250_update() {}

struct Unk_1416260_arg1 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1416260_arg1, field_0, 0x0);

struct Unk_1416260 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1416260, field_0, 0x0);

// 0x7101416260
void Unk_1416260_set(const Unk_1416260* self, Unk_1416260_arg1* value) {
    value->field_0 = self->field_0;
}

struct Unk_1416270_arg1 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1416270_arg1, field_0, 0x0);

struct Unk_1416270 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1416270, field_0, 0x0);

// 0x7101416270
void Unk_1416270_set(const Unk_1416270* self, Unk_1416270_arg1* value) {
    value->field_0 = self->field_0;
}

// 0x71014163a0
void Unk_14163a0_update() {}

struct Unk_14163b0_arg1 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_14163b0_arg1, field_0, 0x0);

struct Unk_14163b0 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_14163b0, field_0, 0x0);

// 0x71014163b0
void Unk_14163b0_set(const Unk_14163b0* self, Unk_14163b0_arg1* value) {
    value->field_0 = self->field_0;
}

struct Unk_14163c0_arg1 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_14163c0_arg1, field_0, 0x0);

struct Unk_14163c0 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_14163c0, field_0, 0x0);

// 0x71014163c0
void Unk_14163c0_set(const Unk_14163c0* self, Unk_14163c0_arg1* value) {
    value->field_0 = self->field_0;
}

struct Unk_14163d0_0 {
    u8 _0[0x88];
    u8 field_88;
    u8 _89[0x3];
    u32 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_14163d0_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_14163d0_0, field_8c, 0x8c);

struct Unk_14163d0 {
    Unk_14163d0_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_14163d0, field_0, 0x0);

// 0x71014163d0
void Unk_14163d0_set(const Unk_14163d0* self) {
    Unk_14163d0_0* p0 = self->field_0;
    p0->field_88 = 1;
    p0->field_8c = 0;
}

// 0x71014163f0
void Unk_14163f0_update() {}

struct Unk_1416400_arg1 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1416400_arg1, field_0, 0x0);

struct Unk_1416400 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1416400, field_0, 0x0);

// 0x7101416400
void Unk_1416400_set(const Unk_1416400* self, Unk_1416400_arg1* value) {
    value->field_0 = self->field_0;
}

struct Unk_1416410_arg1 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1416410_arg1, field_0, 0x0);

struct Unk_1416410 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1416410, field_0, 0x0);

// 0x7101416410
void Unk_1416410_set(const Unk_1416410* self, Unk_1416410_arg1* value) {
    value->field_0 = self->field_0;
}

struct Unk_1416420_0 {
    u8 _0[0x88];
    u8 field_88;
    u8 _89[0x3];
    u32 field_8c;
};
PKMN_OFFSET_ASSERT(Unk_1416420_0, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_1416420_0, field_8c, 0x8c);

struct Unk_1416420 {
    Unk_1416420_0* field_0;
};
PKMN_OFFSET_ASSERT(Unk_1416420, field_0, 0x0);

// 0x7101416420
void Unk_1416420_set(const Unk_1416420* self) {
    Unk_1416420_0* p0 = self->field_0;
    p0->field_88 = 1;
    p0->field_8c = 1;
}

// 0x7101416440
void Unk_1416440_update() {}

struct Unk_1416450_arg1 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1416450_arg1, field_0, 0x0);

struct Unk_1416450 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1416450, field_0, 0x0);

// 0x7101416450
void Unk_1416450_set(const Unk_1416450* self, Unk_1416450_arg1* value) {
    value->field_0 = self->field_0;
}

struct Unk_1416460_arg1 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1416460_arg1, field_0, 0x0);

struct Unk_1416460 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1416460, field_0, 0x0);

// 0x7101416460
void Unk_1416460_set(const Unk_1416460* self, Unk_1416460_arg1* value) {
    value->field_0 = self->field_0;
}

// 0x71014164e0
void Unk_14164e0_update() {}

struct Unk_14164f0_arg1 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_14164f0_arg1, field_0, 0x0);

struct Unk_14164f0 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_14164f0, field_0, 0x0);

// 0x71014164f0
void Unk_14164f0_set(const Unk_14164f0* self, Unk_14164f0_arg1* value) {
    value->field_0 = self->field_0;
}

struct Unk_1416500_arg1 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1416500_arg1, field_0, 0x0);

struct Unk_1416500 {
    u64 field_0;
};
PKMN_OFFSET_ASSERT(Unk_1416500, field_0, 0x0);

// 0x7101416500
void Unk_1416500_set(const Unk_1416500* self, Unk_1416500_arg1* value) {
    value->field_0 = self->field_0;
}

struct Unk_27f0704_Data {
    u32 field_0;
    u32 field_4;
    u32 field_8;
    u32 field_c;
    u16 field_10;
    u8 _12[0x2];
    u32 field_14;
    u16 field_18;
};
PKMN_OFFSET_ASSERT(Unk_27f0704_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_27f0704_Data, field_4, 0x4);
PKMN_OFFSET_ASSERT(Unk_27f0704_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_27f0704_Data, field_c, 0xc);
PKMN_OFFSET_ASSERT(Unk_27f0704_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_27f0704_Data, field_14, 0x14);
PKMN_OFFSET_ASSERT(Unk_27f0704_Data, field_18, 0x18);

extern Unk_27f0704_Data Unk_27f0704 __attribute__((visibility("hidden")));
namespace nn {
namespace ldn {
u64 MakeIpv4Address(u8, u8, u8, u8);
}
}  // namespace nn

// 0x7101416510
void Unk_1416510_call() {
    u32 r0 = nn::ldn::MakeIpv4Address(0x7f, 0, 0, 1);
    Unk_27f0704.field_0 = r0;
    u32 r1 = nn::ldn::MakeIpv4Address(0xff, 0xff, 0xff, 0xff);
    Unk_27f0704.field_4 = r1;
    u32 r2 = nn::ldn::MakeIpv4Address(0, 0, 0, 0);
    Unk_27f0704.field_18 = 0xffff;
    Unk_27f0704.field_10 = 0;
    Unk_27f0704.field_8 = r2;
    Unk_27f0704.field_c = 0;
    Unk_27f0704.field_14 = 0xffffffff;
}
