#pragma once
// The battle scene's environments and what they're drawn with. Placeholder names: rename once the
// classes are known.
#include "battle/battle_scene/Unk_23c4ef0_Owner.h"

// Two parts of them.
struct Unk_ed32d0_Part1 {
    bool field_0 = false;
    f32 field_4 = 1.0f;
    Unk_23c4ef0_Vec field_10 = {{1.0f, 1.0f, 1.0f, 0.0f}};
    Unk_23c4ef0_Vec field_20 = {{0.0f, 0.0f, 0.0f, 0.0f}};
    f32 field_30 = 1.0f;
    f32 field_34 = 0.25f;
    f32 field_38 = 1.0f;
    f32 field_3c = 1.0f;
    f32 field_40 = 1.0f;
    f32 field_44 = 0.5f;
    Unk_23c4ef0_Vec field_50 = {{1.0f, 1.0f, 1.0f, 0.0f}};
    f32 field_60 = 15.0f;
    f32 field_64 = 0.5f;
};
static_assert(sizeof(Unk_ed32d0_Part1) == 0x70, "Unk_ed32d0_Part1");
PKMN_OFFSET_ASSERT(Unk_ed32d0_Part1, field_50, 0x50);
struct Unk_ed32d0_Part2 {
    bool field_0 = false;
    s32 field_4 = 0;
    s32 field_8 = 3;
    Unk_23c4ef0_Vec field_10 = {{0.0f, 0.0f, 0.0f, 0.0f}};
    Unk_23c4ef0_Vec field_20 = {{1.0f, 1.0f, 1.0f, 0.0f}};
    f32 field_30 = 1.0f;
    f32 field_34 = 1.0f;
    f32 field_38 = 1.0f;
    f32 field_3c = 1.0f;
    f32 field_40 = 0.0f;
};
static_assert(sizeof(Unk_ed32d0_Part2) == 0x50, "Unk_ed32d0_Part2");
PKMN_OFFSET_ASSERT(Unk_ed32d0_Part2, field_40, 0x40);

// What an environment is drawn with.
struct Unk_ed32d0_Settings {
    u8 _0[0x4c];
    f32 field_4c;
    f32 field_50;
    f32 field_54;
    f32 field_58;
    f32 field_5c;
    f32 field_60;
    f32 field_64;
    f32 field_68;
    f32 field_6c;
    f32 field_70;
    f32 field_74;
    u8 _78[0x80 - 0x78];
    bool field_80;
    u8 _81[0x88 - 0x81];
    f32 field_88;
    f32 field_8c;
    u8 _90[0x94 - 0x90];
    bool field_94;
    bool field_95;
    f32 field_98;
    f32 field_9c;
    u8 _a0;
    bool field_a1;
    f32 field_a4;
    f32 field_a8;
    f32 field_ac;
    f32 field_b0;
    s32 field_b4;
    bool field_b8;
    f32 field_bc;
    f32 field_c0;
    f32 field_c4;
    f32 field_c8;
    f32 field_cc;
    f32 field_d0;
    f32 field_d4;
    u8 _d8[0xf6 - 0xd8];
    bool field_f6;
    s32 field_f8;
    f32 field_fc;
    f32 field_100;
    f32 field_104;
    f32 field_108;
    f32 field_10c;
    f32 field_110;
    f32 field_114;
    u8 _118[0x1b0 - 0x118];
    f32 field_1b0;
    f32 field_1b4;
    bool field_1b8;
    s32 field_1bc;
    f32 field_1c0;
    f32 field_1c4;
    f32 field_1c8;
    f32 field_1cc;
    f32 field_1d0;
    f32 field_1d4;
    u8 _1d8[0x1e0 - 0x1d8];
    Unk_23c4ef0_Vec field_1e0;
    f32 field_1f0;
    u8 _1f4[0x200 - 0x1f4];
    Unk_ed32d0_Part1 field_200;
    Unk_ed32d0_Part2 field_270;
};
static_assert(sizeof(Unk_ed32d0_Settings) == 0x2c0, "Unk_ed32d0_Settings");
PKMN_OFFSET_ASSERT(Unk_ed32d0_Settings, field_4c, 0x4c);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Settings, field_80, 0x80);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Settings, field_88, 0x88);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Settings, field_98, 0x98);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Settings, field_a1, 0xa1);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Settings, field_b8, 0xb8);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Settings, field_f6, 0xf6);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Settings, field_1b8, 0x1b8);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Settings, field_1e0, 0x1e0);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Settings, field_1f0, 0x1f0);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Settings, field_200, 0x200);
PKMN_OFFSET_ASSERT(Unk_ed32d0_Settings, field_270, 0x270);

void* Unk_ed32d0(void*);
void Unk_ed3290(void*, void*);
Unk_ed32d0_Settings Unk_954590(void*);

struct Unk_ed32d0_Env : Unk_239a418 {
    const Unk_ed32d0_Settings& Get() {
        return *static_cast<const Unk_ed32d0_Settings*>(Unk_ed32d0(this));
    }
    void Set(const Unk_ed32d0_Settings& settings) {
        Unk_ed3290(this, const_cast<Unk_ed32d0_Settings*>(&settings));
    }
};
// One of the scene's environments: the first, or the second one.
inline Unk_239a418_Ref<Unk_ed32d0_Env> Unk_23c4ef0_Env(Unk_23c4ef0_Owner* owner, bool second) {
    if (second)
        return owner->field_400;
    return owner->field_3f8;
}

// The factories of the changes made over a number of frames.
struct Unk_New {
    Unk_239a418* Unk_a65340(void*, void*, void*, void*, void*, void*);
    Unk_239a418* Unk_a69760(void*, void*, void*, void*, void*, void*);
    Unk_239a418* Unk_a699a0(void*, void*, void*, void*, void*, void*, void*, u64, u64);
    Unk_239a418* Unk_a69c10(void*, void*, void*, void*, void*, void*, void*, u64, u64, u64, u64);
    Unk_239a418* Unk_a69e90(void*, void*, void*, void*, void*, void*, void*, u64, u64, u64, u64);
    Unk_239a418* Unk_a6a880(void*, void*, void*, void*, void*, void*, void*, u64);
    Unk_239a418* Unk_a6a9c0(void*, void*, void*, void*, void*, void*, void*, u64);
    Unk_239a418* Unk_a6a3c0(void*,
                            void*,
                            void*,
                            void*,
                            void*,
                            void*,
                            void*,
                            u64,
                            u64,
                            u64,
                            u64,
                            u64,
                            u64,
                            u64,
                            u64);
    Unk_239a418* Unk_a6b7b0(void*, void*, void*, void*, void*, void*, void*);
    Unk_239a418* Unk_a6acf0(void*, void*, void*, void*, void*, void*);
    Unk_239a418* Unk_a6af30(void*, void*, void*, void*, void*, void*);
};
Unk_239a418* Unk_a6b270(void*, void*, void*, void*, void*, void*);
Unk_239a418* Unk_a6b520(void*, void*, void*, void*, void*, void*);
// The object two of the factories get instead of an Unk_New.
struct Unk_a6b270_New {
    void* field_0;
};
Unk_239a418* Unk_a6a640(void*, void*, void*, void*, void*, void*, void*);

// The address of a temporary, for the factories that take every argument by reference.
template <class T>
inline void* Unk_Address(T&& value) {
    return &value;
}
