// Scope: common
//
// A cell of a list plays the full HP animation of its Pokemon icon, or shows its first frame: the
// icon is a part of the cell (Unk_12b1550.h). Another cell's level gauge fills step by step.
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_12b1550.h"
#include "unsorted/Unk_d0c0.h"

// Placeholders: the signatures are what the calls pass.
struct Unk_23f4760;
struct Unk_e83430;
void Unk_e83430_call(const Unk_e83430*, void*);
bool Unk_e83930(Unk_23f4760* self, const u64& key, f32 frame);
inline void Unk_Play(void* view, u64 key) {
    Unk_e83430_call(static_cast<const Unk_e83430*>(view), &key);
}

struct Unk_f12ee0_View {
    u8 _0[0x100];
    u8 field_100[8];
};
PKMN_OFFSET_ASSERT(Unk_f12ee0_View, field_100, 0x100);

struct Unk_f12ee0_Cell {
    u8 _0[0x60];
    Unk_12b1550_Parts field_60;
    u8 _c4[0x74];
    Unk_f12ee0_View* field_138;
};
PKMN_OFFSET_ASSERT(Unk_f12ee0_Cell, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_f12ee0_Cell, field_138, 0x138);

// 0x7100f12ee0
void Unk_f12ee0(void* a0) {
    Unk_f12ee0_Cell* self = static_cast<Unk_f12ee0_Cell*>(a0);
    Unk_Play(self->field_138->field_100, self->field_60.Sub("L_pokeIcon_00").Anime("HP_max"));
}

// 0x7100f13100
void Unk_f13100(void* a0) {
    Unk_f12ee0_Cell* self = static_cast<Unk_f12ee0_Cell*>(a0);
    Unk_e83930(reinterpret_cast<Unk_23f4760*>(self->field_138->field_100),
               self->field_60.Sub("L_pokeIcon_00").Anime("HP_max"), 0.0f);
}

// Shows a level.
void Unk_f121d0(void* a0, u32 level);
void Unk_f125c0(void* a0, u32);
void Unk_1502120(const Unk_5cfaf0_Name& sound);

// The gauge of a cell: how far the Pokemon is from the next level, in hundredths, and the
// animation that fills it.
struct Unk_f12790_Cell {
    bool Unk_Done() const { return field_158 == field_14c && field_150 == field_148; }
    void Unk_SetGauge(u32 value) {
        Unk_SetFrame(field_c4.Anime("gauge_scale"), value);
        field_148 = value;
    }
    void Unk_SetFrame(u64 key, u32 value) {
        Unk_e83930(reinterpret_cast<Unk_23f4760*>(field_138->field_100), key,
                   static_cast<f32>(100 - value));
    }

    u8 _0[0xc4];
    Unk_12b1550_Parts field_c4;
    u8 _128[0x10];
    Unk_f12ee0_View* field_138;
    u8 _140[0x8];
    // The gauge and the level shown, and the ones to get to.
    u32 field_148;
    u32 field_14c;
    u32 field_150;
    u8 _154[0x4];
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
PKMN_OFFSET_ASSERT(Unk_f12790_Cell, field_c4, 0xc4);
PKMN_OFFSET_ASSERT(Unk_f12790_Cell, field_138, 0x138);
PKMN_OFFSET_ASSERT(Unk_f12790_Cell, field_158, 0x158);
PKMN_OFFSET_ASSERT(Unk_f12790_Cell, field_17c, 0x17c);

// 0x7100f12790: a step of the gauge's animation.
void Unk_f12790(void* a0) {
    Unk_f12790_Cell* self = static_cast<Unk_f12790_Cell*>(a0);
    if (!self->field_15c)
        return;
    if (self->Unk_Done()) {
        self->field_15c = false;
        self->field_160 = 0.0f;
        return;
    }
    switch (self->field_17c) {
        case 0:
            self->field_160 += self->field_164;
            while (self->field_160 >= 1.0f) {
                if (self->Unk_Done())
                    return;
                self->field_160 -= 1.0f;
                u32 next = self->field_148 + 1;
                if (next >= 100) {
                    Unk_f121d0(self, self->field_14c + 1);
                    Unk_f125c0(self, 1);
                    self->Unk_SetGauge(next % 100);
                    if (self->field_168) {
                        Unk_1502120(
                            Unk_5cfad0_Literal("Play_UI_common_lv_gauge_full").Unk_5cfad0());
                        if (!self->Unk_Done())
                            Unk_1502120(
                                Unk_5cfad0_Literal("Play_UI_common_lv_gauge_up").Unk_5cfad0());
                    }
                } else {
                    self->Unk_SetGauge(next % 100);
                }
            }
            break;
        case 1: {
            u32 step = self->field_178 + 1;
            if (step > self->field_16c)
                step = self->field_16c;
            self->field_178 = step;
            f32 t = static_cast<f32>(step) / static_cast<f32>(self->field_16c);
            if (t >= 1.0f) {
                if (self->field_174 == 100) {
                    Unk_f121d0(self, self->field_14c + 1);
                    self->Unk_SetGauge(0);
                    Unk_f125c0(self, 1);
                    if (self->field_168) {
                        Unk_1502120(
                            Unk_5cfad0_Literal("Play_UI_common_lv_gauge_full").Unk_5cfad0());
                        if (!self->Unk_Done())
                            Unk_1502120(
                                Unk_5cfad0_Literal("Play_UI_common_lv_gauge_up").Unk_5cfad0());
                    }
                    self->field_17c = 0;
                    self->field_164 = 6.5f;
                } else {
                    self->Unk_SetGauge(self->field_174);
                }
            } else {
                u32 from = self->field_170;
                u32 to = self->field_174;
                u32 value = static_cast<u32>(static_cast<f32>(from) +
                                             t * (t * static_cast<f32>(to - from)));
                if (value > 100)
                    value = 100;
                self->Unk_SetGauge(value);
            }
            break;
        }
    }
}
