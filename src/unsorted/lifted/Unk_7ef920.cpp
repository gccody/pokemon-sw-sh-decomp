// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <arm_neon.h>
#include <string.h>
#include <types.h>

struct Unk_762d90;
struct Unk_765ac0;
struct Unk_7ee6b0;
struct Unk_7f36e0;
struct Unk_7ef920_Self {
    u64 _0[0xc];
    void* field_60;
    u8 _68[0x4];
    u32 field_6c;
    u8 _70[0x4];
    u16 field_74;
    u16 field_76;
    u8 _78[0x20];
    u8 field_98;
    u8 _99[0x7];
    u8 field_a0;
    u8 _a1[0x7];
    u8 field_a8;
    u8 _a9[0x7];
    u8 field_b0;
    u8 _b1[0x7];
    u8 field_b8;
    u8 _b9[0x203];
    u8 field_2bc[0x81];
    u8 field_33d;
};
PKMN_OFFSET_ASSERT(Unk_7ef920_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7ef920_Self, field_6c, 0x6c);
PKMN_OFFSET_ASSERT(Unk_7ef920_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_7ef920_Self, field_76, 0x76);
PKMN_OFFSET_ASSERT(Unk_7ef920_Self, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_7ef920_Self, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_7ef920_Self, field_a8, 0xa8);
PKMN_OFFSET_ASSERT(Unk_7ef920_Self, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_7ef920_Self, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_7ef920_Self, field_2bc, 0x2bc);
PKMN_OFFSET_ASSERT(Unk_7ef920_Self, field_33d, 0x33d);
struct Unk_7f1940_Self {
    u32 _0[0xd1];
    u16 field_344;
    u16 field_346;
    u8 _348[0x30];
    u64 field_378;
    u8 field_380[0x10];
    u8 field_390[0x10];
    u8 field_3a0[0x10];
    u8 field_3b0[0x10];
    u8 field_3c0[0x10];
    u8 field_3d0[0x10];
    u8 field_3e0[0x10];
    u8 field_3f0[0x10];
    u8 field_400[0x10];
    u8 field_410[0x10];
    u8 field_420[0x10];
    u8 field_430[0x10];
    u8 field_440[0x8];
};
PKMN_OFFSET_ASSERT(Unk_7f1940_Self, field_344, 0x344);
PKMN_OFFSET_ASSERT(Unk_7f1940_Self, field_346, 0x346);
PKMN_OFFSET_ASSERT(Unk_7f1940_Self, field_378, 0x378);
PKMN_OFFSET_ASSERT(Unk_7f1940_Self, field_380, 0x380);
PKMN_OFFSET_ASSERT(Unk_7f1940_Self, field_390, 0x390);
PKMN_OFFSET_ASSERT(Unk_7f1940_Self, field_3a0, 0x3a0);
PKMN_OFFSET_ASSERT(Unk_7f1940_Self, field_3b0, 0x3b0);
PKMN_OFFSET_ASSERT(Unk_7f1940_Self, field_3c0, 0x3c0);
PKMN_OFFSET_ASSERT(Unk_7f1940_Self, field_3d0, 0x3d0);
PKMN_OFFSET_ASSERT(Unk_7f1940_Self, field_3e0, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_7f1940_Self, field_3f0, 0x3f0);
PKMN_OFFSET_ASSERT(Unk_7f1940_Self, field_400, 0x400);
PKMN_OFFSET_ASSERT(Unk_7f1940_Self, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_7f1940_Self, field_420, 0x420);
PKMN_OFFSET_ASSERT(Unk_7f1940_Self, field_430, 0x430);
PKMN_OFFSET_ASSERT(Unk_7f1940_Self, field_440, 0x440);
struct Unk_7f30c0_Local30 {
    u8 field_0;
    u8 _1[0x7];
    u64 field_8;
};
PKMN_OFFSET_ASSERT(Unk_7f30c0_Local30, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_7f30c0_Local30, field_8, 0x8);
struct Unk_7f30c0_Self {
    u64 _0[0xc];
    u64 field_60;
    u8 _68[0xa];
    u16 field_72;
    u16 field_74;
    u8 _76[0x1fd];
    u8 field_273;
    u8 _274[0x4];
    void* field_278;
    u8 _280[0x18];
    u8 field_298;
    u8 _299[0xa4];
    u8 field_33d;
};
PKMN_OFFSET_ASSERT(Unk_7f30c0_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_7f30c0_Self, field_72, 0x72);
PKMN_OFFSET_ASSERT(Unk_7f30c0_Self, field_74, 0x74);
PKMN_OFFSET_ASSERT(Unk_7f30c0_Self, field_273, 0x273);
PKMN_OFFSET_ASSERT(Unk_7f30c0_Self, field_278, 0x278);
PKMN_OFFSET_ASSERT(Unk_7f30c0_Self, field_298, 0x298);
PKMN_OFFSET_ASSERT(Unk_7f30c0_Self, field_33d, 0x33d);
void Unk_7efa20(u64, void*, void*);
void Unk_765830(void*, u32);
void Unk_7655b0(void*, u32);
void Unk_765ac0_call(const Unk_765ac0*, u32);
void Unk_7ee820(void*);
void Unk_768270(void*, u32, void*);
void Unk_762d90_call(const Unk_762d90*, u32);
void Unk_7f3670(void*, void*);
u32 Unk_7f7b60(u16, u8, u32);
void Unk_7f31f0(Unk_7ee6b0*);
u32 Unk_7644a0(u64, u32);
u32 Unk_763e60(u64, u32);
f32 Unk_7f36e0_getField20(const Unk_7f36e0*);

