// Scope: common
//
// A page of options: which line and which option are selected; the slider of
// the line moves with it. Placeholder names: rename once the class is known.
#include <stdio.h>

#include <types.h>

#include "unsorted/Unk_23f4660.h"

struct Unk_14abe00_Parts;
struct Unk_e83430;
struct Unk_e83850;
void Unk_e83430_call(const Unk_e83430* self, void* key);
void Unk_e83850_call(const Unk_e83850* self, void* key);
bool Unk_e83870(Unk_23f4760* self, const char* name, f32 frame);
bool Unk_e83930(Unk_23f4760* self, const u64& key, f32 frame);
void Unk_67d450(Unk_239a418* object, u64* key, Unk_239a418* message);
void Unk_130ac30(void* message, u32 value, u32 digits, u32 arg3, u32 arg4);
void Unk_14ac040(Unk_14abe00_Parts* layout, const u64& pane, Unk_239a418* message, u32 arg3);
void Unk_14ac370(Unk_14abe00_Parts* layout, u64 pane, u32 arg2);

namespace {

struct Unk_14111a0_Item {
    u32 field_0;
    u64 field_8;      // its text
    u64 field_10[3];  // its choices' texts
    u8 _28[8];
    u32 field_30;  // the choice, or the slider's value
};
PKMN_SIZE_ASSERT(Unk_14111a0_Item, 0x38);

class Unk_14111a0_Parts : public Unk_239a418 {
public:
    Unk_14abe00_Parts* Unk_Base() { return reinterpret_cast<Unk_14abe00_Parts*>(this); }

    u8 _60[0x288];
    Unk_239a418_Ref2<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_14111a0_Parts, field_2e8, 0x2e8);

struct Unk_14111a0_Self {
    bool Unk_HasSlider(s32 option) const { return field_5d0[field_978[option]].field_0 == 2; }
    Unk_23f4760* Layout() { return reinterpret_cast<Unk_23f4760*>(_100); }

    u8 _0[0x100];
    u8 _100[0x1b0];
    Unk_239a418_Ref2<Unk_14111a0_Parts> field_2b0;
    u8 _2b8[0x5d0 - 0x2b8];
    Unk_14111a0_Item field_5d0[16];
    u8 _950[0x10];
    Unk_239a418* field_960;
    s32 field_968;
    u32 field_96c;
    bool field_970;
    u8 _971[0x7];
    u32 field_978[16];
    u8 _9b8[0x88];
    void (*field_a40)(void*, u32*);
    u8 _a48[0x18];
    u8 field_a60[0x10];
};
PKMN_OFFSET_ASSERT(Unk_14111a0_Self, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_14111a0_Self, field_968, 0x968);
PKMN_OFFSET_ASSERT(Unk_14111a0_Self, field_978, 0x978);
PKMN_OFFSET_ASSERT(Unk_14111a0_Self, field_a40, 0xa40);
PKMN_OFFSET_ASSERT(Unk_14111a0_Self, field_a60, 0xa60);

inline u64 Unk_Hash(const char* str) {
    u64 hash = 0xcbf29ce484222645;
    for (; *str != '\0'; ++str)
        hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
    return hash;
}
inline void Unk_Play(Unk_23f4760* layout, u64 key) {
    Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(layout), &key);
}
inline void Unk_Stop(Unk_23f4760* layout, u64 key) {
    Unk_e83850_call(reinterpret_cast<const Unk_e83850*>(layout), &key);
}
// Puts a text on the pane with that name.
inline void Unk_SetText(Unk_14111a0_Self* self, const char* name, u64& text) {
    const u64 pane = Unk_Hash(name);
    Unk_239a418_Ref2<Unk_14111a0_Parts> parts(self->field_2b0);
    Unk_67d450(self->field_960, &text, Unk_239a418_Ref2<Unk_239a418>(parts.m_ptr->field_2e8).Get());
    Unk_14ac370(parts.m_ptr->Unk_Base(), reinterpret_cast<u64>(&pane), 10);
}

}  // namespace

// 0x71014111a0
void Unk_14111a0(u64 a0, u32 a1, u32 a2) {
    Unk_14111a0_Self* self = reinterpret_cast<Unk_14111a0_Self*>(a0);
    if (self->field_970) {
        const s32 option = self->field_968;
        const u32 line = self->field_96c;
        self->field_968 = a1;
        self->field_96c = a2;
        if (self->Unk_HasSlider(option)) {
            char name[0x40] = {};
            snprintf(name, sizeof(name),
                     "anime_L_option_button_%02d_L_option_slider_00_setting_off_to_on", line);
            Unk_Stop(self->Layout(), Unk_Hash(name));
            name[0] = '\0';
            snprintf(name, sizeof(name),
                     "anime_L_option_button_%02d_L_option_slider_00_setting_on_to_off", line);
            Unk_Play(self->Layout(), Unk_Hash(name));
        }
        if (self->Unk_HasSlider(self->field_968)) {
            char name[0x40] = {};
            snprintf(name, sizeof(name),
                     "anime_L_option_button_%02d_L_option_slider_00_setting_off_to_on",
                     self->field_96c);
            Unk_Play(self->Layout(), Unk_Hash(name));
        }
    }
    if (self->field_a40) {
        u32 value = a1;
        self->field_a40(self->field_a60, &value);
    }
}

