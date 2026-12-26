// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_762d90;
struct Unk_765ac0;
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
struct Unk_7ee050_Values;
void Unk_7efa20(void*, Unk_7ee050_Values*, void*);
void Unk_765830(void*, u32);
void Unk_7655b0(void*, u32);
void Unk_765ac0_call(const Unk_765ac0*, u32);
void Unk_7ee820(void*);
void Unk_768270(void* pokemon, u16 form, void* arg2);
void Unk_762d90_call(const Unk_762d90*, u16);

// 0x71007ef920
void Unk_7ef920(void* a0, bool a1) {
    Unk_7ef920_Self* self = static_cast<Unk_7ef920_Self*>(a0);
    void* p0 = self->field_60;
    Unk_7efa20(self, reinterpret_cast<Unk_7ee050_Values*>(self->field_2bc), p0);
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
    if (!(v1 & 0x20) && !a1) {
        u8 v2 = self->field_33d;
        v3 = v2;
    } else {
        v3 = v1 & 0x1f;
    }
    Unk_768270(p0, v3, nullptr);
    Unk_762d90_call(static_cast<const Unk_762d90*>(p0), self->field_76);
}