// 0x71007ef920
void Unk_7ef920(void* a0, bool a1) {
    Unk_7ef920_Self* self = static_cast<Unk_7ef920_Self*>(a0);
    void* p0 = self->field_60;
    Unk_7efa20(reinterpret_cast<u64>(self), self->field_2bc, p0);
    Unk_765830(p0, self->field_6c);
    Unk_7655b0(p0, self->field_74);
    if (self->field_74 != 0) {
        u32 v0;
        if ((self->field_98 & 7) != 0) {
            v0 = 1;
        } else {
            if ((self->field_a0 & 7) != 0) {
                v0 = 2;
            } else {
                if ((self->field_a8 & 7) != 0) {
                    v0 = 3;
                } else {
                    if ((self->field_b0 & 7) != 0) {
                        v0 = 4;
                    } else {
                        v0 = (self->field_b8 & 7) == 0 ? 0 : 5;
                    }
                }
            }
        }
        Unk_765ac0_call(static_cast<const Unk_765ac0*>(p0), v0);
    } else {
        Unk_765ac0_call(static_cast<const Unk_765ac0*>(p0), 0);
    }
    Unk_7ee820(self);
    u16 v1 = *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x87);
    u32 v3;
    if (!(v1 & 0x20) && !(a1 & 1)) {
        u8 v2 = self->field_33d;
        v3 = v2;
    } else {
        v3 = v1 & 0x1f;
    }
    Unk_768270(p0, v3, nullptr);
    Unk_762d90_call(static_cast<const Unk_762d90*>(p0), self->field_76);
}

// 0x71007f1940
void Unk_7f1940(Unk_7ee6b0* a0, u16 a1) {
    Unk_7f1940_Self* self = reinterpret_cast<Unk_7f1940_Self*>(a0);
    self->field_346 = a1;
    *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x87) |= 0x80;
    self->field_344 = 0;
    memset(self->field_440, 0, 0x10);
    memset(self->field_430, 0, 0x10);
    memset(self->field_420, 0, 0x10);
    memset(self->field_410, 0, 0x10);
    memset(self->field_400, 0, 0x10);
    memset(self->field_3f0, 0, 0x10);
    memset(self->field_3e0, 0, 0x10);
    memset(self->field_3d0, 0, 0x10);
    memset(self->field_3c0, 0, 0x10);
    memset(self->field_3b0, 0, 0x10);
    memset(self->field_3a0, 0, 0x10);
    memset(self->field_390, 0, 0x10);
    memset(self->field_380, 0, 0x10);
    self->field_378 = 0;
    *reinterpret_cast<u64*>(reinterpret_cast<u8*>(self) + 0x44d) = 0;
}

// 0x71007f30c0
void Unk_7f30c0(void* a0, u8 a1, u64 a2) {
    Unk_7f30c0_Self* self = static_cast<Unk_7f30c0_Self*>(a0);
    Unk_7f30c0_Local30 l0;
    l0.field_0 = a1;
    l0.field_8 = a2;
    self->field_273 = 1;
    Unk_7f3670(self->field_278, &l0);
    u16 v0 = *reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) + 0x87);
    if (v0 & 0x200 || Unk_7f7b60(*reinterpret_cast<u16*>(reinterpret_cast<u8*>(self) +
                                                         ((v0 & 0x20) == 0 ? 0x70 : 0x2a0)),
                                 self->field_33d, 0x35) == 0) {
        Unk_7f31f0(reinterpret_cast<Unk_7ee6b0*>(self));
    }
    u8 v1 = self->field_298;
    u64 v2 = self->field_60;
    u32 v3;
    if (v1 != 0) {
        v3 = Unk_7644a0(v2, 0);
    } else {
        v3 = Unk_763e60(v2, 0);
    }
    u32 v4;
    if (self->field_273 == 0) {
        v4 = v3;
    } else {
        f32 r0 = Unk_7f36e0_getField20(static_cast<const Unk_7f36e0*>(self->field_278));
        s32 v5 = static_cast<u16>(v3);
        v4 = static_cast<s32>(r0 * static_cast<f32>(v5));
    }
    self->field_72 = v4;
    self->field_74 = v4;
}
