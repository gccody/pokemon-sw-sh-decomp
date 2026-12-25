// Scope: common
#include <arm_neon.h>

#include <types.h>

// A linear congruential generator.
struct Unk_17cbe30_Random {
    // From 0 to 1.
    f32 Unk_Next() {
        u32 value = field_0;
        field_0 = value * 0x41c64e6d + 0x3039;
        return value * (1.0f / 4294967296.0f);
    }

    u32 field_0;
};

struct Unk_17cbe30_Resource {
    u8 _0[0x860];
    f32 field_860;
};
PKMN_OFFSET_ASSERT(Unk_17cbe30_Resource, field_860, 0x860);

struct Unk_17cbe30_Emitter {
    u8 _0[0xa0];
    const Unk_17cbe30_Resource* field_a0;
    u8 _a8[0x4];
    Unk_17cbe30_Random field_ac;
};
PKMN_OFFSET_ASSERT(Unk_17cbe30_Emitter, field_a0, 0xa0);
PKMN_OFFSET_ASSERT(Unk_17cbe30_Emitter, field_ac, 0xac);

struct Unk_17cbe30_Arg5 {
    u8 _0[0x94];
    f32 field_94;
};
PKMN_OFFSET_ASSERT(Unk_17cbe30_Arg5, field_94, 0x94);

bool Unk_17ca1f0(float32x4_t* out, float32x4_t* a1, Unk_17cbe30_Emitter* emitter, u32 a3, u32 a4,
                 const Unk_17cbe30_Arg5* a5, f32 a6);
bool Unk_17ca6d0(float32x4_t* out, float32x4_t* a1, Unk_17cbe30_Emitter* emitter, u32 a3, u32 a4,
                 const Unk_17cbe30_Arg5* a5, f32 a6);

// 0x71017cbe30
bool Unk_17cbe30(float32x4_t* out, float32x4_t* a1, Unk_17cbe30_Emitter* emitter, u32 a3, u32 a4,
                 const Unk_17cbe30_Arg5* a5, f32 a6) {
    Unk_17ca1f0(out, a1, emitter, a3, a4, a5, a6);
    f32 y = emitter->field_a0->field_860 * a5->field_94 *
            (emitter->field_ac.Unk_Next() * 2.0f - 1.0f);
    *out = vsetq_lane_f32(y, *out, 1);
    return true;
}

// 0x71017cbec0
bool Unk_17cbec0(float32x4_t* out, float32x4_t* a1, Unk_17cbe30_Emitter* emitter, u32 a3, u32 a4,
                 const Unk_17cbe30_Arg5* a5, f32 a6) {
    Unk_17ca6d0(out, a1, emitter, a3, a4, a5, a6);
    f32 y = emitter->field_a0->field_860 * a5->field_94 *
            (emitter->field_ac.Unk_Next() * 2.0f - 1.0f);
    *out = vsetq_lane_f32(y, *out, 1);
    return true;
}