// Shows an option on a line.
// 0x71014113e0
void Unk_14113e0(u64 a0, u32 option, u32 line) {
    Unk_14111a0_Self* self = reinterpret_cast<Unk_14111a0_Self*>(a0);
    Unk_14111a0_Item& item = self->field_5d0[self->field_978[static_cast<s32>(option)]];
    char name[0x40] = {};
    f32 pattern = 0.0f;
    if (item.field_0 == 1)
        pattern = 1.0f;
    if (item.field_0 == 2)
        pattern = 2.0f;
    snprintf(name, sizeof(name), "anime_L_option_button_%02d_contents_pattern", line);
    Unk_e83870(self->Layout(), name, pattern);
    name[0] = '\0';
    snprintf(name, sizeof(name), "pane_L_option_button_%02d_T_option_button_00", line);
    Unk_SetText(self, name, item.field_8);
    name[0] = '\0';
    if (item.field_0 <= 1) {
        snprintf(name, sizeof(name), "pane_L_option_button_%02d_T_option_heading_00", line);
        Unk_SetText(self, name, item.field_10[0]);
        name[0] = '\0';
        snprintf(name, sizeof(name), "pane_L_option_button_%02d_T_option_heading_03", line);
        Unk_SetText(self, name, item.field_10[0]);
        name[0] = '\0';
        snprintf(name, sizeof(name), "pane_L_option_button_%02d_T_option_heading_01", line);
        Unk_SetText(self, name, item.field_10[1]);
        name[0] = '\0';
        snprintf(name, sizeof(name), "pane_L_option_button_%02d_T_option_heading_04", line);
        Unk_SetText(self, name, item.field_10[1]);
        name[0] = '\0';
        snprintf(name, sizeof(name), "anime_L_option_button_%02d_text_color_00", line);
        Unk_e83870(self->Layout(), name, item.field_30 != 0);
        name[0] = '\0';
        snprintf(name, sizeof(name), "anime_L_option_button_%02d_text_color_01", line);
        Unk_e83870(self->Layout(), name, item.field_30 != 1);
        name[0] = '\0';
    }
    if (item.field_0 == 1) {
        snprintf(name, sizeof(name), "pane_L_option_button_%02d_T_option_heading_02", line);
        Unk_SetText(self, name, item.field_10[2]);
        name[0] = '\0';
        snprintf(name, sizeof(name), "pane_L_option_button_%02d_T_option_heading_05", line);
        Unk_SetText(self, name, item.field_10[2]);
        name[0] = '\0';
        snprintf(name, sizeof(name), "anime_L_option_button_%02d_text_color_02", line);
        Unk_e83870(self->Layout(), name, item.field_30 != 2);
        name[0] = '\0';
    }
    if (item.field_0 == 2) {
        snprintf(name, sizeof(name), "pane_L_option_button_%02d_T_slider_current_param", line);
        Unk_130ac30(Unk_239a418_Ref2<Unk_239a418>(
                        Unk_239a418_Ref2<Unk_14111a0_Parts>(self->field_2b0).m_ptr->field_2e8)
                        .Get(),
                    item.field_30, 2, 1, 1);
        Unk_14ac040(Unk_239a418_Ref2<Unk_14111a0_Parts>(self->field_2b0).Get()->Unk_Base(),
                    Unk_Hash(name),
                    Unk_239a418_Ref2<Unk_239a418>(
                        Unk_239a418_Ref2<Unk_14111a0_Parts>(self->field_2b0).m_ptr->field_2e8)
                        .Get(),
                    10);
        name[0] = '\0';
        snprintf(name, sizeof(name), "anime_L_option_button_%02d_L_option_slider_00_control_slider",
                 line);
        Unk_e83930(self->Layout(), Unk_Hash(name), 10 - item.field_30);
        name[0] = '\0';
        snprintf(name, sizeof(name),
                 "anime_L_option_button_%02d_L_option_slider_00_setting_off_to_on", line);
        Unk_Play(self->Layout(), Unk_Hash(name));
        Unk_e83930(self->Layout(), Unk_Hash(name),
                   self->field_968 == static_cast<s32>(option) ? 3 : 0);
        name[0] = '\0';
    }
}
