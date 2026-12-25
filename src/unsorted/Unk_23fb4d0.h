#pragma once
// A Pokemon's plate in a list: its picture, name, gender, level and how far it is from the next
// level, on a layout of its owner's (Unk_12b1550.h), and the animation that fills the gauge step by
// step. Placeholder names: rename once the class is known.
#include <types.h>

#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_12adc20.h"
#include "unsorted/Unk_12b1550.h"

// Placeholders: the signatures are what the calls pass.
bool Unk_e83930(Unk_23f4760* self, const u64& key, f32 frame);
void* Unk_8f3180(void* parts, void* key);

// The texts' names.
struct Unk_f11a40_Texts {
    u64 field_0[4];
};

// The view the plate is on.
struct Unk_f12ee0_View {
    Unk_23f4760* Unk_Layout() { return reinterpret_cast<Unk_23f4760*>(field_100); }
    // The picture's pane; none for no name.
    u64 Unk_FindPicture(u64 key) const {
        if (key == 0 || key == 0xcbf29ce484222645)
            return 0;
        return Unk_TakePicture(field_2b0.m_ptr, key);
    }
    static u64 Unk_TakePicture(void* parts, u64 key) {
        return reinterpret_cast<u64>(Unk_8f3180(parts, &key));
    }

    u8 _0[0x100];
    u64 field_100[0x36];
    Unk_239a418_Ref<Unk_239a418> field_2b0;
    u8 _2b8[0x328];
    Unk_239a418* field_5e0;
    u8 _5e8[0x90];
    Unk_f11a40_Texts field_678;
};
PKMN_OFFSET_ASSERT(Unk_f12ee0_View, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_f12ee0_View, field_5e0, 0x5e0);
PKMN_OFFSET_ASSERT(Unk_f12ee0_View, field_678, 0x678);

// vtable 0x71023fb4d0
class Unk_23fb4d0 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType() {
        static Unk_239a418_Type type(Unk_239a418_GetType());
        return &type;
    }

    Unk_23fb4d0(u32 index,
                const Unk_12b1550_Parts& parts,
                Unk_239a418* pokemon,
                Unk_f12ee0_View* view,
                void* icon,
                Unk_239a418* object);
    // 0x7100f135a0 0x7100f136e0 0x7100f13730 0x7100f137a0 0x7100f137f0
    ~Unk_23fb4d0() override {}
    // 0x7100f135f0 0x7100f13780 0x7100f13790
    const Unk_239a418_Type* vf_type() override { return Unk_GetType(); }

    void Unk_f11a40();

    bool Unk_Done() const { return field_158 == field_14c && field_150 == field_148; }
    void Unk_SetGauge(u32 value) {
        Unk_SetFrame(field_c4.Anime("gauge_scale"), value);
        field_148 = value;
    }
    void Unk_SetFrame(u64 key, u32 value) {
        Unk_e83930(field_138->Unk_Layout(), key, static_cast<f32>(100 - value));
    }

    // The plate, and its gauge.
    Unk_12b1550_Parts field_60;
    Unk_12b1550_Parts field_c4;
    Unk_239a418* field_128;
    Unk_239a418* field_130;
    Unk_f12ee0_View* field_138;
    void* field_140;
    // The gauge and the level shown, and the ones to get to.
    u32 field_148;
    u32 field_14c;
    u32 field_150;
    u32 field_154;
    u32 field_158;
    bool field_15c;
    f32 field_160;
    f32 field_164;
    bool field_168;
    u32 field_16c;
    u32 field_170;
    u32 field_174;
    u32 field_178;
    u32 field_17c;
};
PKMN_OFFSET_ASSERT(Unk_23fb4d0, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_23fb4d0, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_23fb4d0, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_23fb4d0, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_23fb4d0, field_17c, 0x17c);
