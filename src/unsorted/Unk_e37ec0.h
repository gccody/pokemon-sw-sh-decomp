#pragma once
// An entry of a table the field's manager holds, as src/unsorted/Unk_e37ec0.cpp copies it out of
// the file. Placeholder names: rename once the fields are known.
#include <arm_neon.h>

#include <types.h>

struct alignas(16) Unk_e37ec0_Vector {
    void Set(f32 x, f32 y, f32 z) {
        const float32x4_t value = {x, y, z, 0.0f};
        vst1q_f32(field_0, value);
    }

    f32 field_0[4] = {};
};

struct Unk_e37ec0_Entry {
    char field_0[0x40] = {};
    u32 field_40 = 0;
    bool field_44 = false;
    bool field_45 = false;
    f32 field_48 = 0.0f;
    f32 field_4c = 0.0f;
    f32 field_50 = 0.0f;
    f32 field_54 = 0.0f;
    f32 field_58 = 0.0f;
    f32 field_5c = 0.0f;
    f32 field_60 = 0.0f;
    f32 field_64 = 0.0f;
    f32 field_68 = 0.0f;
    f32 field_6c = 0.0f;
    u32 field_70 = 0;
    u32 field_74 = 0;
    u64 field_78 = 0xcbf29ce484222645;
    u64 field_80 = 0xcbf29ce484222645;
    f32 field_88 = 0.0f;
    f32 field_8c = 0.0f;
    f32 field_90 = 0.0f;
    bool field_94 = false;
    f32 field_98 = 0.0f;
    f32 field_9c = 0.0f;
    f32 field_a0 = 0.0f;
    f32 field_a4 = 0.0f;
    f32 field_a8 = 0.0f;
    f32 field_ac = 0.0f;
    f32 field_b0 = 0.0f;
    f32 field_b4 = 0.0f;
    f32 field_b8 = 0.0f;
    f32 field_bc = 0.0f;
    char field_c0[0x40] = {};
    char field_100[0x40] = {};
    f32 field_140 = 0.0f;
    f32 field_144 = 0.0f;
    Unk_e37ec0_Vector field_150;
    Unk_e37ec0_Vector field_160;
    bool field_170 = false;  // whether there's one
};
PKMN_SIZE_ASSERT(Unk_e37ec0_Entry, 0x180);
PKMN_OFFSET_ASSERT(Unk_e37ec0_Entry, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_e37ec0_Entry, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_e37ec0_Entry, field_150, 0x150);

// The entry with the two numbers, if there is one.
Unk_e37ec0_Entry Unk_e37ec0(u32 id, u32 kind);
