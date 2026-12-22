// Scope: common
// Lifted from the original's instructions by tools/liftgen.py: placeholder
// types and names. Rename and move once the owning classes are known.
#include <types.h>

struct Unk_11364d0_Resource;
struct Unk_762d70;
struct Unk_763000;
struct Unk_ead0f0_Random;
struct Unk_1108830_Self {
    u32 _0[0x15];
    u8 field_54;
    u8 _55[0x3];
    void* field_58;
};
PKMN_OFFSET_ASSERT(Unk_1108830_Self, field_54, 0x54);
PKMN_OFFSET_ASSERT(Unk_1108830_Self, field_58, 0x58);
struct Unk_1108830_S0 {
    u64 _0[0x1];
};
struct Unk_24ba5a8_Data_0 {
    u64 _0[0x13];
    void* field_98;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Data_0, field_98, 0x98);
struct Unk_1109270_Self_a0;
struct Unk_1109270_Self {
    u64 _0[0x14];
    Unk_1109270_Self_a0* field_a0;
};
PKMN_OFFSET_ASSERT(Unk_1109270_Self, field_a0, 0xa0);
struct Unk_1109270_S0 {
    u16 field_0;
    u8 _2[0x2];
    u16 field_4;
};
PKMN_OFFSET_ASSERT(Unk_1109270_S0, field_0, 0x0);
PKMN_OFFSET_ASSERT(Unk_1109270_S0, field_4, 0x4);
struct Unk_1109270_Self_a0 {
    u64 _0[0x26];
    s32* field_130;
};
PKMN_OFFSET_ASSERT(Unk_1109270_Self_a0, field_130, 0x130);
u32 Unk_763000_call(const Unk_763000*);
u32 Unk_110ce80(void*);
u32 Unk_763380(void*, u32);
u16 Unk_762d70_call(const Unk_762d70*);
void Unk_767770(void*, u32);
void Unk_7677c0(void*, u32);
f32 Unk_ead150(Unk_ead0f0_Random*, f32);
extern Unk_24ba5a8_Data_0* Unk_24ba5a8;
bool Unk_116bb10(Unk_11364d0_Resource*);

// 0x7101108830
void Unk_1108830(void* a0, u32 a1) {
    Unk_1108830_Self* self = static_cast<Unk_1108830_Self*>(a0);
    if (a1 == 0) {
        return;
    }
    if (self->field_54 != 0) {
        return;
    }
    void* p0 = self->field_58;
    if (static_cast<s32>(a1) >= 1) {
        u32 v0 = Unk_763000_call(static_cast<const Unk_763000*>(p0)) == 0xb ? a1 + 1 : a1;
        Unk_1108830_S0 l0;
        u32 r0 = Unk_110ce80(&l0);
        u32 v1 = Unk_763380(p0, 7) == r0 ? v0 + 1 : v0;
        u32 v2;
        if (Unk_762d70_call(static_cast<const Unk_762d70*>(p0)) == 0xda) {
            v2 = static_cast<s32>((v1 << 4) - v1 + 9) / 10;
        } else {
            v2 = v1;
        }
        Unk_767770(self->field_58, static_cast<u8>(v2));
        return;
    }
    Unk_7677c0(p0, static_cast<u8>(-a1));
}

// 0x7101109190
bool Unk_1109190(f32 a0) {
    return Unk_ead150(static_cast<Unk_ead0f0_Random*>(Unk_24ba5a8->field_98), 1.0f) < a0;
}

// 0x7101109270
f32 Unk_1109270(void* a0) {
    Unk_1109270_Self* self = static_cast<Unk_1109270_Self*>(a0);
    if (Unk_116bb10(reinterpret_cast<Unk_11364d0_Resource*>(self->field_a0))) {
        Unk_1109270_Self_a0* p0 = self->field_a0;
        if (p0 != nullptr) {
            Unk_1109270_Self_a0* p2;
            if (Unk_116bb10(reinterpret_cast<Unk_11364d0_Resource*>(p0))) {
                Unk_1109270_Self_a0* p1 = self->field_a0;
                p2 = p1;
            } else {
                p2 = nullptr;
            }
            Unk_116bb10(reinterpret_cast<Unk_11364d0_Resource*>(p2));
            s32* p3 = p2->field_130;
            Unk_1109270_S0* p4 = reinterpret_cast<Unk_1109270_S0*>(reinterpret_cast<u64>(p3) - *p3);
            f32 v0;
            if (p4->field_0 < 5) {
                v0 = 0.0f;
            } else {
                u16 v1 = p4->field_4;
                if (static_cast<u64>(v1) != 0) {
                    f32 v2 =
                        *reinterpret_cast<f32*>(reinterpret_cast<u8*>(p3) + static_cast<u64>(v1));
                    v0 = v2;
                } else {
                    v0 = 0.0f;
                }
            }
            f32 v3 =
                v0 *
                (Unk_ead150(static_cast<Unk_ead0f0_Random*>(Unk_24ba5a8->field_98), 0.4f) + 0.8f);
            return v3;
        }
        return 5.0f;
    }
    return 5.0f;
}
