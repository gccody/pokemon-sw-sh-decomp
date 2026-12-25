// Scope: common
// The battle's command buttons: the view that shows them. Placeholder names:
// rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_12b1550.h"
#include "unsorted/Unk_23f4660.h"

struct Unk_e7ea90_Self;

// What an entry of a file holds, a class of its own.
class Unk_91bc40_Object : public Unk_239a418 {};
class Unk_91bc40_Entry : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_91bc40_Object> field_60;
};
PKMN_OFFSET_ASSERT(Unk_91bc40_Entry, field_60, 0x60);

Unk_239a418_Ref<Unk_91bc40_Entry> Unk_e7ea90(Unk_e7ea90_Self* self,
                                             const Unk_5cfaf0_Name& name,
                                             u32 kind);
void Unk_8f19b0(void* self,
                const u64& pane,
                Unk_239a418_Ref<Unk_239a418> object,
                const u64& label,
                u32 kind);
void* Unk_8efdd0(void*, void*);
void* Unk_e84190(Unk_23f4760* view, const u64& name);
u64 Unk_e83fe0(void* view, u64 name);
bool Unk_e83930(Unk_23f4760* view, const u64& key, f32 frame);
void Unk_e806b0(Unk_23f4660* view, bool visible, bool children);
void Unk_14e1a30(u64 pane, bool active);

// A button: its pane, its part and the frame its command is at.
struct Unk_23be410_Button {
    u64 field_0;
    const char* field_8;
    u32 field_10;
};

static const Unk_23be410_Button Unk_23be410[8] = {
    {0x877993c456902c82, "L_button_battle", 0},
    {0x4459671617f6dc3d, "L_button_ouen", 4},
    {0x2ef7b5774f4a3a69, "L_button_pokemon", 1},
    {0x1ab558e9128bc66e, "L_button_bag", 2},
    {0x36bc196578632e9b, "L_button_escape", 3},
    {0xedfa310a838de0a3, "L_button_back", 5},
    {0x7e26b1b1592b43ea, nullptr, 0},
    {0x59d3a73a983a620e, nullptr, 0},
};

// The view (Unk_23f4660's fields: see src/unsorted/Unk_23f4660.h).
struct Unk_91bc40_File {
    u8 _0[0xb0];
    Unk_e7ea90_Self* field_b0;
};
PKMN_OFFSET_ASSERT(Unk_91bc40_File, field_b0, 0xb0);

struct Unk_91bc40_Self {
    u8 _0[0x60];
    Unk_91bc40_File* field_60;
    u8 _68[0x98];
    u8 field_100[0x1b0];
    void* field_2b0;
    u8 _2b8[0x320];
    u64 field_5d8;
    u64 field_5e0;
    void* field_5e8;
    u64 field_5f0[8];
    void* field_630;
};
PKMN_OFFSET_ASSERT(Unk_91bc40_Self, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_91bc40_Self, field_100, 0x100);
PKMN_OFFSET_ASSERT(Unk_91bc40_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_91bc40_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_91bc40_Self, field_630, 0x630);

// 0x710091bc40
void Unk_91bc40(Unk_91bc40_Self* self) {
    static const u64 bar = 0x497e24581d79a755;
    static const u64 pane0 = 0xb26795a61cdb3190;
    static const u64 label0 = 0x5d349c374346644a;
    static const u64 pane1 = 0xecee9a8a259ec793;
    static const u64 label1 = 0x5d349b3743466297;
    Unk_23f4760* view = reinterpret_cast<Unk_23f4760*>(self->field_100);
    self->field_5e8 = Unk_8efdd0(self->field_2b0, const_cast<u64*>(&bar));
    self->field_630 = Unk_e84190(view, 0xc0cab768e3a2aa51);
    for (s32 i = 0; i < 8; ++i)
        self->field_5f0[i] = Unk_e83fe0(view, Unk_23be410[i].field_0);
    for (u64 pane : self->field_5f0)
        if (pane != 0)
            Unk_14e1a30(pane, true);
    {
        Unk_239a418_Ref<Unk_91bc40_Object> object =
            Unk_e7ea90(self->field_60->field_b0, "common/btl_app.dat", 10).m_ptr->field_60;
        Unk_8f19b0(view, pane0, reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(object),
                   label0, 10);
        Unk_8f19b0(view, pane1, reinterpret_cast<const Unk_239a418_Ref<Unk_239a418>&>(object),
                   label1, 10);
    }
    for (const Unk_23be410_Button& button : Unk_23be410) {
        if (button.field_8 != nullptr) {
            const Unk_12b1550_Parts parts{Unk_12b1550_Name(button.field_8)};
            Unk_e83930(view, parts.Anime("command"), button.field_10);
        }
    }
    self->field_5d8 = Unk_12b1550_Parts{Unk_12b1550_Name("L_button_battle")}.Anime("command");
    self->field_5e0 = Unk_12b1550_Parts{Unk_12b1550_Name("L_button_ball")}.Anime("joker");
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self), false, true);
}
