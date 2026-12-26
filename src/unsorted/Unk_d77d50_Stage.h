#pragma once
// A battle's stage: a place's background, read by its name, and what a battle
// adds to it (the weather). Placeholder names: rename once the classes are
// known.
#include <arm_neon.h>
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_112dd40.h"
#include "unsorted/Unk_d0c0.h"

void* Unk_e87600(void* a0, void* a1);

// A hashed name: its hash, characters and their count, and what keeps them.
struct Unk_8a9570_Name {
    Unk_8a9570_Name() : field_0(0xcbf29ce484222645), field_8(""), field_10(0) {}
    Unk_8a9570_Name(const Unk_8a9570_Name& other) = default;
    Unk_8a9570_Name(Unk_8a9570_Name&& other)
        : field_0(other.field_0),
          field_8(other.field_8),
          field_10(other.field_10),
          field_18(static_cast<Unk_239a418_Ref<Unk_239a418>&&>(other.field_18)) {}
    Unk_8a9570_Name& operator=(const Unk_8a9570_Name& other) {
        field_0 = other.field_0;
        field_8 = other.field_8;
        field_10 = other.field_10;
        field_18 = other.field_18;
        return *this;
    }
    static const Unk_8a9570_Name& Default() {
        static const Unk_8a9570_Name s_default;
        return s_default;
    }

    u64 field_0;
    const char* field_8;
    u64 field_10;
    Unk_239a418_Ref<Unk_239a418> field_18;
};

// A place's background, read by its name.
struct Unk_d77d50_Background {
    Unk_d77d50_Background() {
        field_0 = false;
        field_2 = 0;
        field_4 = 0;
        field_5 = false;
        field_6 = false;
        field_7 = false;
        field_8 = false;
        field_10[0] = vdupq_n_f32(0.0f);
        for (s32 i = 1; i < 16; ++i)
            field_10[i] = field_10[0];
        field_110 = 0xcbf29ce484222645;
        field_118 = Unk_8a9570_Name::Default();
        field_138 = 0;
        field_139 = 0;
    }

    void Unk_Load(Unk_5cfaf0_Name name) { Unk_e87600(&name, this); }

    bool field_0;
    u16 field_2;
    u8 field_4;
    bool field_5;
    bool field_6;
    bool field_7;
    bool field_8;
    float32x4_t field_10[16];
    u64 field_110;
    Unk_8a9570_Name field_118;
    u8 field_138;
    u8 field_139;
};

// It and what a battle adds to it.
struct Unk_d77d50_Stage {
    // No place, no weather.
    void Unk_Clear() {
        field_0.Unk_Load("NONE_NONE");
        field_140 = 0;
        field_141 = 0;
        field_142 = 0;
        field_143 = 0;
        field_144 = 0;
        field_146 = 0;
        field_148 = 0;
        field_14c = 0;
        field_150 = 0;
        field_154 = 0;
    }

    void Unk_SetWeather(s32 weather) {
        if (weather > 14)
            field_141 = weather - 15;
        else
            field_141 = weather;
        switch (weather) {
            case 0:
            case 1:
                field_140 = 0;
                break;
            case 4:
            case 5:
                field_140 = 3;
                break;
            case 2:
                field_140 = 2;
                break;
            case 3:
                field_140 = 2;
                field_142 = 3;
                break;
            case 8:
                field_140 = 0;
                field_142 = 2;
                break;
            case 7:
                field_140 = 4;
                break;
            case 6:
                field_140 = 1;
                break;
        }
    }

    Unk_d77d50_Background field_0;
    u8 field_140;
    u8 field_141;
    u8 field_142;
    u8 field_143;
    u8 field_144;
    u16 field_146;
    u16 field_148;
    u32 field_14c;
    u32 field_150;
    u8 field_154;
};
PKMN_SIZE_ASSERT(Unk_d77d50_Stage, 0x160);
