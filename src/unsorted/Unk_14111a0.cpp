// Scope: common
//
// A page of options: which line and which option are selected; the slider of
// the line moves with it. Placeholder names: rename once the class is known.
#include <stdio.h>

#include <types.h>

#include "unsorted/Unk_23f4660.h"

struct Unk_e83430;
struct Unk_e83850;
void Unk_e83430_call(const Unk_e83430* self, void* key);
void Unk_e83850_call(const Unk_e83850* self, void* key);

namespace {

struct Unk_14111a0_Item {
    u32 field_0;
    u8 _4[0x34];
};
PKMN_SIZE_ASSERT(Unk_14111a0_Item, 0x38);

struct Unk_14111a0_Self {
    bool Unk_HasSlider(s32 option) const { return field_5d0[field_978[option]].field_0 == 2; }
    Unk_23f4760* Layout() { return reinterpret_cast<Unk_23f4760*>(_100); }

    u8 _0[0x100];
    u8 _100[0x4d0];
    Unk_14111a0_Item field_5d0[16];
    u8 _950[0x18];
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
