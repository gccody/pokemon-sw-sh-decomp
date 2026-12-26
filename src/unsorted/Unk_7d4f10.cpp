// Scope: common
#include <types.h>

struct Unk_7d30c0_Self;
struct Unk_7ecc90_Con;
struct Unk_7fe1d0;
struct Unk_850560;
struct Unk_7d4f10_Item {
    u64 field_0;
};
struct Unk_7d4f10_Self {
    u64 _0[0xe];
    const Unk_7fe1d0* field_70;
    void* field_78;
    u8 _80[0x8];
    Unk_7d4f10_Item* field_88;
    u8* field_90;
    u8 _98[0x20e];
    u8 field_2a6;
    u8 _2a7[0x7];
    u8 field_2ae[0x9a];
    u8 field_348;
    u8 _349[0xc7];
    Unk_7d4f10_Item field_410[0x2a];
    bool (*field_560)(Unk_7d30c0_Self*, u32*);
    u64 field_568;
    u32 field_570;
};
PKMN_OFFSET_ASSERT(Unk_7d4f10_Self, field_70, 0x70);
PKMN_OFFSET_ASSERT(Unk_7d4f10_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_7d4f10_Self, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_7d4f10_Self, field_90, 0x90);
PKMN_OFFSET_ASSERT(Unk_7d4f10_Self, field_2a6, 0x2a6);
PKMN_OFFSET_ASSERT(Unk_7d4f10_Self, field_348, 0x348);
PKMN_OFFSET_ASSERT(Unk_7d4f10_Self, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_7d4f10_Self, field_560, 0x560);
PKMN_OFFSET_ASSERT(Unk_7d4f10_Self, field_568, 0x568);
PKMN_OFFSET_ASSERT(Unk_7d4f10_Self, field_570, 0x570);
void* Unk_7ed6f0(const Unk_7ecc90_Con*, u8, u8);
void* Unk_7fe1d0_getField8(const Unk_7fe1d0*);
void Unk_850560_clearField0(Unk_850560*);
bool Unk_7d44c0(void*, void*, void*);
bool Unk_7d5420(Unk_7d30c0_Self*, u32*);
static inline u8 S_At(const Unk_7d4f10_Self* p, u32 i) {
    return p->field_2ae[i];
}
static inline u8 S_SumA(const Unk_7d4f10_Self* p) {
    u8 s = 0;
    for (u64 i = 0; i <= p->field_348; ++i) {
        s += p->field_2ae[i];
    }
    return s;
}
static inline u8 S_SumB(const Unk_7d4f10_Self* p, u8 n) {
    u8 s = 0;
    for (u64 i = 0; i <= n; ++i) {
        s += p->field_2ae[i];
    }
    return s;
}
static inline u8 S_SumC(const Unk_7d4f10_Self* p, u8 n) {
    u8 s = 0;
    u64 i = 0;
    do {
        s += p->field_2ae[i];
    } while (i++ < n);
    return s;
}
// 0x71007d4f10
bool Unk_7d4f10(Unk_7d30c0_Self* a0, u32* a1) {
    Unk_7d4f10_Self* self = reinterpret_cast<Unk_7d4f10_Self*>(a0);
    u8 sum = S_SumA(self);
    self->field_78 =
        Unk_7ed6f0(static_cast<const Unk_7ecc90_Con*>(Unk_7fe1d0_getField8(self->field_70)),
                   self->field_2a6, self->field_348);
    self->field_88 = &self->field_410[self->field_348 + u8(sum)];
    self->field_90 = &self->field_2ae[self->field_348];
    *self->field_90 = 0;
    Unk_850560_clearField0(reinterpret_cast<Unk_850560*>(self->field_88));
    if (Unk_7d44c0(self, self->field_78, self->field_88)) {
        self->field_560 = &Unk_7d5420;
        self->field_568 = 0;
        self->field_570 = 0;
    } else {
        *static_cast<u32*>(a1) = 2;
    }
    return false;
}
