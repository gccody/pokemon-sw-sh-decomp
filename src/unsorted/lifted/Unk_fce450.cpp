// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_23f4760;
struct Unk_fce450_Local80 {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_fce450_Local80, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_fce450_Local80, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_fce450_Local80, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_fce450_Local80, field_18, 0x18);
struct Unk_fce450_Self_708_90 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_fce450_Self_708_90, field_58, 0x58);
struct Unk_fce450_Self_708_e0 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_fce450_Self_708_e0, field_58, 0x58);
struct Unk_fce450_Self_708_98 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_fce450_Self_708_98, field_58, 0x58);
struct Unk_fce450_Self_708_e8 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_fce450_Self_708_e8, field_58, 0x58);
struct Unk_fce450_Self_708_a0 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_fce450_Self_708_a0, field_58, 0x58);
struct Unk_fce450_Self_708_f0 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_fce450_Self_708_f0, field_58, 0x58);
struct Unk_fce450_Self_708_a8 {
    u64 _0[0xb];
    union {
        u8 field_58;
        struct {
            u8 field_58_0 : 1, : 7;
        };
    };
};
PKMN_OFFSET_ASSERT(Unk_fce450_Self_708_a8, field_58, 0x58);
struct Unk_fce450_Self_708_f8 {
    u64 _0[0xb];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_fce450_Self_708_f8, field_58, 0x58);
struct Unk_fce450_Self_708 {
    u64 _0[0x12];
    Unk_fce450_Self_708_90* field_90;
    Unk_fce450_Self_708_98* field_98;
    Unk_fce450_Self_708_a0* field_a0;
    Unk_fce450_Self_708_a8* field_a8;
    u8 _b0[0x30];
    Unk_fce450_Self_708_e0* field_e0;
    Unk_fce450_Self_708_e8* field_e8;
    Unk_fce450_Self_708_f0* field_f0;
    Unk_fce450_Self_708_f8* field_f8;
};
PKMN_OFFSET_ASSERT(Unk_fce450_Self_708, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_fce450_Self_708, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_fce450_Self_708, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_fce450_Self_708, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_fce450_Self_708, field_e0, 0xe0);
PKMN_OFFSET_ASSERT(Unk_fce450_Self_708, field_e8, 0xe8);
PKMN_OFFSET_ASSERT(Unk_fce450_Self_708, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_fce450_Self_708, field_f8, 0xf8);
struct Unk_1b161c0_Data {
    u64 field_0;
    u64 field_8;
    u64 field_10;
    u64 field_18;
};
PKMN_OFFSET_ASSERT(Unk_1b161c0_Data, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1b161c0_Data, field_8, 0x8);
PKMN_OFFSET_ASSERT(Unk_1b161c0_Data, field_10, 0x10);
PKMN_OFFSET_ASSERT(Unk_1b161c0_Data, field_18, 0x18);
struct Unk_fce450_Self {
    u64 _0[0x20];
    u8 field_100[0x4e0];
    u64 field_5e0;
    u8 _5e8[0x120];
    Unk_fce450_Self_708* field_708;
};
PKMN_OFFSET_ASSERT(Unk_fce450_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_fce450_Self, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_fce450_Self, field_708, 0x708);
u64 Unk_e840a0(Unk_23f4760*, const char*);
void Unk_14e6550(u64, void*, bool, bool);
void Unk_fce6b0(void*, u8);
void Unk_14ab0c0(u64, u64);
void Unk_14ab440(u64, u64, f32);
extern Unk_1b161c0_Data Unk_1b161c0 __attribute__((visibility("hidden")));

// 0x7100fce450
void Unk_fce450(void* a0) {
    Unk_fce450_Self* self = static_cast<Unk_fce450_Self*>(a0);
    u64 r0 = Unk_e840a0(reinterpret_cast<Unk_23f4760*>(self->field_100), "grid_VSSorting");
    Unk_fce450_Local80 l0;
    l0.field_0 = 0;
    Unk_14e6550(r0, &l0, 1, 0);
    self->field_708->field_90->field_58_0 = false;
    Unk_fce450_Self_708_e0* p0 = self->field_708->field_e0;
    p0->field_58 |= 1;
    Unk_fce6b0(self, 0);
    u64 v0 = Unk_1b161c0.field_10;
    u64 v1 = Unk_1b161c0.field_18;
    u64 v2 = Unk_1b161c0.field_0;
    u64 v3 = Unk_1b161c0.field_8;
    l0.field_18 = v1;
    l0.field_10 = v0;
    l0.field_0 = v2;
    l0.field_8 = v3;
    Unk_14ab0c0(self->field_5e0, reinterpret_cast<u64>(&l0));
    Unk_14ab440(self->field_5e0, reinterpret_cast<u64>(&l0), 0.0f);
    self->field_708->field_98->field_58_0 = false;
    Unk_fce450_Self_708_e8* p1 = self->field_708->field_e8;
    p1->field_58 |= 1;
    Unk_fce6b0(self, 1);
    l0.field_10 = v0;
    l0.field_18 = v1;
    l0.field_0 = v2;
    l0.field_8 = v3;
    Unk_14ab0c0(self->field_5e0, reinterpret_cast<u64>(&l0.field_8));
    Unk_14ab440(self->field_5e0, reinterpret_cast<u64>(&l0.field_8), 0.0f);
    self->field_708->field_a0->field_58_0 = false;
    Unk_fce450_Self_708_f0* p2 = self->field_708->field_f0;
    p2->field_58 |= 1;
    Unk_fce6b0(self, 2);
    l0.field_10 = v0;
    l0.field_18 = v1;
    l0.field_0 = v2;
    l0.field_8 = v3;
    Unk_14ab0c0(self->field_5e0, reinterpret_cast<u64>(&l0.field_10));
    Unk_14ab440(self->field_5e0, reinterpret_cast<u64>(&l0.field_10), 1.0f);
    self->field_708->field_a8->field_58_0 = false;
    Unk_fce450_Self_708_f8* p3 = self->field_708->field_f8;
    p3->field_58 |= 1;
    Unk_fce6b0(self, 3);
    l0.field_10 = v0;
    l0.field_18 = v1;
    l0.field_0 = v2;
    l0.field_8 = v3;
    Unk_14ab0c0(self->field_5e0, reinterpret_cast<u64>(&l0.field_18));
    Unk_14ab440(self->field_5e0, reinterpret_cast<u64>(&l0.field_18), 1.0f);
}
