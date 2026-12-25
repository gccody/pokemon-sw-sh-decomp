// Scope: common
//
// The Pokedex's list: what a line of it shows, with the numbers, the weights
// or the heights. Placeholder names: rename once the classes are known.
#include <stdio.h>

#include <types.h>

#include "battle/battle_engine/Unk_1379600.h"
#include "contents/pokedex/Unk_dex.h"
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_12adc20.h"

// The game's data: the Pokedex's.
struct Unk_24ba4e0_Type {
    u8 _0[0x1f8];
    Unk_239a418_Ref<Unk_2432ae0> field_1f8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Type, field_1f8, 0x1f8);
extern Unk_24ba4e0_Type* Unk_24ba4e0;

// A list of a layout.
struct Unk_152d070_List {
    void Unk_Set(bool active);
    u8 _0[0x142];
    bool field_142;
};
PKMN_OFFSET_ASSERT(Unk_152d070_List, field_142, 0x142);

struct Unk_e83430;
// A cell of a list: its column and its row.
struct Unk_14e62c0_Cell {
    u32 field_0;
    u32 field_4;
};

// What loads the pictures (0x71027f1ce8).
struct Unk_27f1ce8_Type {
    u8 _0[0x28];
    u64 field_28;
};
PKMN_OFFSET_ASSERT(Unk_27f1ce8_Type, field_28, 0x28);
extern Unk_27f1ce8_Type* Unk_27f1ce8;

// Placeholders: the signatures are what the calls pass.
bool Unk_13794f0(Unk_2432ae0* self, u32 species, u32* a2, u8* a3, u16* form, u32* a5, u8* a6);
bool Unk_1379a10(u64 dex, u32 species);
void Unk_1313c10(void* message, u32 index, u32 species);
void Unk_1315b90(void* message, u32 index, u32 value, u32 digits, u32 arg4, u32 arg5);
void Unk_152c750(void* self, u32 file, u64 label, u64 pane);
void Unk_152df30(void* self, void* icon, u32 index, bool registered);
void Unk_14e1a00(void* list, bool active);
void Unk_e83930(Unk_23f4760* parts, const u64& key, f32 frame);
void Unk_e83430_call(const Unk_e83430* self, void* key);
Unk_152d070_List* Unk_e840a0(Unk_23f4760* self, const char* name);
u64 Unk_8f3180(void* parts, void* key);
void Unk_14ab040(u64 parts, const u64& key, bool visible);
void Unk_14ba7b0(void* icon, u64 loader, u64 picture, u32 arg3);
void Unk_14bc060(void* picture, void* pokemon, u32, void* callable);
void Unk_14e1a30(u64 pane, bool active);
void Unk_14e6d90(u64 handle, const Unk_14e62c0_Cell& cell, bool value);
u64 Unk_14e6510(void* list, void* cell);
void Unk_15288e0(void* self, u64 label, u64 pane);
void Unk_1528ca0(void* self, void* pokemon, u32 index, bool registered);
void Unk_1543550(void* self, u64 label, u64 pane);
void Unk_1543670(void* self, u32 index, bool registered);
Unk_152d070_List* Unk_e83e60(Unk_23f4760* self, const u64& key);

inline void Unk_152d070_List::Unk_Set(bool active) {
    Unk_14e1a00(this, active);
    field_142 = active;
}
namespace {

inline u64 Unk_Hash(const char* str) {
    u64 hash = 0xcbf29ce484222645;
    for (; *str != '\0'; ++str)
        hash = (hash ^ static_cast<u8>(*str)) * 0x100000001b3;
    return hash;
}

// A Pokemon's icon.
struct Unk_152d070_Icon {
    u8 _0[0x3c1];
    bool field_3c1;
    u8 _3c2[0x6];
    bool field_3c8;
    u8 _3c9[0x17];
};
PKMN_SIZE_ASSERT(Unk_152d070_Icon, 0x3e0);
PKMN_OFFSET_ASSERT(Unk_152d070_Icon, field_3c8, 0x3c8);

struct Unk_152d070_Self {
    struct Unk_Species {
        struct Unk_Entry {
            u32 field_0;
            u32 field_4;
        };
        u8 _0[0xe0];
        const Unk_Entry* field_e0;
    };

    Unk_23f4760* Layout() { return reinterpret_cast<Unk_23f4760*>(_100); }

    u8 _0[0x100];
    u8 _100[0x1b0];
    Unk_239a418_Ref<Unk_2447cf0_Parts> field_2b0;
    u8 _2b8[0x210];
    Unk_152d070_Icon* field_4c8;
    u8 _4d0[0x110];
    const Unk_Species* field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_152d070_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_152d070_Self, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_152d070_Self, field_5e0, 0x5e0);

inline void Unk_Activate(Unk_23f4760* layout, u64 list, bool active) {
    Unk_152d070_List* object = Unk_e83e60(layout, list);
    Unk_14e1a00(object, active);
    object->field_142 = active;
}
// A temporary, to pass by pointer.
template <class T>
inline T& Unk_Temporary(T&& value) {
    return value;
}

// One more than where a weather is in the list; 0 when it isn't.
inline s32 Unk_FindWeather(const u32* weathers, u32 count, u32 weather) {
    for (u64 i = 0; i < count; ++i) {
        if (weathers[i] == weather)
            return i + 1;
    }
    return 0;
}
inline void Unk_PlayFound(Unk_23f4760* layout, u32 index, bool registered) {
    char name[0x40];
    snprintf(name, sizeof(name), "anime_L_btn_near_poke_%02d_switch_find_get", index);
    if (registered)
        Unk_e83930(layout, Unk_Hash(name), 2.0f);
    else
        Unk_e83930(layout, Unk_Hash(name), 1.0f);
}
inline void Unk_SetPicture(void* picture, void* pokemon) {
    Unk_242be70_Callable callable = Unk_242be70_Callable();
    Unk_14bc060(picture, pokemon, 0, &callable);
}

// The Pokedex's data, not held.
inline Unk_2432ae0* Unk_Dex() {
    return Unk_239a418_Ref<Unk_2432ae0>(Unk_24ba4e0->field_1f8).m_ptr;
}

}  // namespace

void Unk_152d070(void* a0, u32 a1, u64 a2, u32 a3);
void Unk_152d550(void* a0, u32 a1, u64 a2, u32 a3);
void Unk_152da40(void* a0, u32 a1, u64 a2, u32 a3);

// 0x710152cec0: an entry of the list, in the order it's sorted by.
void Unk_152cec0(void* a0, u32 a1, u64 a2, u32 a3) {
    switch (Unk_239a418_Ref2<Unk_2432ae0>(Unk_24ba4e0->field_1f8).m_ptr->Unk_1379ef0()) {
        case 0:
        case 1:
            Unk_152d070(a0, a1, a2, a3);
            break;
        case 2:
        case 3:
            Unk_152d550(a0, a1, a2, a3);
            break;
        case 4:
        case 5:
            Unk_152da40(a0, a1, a2, a3);
            break;
        default:
            Unk_152d070(a0, a1, a2, a3);
            break;
    }
}

// 0x710152d070
// NON_MATCHING: the original stores the flag (strb [x19, #0x142]) before it
// reloads the parts' pointer from the stack; here the reload comes first,
// twice.
void Unk_152d070(void* a0, u32 a1, u64 a2, u32 a3) {
    Unk_152d070_Self* self = static_cast<Unk_152d070_Self*>(a0);
    Unk_239a418_Ref<Unk_2447cf0_Parts> parts(self->field_2b0);
    Unk_23f4760* layout = self->Layout();
    Unk_239a418_Ref<Unk_239a418> message(parts.m_ptr->field_2e0);
    void* text = message.m_ptr;
    char chars[0x40];
    snprintf(chars, sizeof(chars), "anime_L_list_pokedex_%02d_switch_weight_height", a3);
    Unk_e83930(layout, Unk_Hash(chars), 0.0f);
    snprintf(chars, sizeof(chars), "pane_L_list_pokedex_%02d_T_value_dexnum_00", a3);
    const u64 number = Unk_Hash(chars);
    snprintf(chars, sizeof(chars), "pane_L_list_pokedex_%02d_T_pokeName_00", a3);
    const u64 name = Unk_Hash(chars);
    snprintf(chars, sizeof(chars), "anime_L_list_pokedex_%02d_switch", a3);
    const u64 kind = Unk_Hash(chars);
    Unk_2432ae0* dex = Unk_Dex();
    Unk_12f9ef0_Info icon;
    icon.field_0 = self->field_5e0->field_e0[a1].field_0;
    u8 giant = 0;
    u32 value = 0;
    Unk_1315b90(text, 0, Unk_12fa520(icon.field_0), 3, 2, 1);
    Unk_152c750(self, 0, 0xaaa8f913371af4ee, number);
    if (Unk_13794f0(dex, icon.field_0, &icon.field_8, &icon.field_c, &icon.field_4, &value,
                    &giant)) {
        icon.field_18 = value;
        if (giant)
            icon.field_14 = 2;
        if (Unk_1379a10(reinterpret_cast<u64>(dex), icon.field_0)) {
            Unk_1313c10(text, 0, icon.field_0);
            Unk_152c750(self, 0, 0xb088f232fb0c1f23, name);
            Unk_e83930(layout, kind, 2.0f);
            Unk_152df30(self, &icon, a3, true);
            Unk_Activate(layout, a2, true);
        } else if (dex->Unk_1379b90(icon.field_0)) {
            Unk_1313c10(text, 0, icon.field_0);
            Unk_152c750(self, 0, 0xb088f232fb0c1f23, name);
            Unk_e83930(layout, kind, 1.0f);
            Unk_152df30(self, &icon, a3, false);
            Unk_Activate(layout, a2, true);
        } else {
            Unk_152c750(self, 0, 0xc8d4b9a17d2e4af6, name);
            Unk_e83930(layout, kind, 0.0f);
            Unk_Activate(layout, a2, false);
        }
    } else {
        Unk_152c750(self, 0, 0xc8d4b9a17d2e4af6, name);
        Unk_e83930(layout, kind, 0.0f);
        Unk_Activate(layout, a2, false);
    }
}

// 0x710152d550
// The weight of a species.
void Unk_152d550(void* a0, u32 a1, u64 a2, u32 a3) {
    Unk_152d070_Self* self = static_cast<Unk_152d070_Self*>(a0);
    Unk_239a418_Ref<Unk_2447cf0_Parts> parts(self->field_2b0);
    Unk_23f4760* layout = self->Layout();
    Unk_239a418_Ref<Unk_239a418> message(parts.m_ptr->field_2e0);
    void* text = message.m_ptr;
    char chars[0x40];
    snprintf(chars, sizeof(chars), "anime_L_list_pokedex_%02d_switch_weight_height", a3);
    Unk_e83930(layout, Unk_Hash(chars), 1.0f);
    snprintf(chars, sizeof(chars), "pane_L_list_pokedex_%02d_T_pokeName_00", a3);
    const u64 name = Unk_Hash(chars);
    snprintf(chars, sizeof(chars), "pane_L_list_pokedex_%02d_T_value_w_h_00", a3);
    const u64 weight = Unk_Hash(chars);
    snprintf(chars, sizeof(chars), "anime_L_list_pokedex_%02d_switch", a3);
    const u64 kind = Unk_Hash(chars);
    Unk_2432ae0* dex = Unk_Dex();
    Unk_12f9ef0_Info icon;
    icon.field_0 = self->field_5e0->field_e0[a1].field_0;
    u8 giant = 0;
    u32 value = 0;
    if (Unk_13794f0(dex, icon.field_0, &icon.field_8, &icon.field_c, &icon.field_4, &value,
                    &giant)) {
        icon.field_18 = value;
        if (giant)
            icon.field_14 = 2;
        if (Unk_1379a10(reinterpret_cast<u64>(dex), icon.field_0)) {
            Unk_1313c10(text, 0, icon.field_0);
            Unk_152c750(self, 0, 0xb088f232fb0c1f23, name);
            if (giant)
                snprintf(chars, sizeof(chars), "ZKN_WEIGHT_%03d_999", icon.field_0);
            else
                snprintf(chars, sizeof(chars), "ZKN_WEIGHT_%03d_%03d", icon.field_0, icon.field_4);
            Unk_152c750(self, 4, Unk_Hash(chars), weight);
            Unk_e83930(layout, kind, 2.0f);
            Unk_152df30(self, &icon, a3, true);
            Unk_Activate(layout, a2, true);
        } else if (dex->Unk_1379b90(icon.field_0)) {
            Unk_1313c10(text, 0, icon.field_0);
            Unk_152c750(self, 0, 0xb088f232fb0c1f23, name);
            Unk_152c750(self, 0, 0xc4c401e689597bc2, weight);
            Unk_e83930(layout, kind, 1.0f);
            Unk_152df30(self, &icon, a3, false);
            Unk_Activate(layout, a2, true);
        } else {
            Unk_152c750(self, 0, 0xc8d4b9a17d2e4af6, name);
            Unk_152c750(self, 0, 0xc4c401e689597bc2, weight);
            Unk_e83930(layout, kind, 0.0f);
            Unk_Activate(layout, a2, false);
        }
    } else {
        Unk_152c750(self, 0, 0xc8d4b9a17d2e4af6, name);
        Unk_152c750(self, 0, 0xc4c401e689597bc2, weight);
        Unk_e83930(layout, kind, 0.0f);
        Unk_Activate(layout, a2, false);
    }
}

// 0x710152da40
// The height of a species.
void Unk_152da40(void* a0, u32 a1, u64 a2, u32 a3) {
    Unk_152d070_Self* self = static_cast<Unk_152d070_Self*>(a0);
    Unk_239a418_Ref<Unk_2447cf0_Parts> parts(self->field_2b0);
    Unk_23f4760* layout = self->Layout();
    Unk_239a418_Ref<Unk_239a418> message(parts.m_ptr->field_2e0);
    void* text = message.m_ptr;
    char chars[0x40];
    snprintf(chars, sizeof(chars), "anime_L_list_pokedex_%02d_switch_weight_height", a3);
    Unk_e83930(layout, Unk_Hash(chars), 1.0f);
    snprintf(chars, sizeof(chars), "pane_L_list_pokedex_%02d_T_pokeName_00", a3);
    const u64 name = Unk_Hash(chars);
    snprintf(chars, sizeof(chars), "pane_L_list_pokedex_%02d_T_value_w_h_00", a3);
    const u64 height = Unk_Hash(chars);
    snprintf(chars, sizeof(chars), "anime_L_list_pokedex_%02d_switch", a3);
    const u64 kind = Unk_Hash(chars);
    Unk_2432ae0* dex = Unk_Dex();
    Unk_12f9ef0_Info icon;
    icon.field_0 = self->field_5e0->field_e0[a1].field_0;
    u8 giant = 0;
    u32 value = 0;
    if (Unk_13794f0(dex, icon.field_0, &icon.field_8, &icon.field_c, &icon.field_4, &value,
                    &giant)) {
        icon.field_18 = value;
        if (giant)
            icon.field_14 = 2;
        if (Unk_1379a10(reinterpret_cast<u64>(dex), icon.field_0)) {
            Unk_1313c10(text, 0, icon.field_0);
            Unk_152c750(self, 0, 0xb088f232fb0c1f23, name);
            if (giant)
                snprintf(chars, sizeof(chars), "ZKN_HEIGHT_%03d_999", icon.field_0);
            else
                snprintf(chars, sizeof(chars), "ZKN_HEIGHT_%03d_%03d", icon.field_0, icon.field_4);
            Unk_152c750(self, 3, Unk_Hash(chars), height);
            Unk_e83930(layout, kind, 2.0f);
            Unk_152df30(self, &icon, a3, true);
            Unk_Activate(layout, a2, true);
        } else if (dex->Unk_1379b90(icon.field_0)) {
            Unk_1313c10(text, 0, icon.field_0);
            Unk_152c750(self, 0, 0xb088f232fb0c1f23, name);
            Unk_152c750(self, 0, 0x5340cfb9b2b979ff, height);
            Unk_e83930(layout, kind, 1.0f);
            Unk_152df30(self, &icon, a3, false);
            Unk_Activate(layout, a2, true);
        } else {
            Unk_152c750(self, 0, 0xc8d4b9a17d2e4af6, name);
            Unk_152c750(self, 0, 0x5340cfb9b2b979ff, height);
            Unk_e83930(layout, kind, 0.0f);
            Unk_Activate(layout, a2, false);
        }
    } else {
        Unk_152c750(self, 0, 0xc8d4b9a17d2e4af6, name);
        Unk_152c750(self, 0, 0x5340cfb9b2b979ff, height);
        Unk_e83930(layout, kind, 0.0f);
        Unk_Activate(layout, a2, false);
    }
}

// 0x710152b940
// Makes the icons of the list's nine lines.
void Unk_152b940(void* a0) {
    Unk_152d070_Self* self = static_cast<Unk_152d070_Self*>(a0);
    Unk_23f4760* layout = self->Layout();
    Unk_239a418_Ref<Unk_2447cf0_Parts> parts(self->field_2b0);
    Unk_152d070_Icon* icons = self->field_4c8;
    const u64 loader = Unk_27f1ce8->field_28;
    for (u32 i = 0; i < 9; ++i) {
        char chars[0x40];
        snprintf(chars, sizeof(chars), "pane_L_list_pokedex_%02d_L_pokeIcon_00_P_pokeIcon_00", i);
        Unk_14ba7b0(&icons[i], loader, Unk_8f3180(parts.m_ptr, &Unk_Temporary(Unk_Hash(chars))), 0);
        icons[i].field_3c8 = false;
        icons[i].field_3c1 = true;
        snprintf(chars, sizeof(chars), "anime_L_list_pokedex_%02d_L_pokeIcon_00_keep", i);
        Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(layout),
                        &Unk_Temporary(Unk_Hash(chars)));
    }
}

// 0x7101528ea0
// The buttons of the Pokemon near by: up to four, each with its number, its name and its weather.
void Unk_1528ea0(void* a0, void* a1, u32 a2) {
    Unk_152d070_Self* self = static_cast<Unk_152d070_Self*>(a0);
    const u32* weathers = static_cast<const u32*>(a1);
    Unk_23f4760* layout = self->Layout();
    Unk_239a418_Ref<Unk_2447cf0_Parts> parts(self->field_2b0);
    Unk_239a418_Ref<Unk_239a418> message(parts.m_ptr->field_2e0);
    Unk_152d070_List* list = Unk_e840a0(layout, "top_panel");
    Unk_2432ae0* dex = Unk_Dex();
    char chars[0x40];
    u32 count = 0;
    for (u32 i = 0; i < 4; ++i) {
        Unk_2432ae0_Record* record = dex->Unk_137a070(i);
        if (record->field_0.field_0 == 0)
            continue;
        const bool registered = Unk_1379a10(reinterpret_cast<u64>(dex), record->field_0.field_0);
        Unk_1528ca0(self, record, i, registered);
        snprintf(chars, sizeof(chars), "anime_L_btn_near_poke_%02d_switch_find_get", i);
        if (registered)
            Unk_e83930(layout, Unk_Hash(chars), 2.0f);
        else
            Unk_e83930(layout, Unk_Hash(chars), 1.0f);
        snprintf(chars, sizeof(chars), "pane_L_btn_near_poke_%02d_T_value_dexnum_00", count);
        Unk_1315b90(message.m_ptr, 0, Unk_12fa520(record->field_0.field_0), 3, 2, 1);
        Unk_15288e0(self, 0xaaa8f913371af4ee, Unk_Hash(chars));
        snprintf(chars, sizeof(chars), "pane_L_btn_near_poke_%02d_T_pokeName_00", count);
        Unk_1313c10(message.m_ptr, 0, record->field_0.field_0);
        Unk_15288e0(self, 0xb088f232fb0c1f23, Unk_Hash(chars));
        const s32 frame = Unk_FindWeather(weathers, a2, dex->Unk_137a090(i));
        snprintf(chars, sizeof(chars), "anime_L_btn_near_poke_%02d_L_icon_weather_switch", count);
        Unk_e83930(layout, Unk_Hash(chars), frame);
        snprintf(chars, sizeof(chars), "anime_L_btn_near_poke_%02d_L_icon_weather_active", count);
        Unk_e83930(layout, Unk_Hash(chars), 1.0f);
        ++count;
    }
    for (s32 i = count; i < 4; ++i) {
        Unk_14e62c0_Cell cell = {0, static_cast<u32>(i + 1)};
        Unk_14e6d90(reinterpret_cast<u64>(list), cell, false);
        Unk_14e1a30(reinterpret_cast<u64>(Unk_e83e60(layout, Unk_14e6510(list, &cell))), false);
    }
    if (count != 0) {
        Unk_14ab040(reinterpret_cast<u64>(parts.m_ptr), 0x5a72b8bfb21b3d41, true);
        Unk_14ab040(reinterpret_cast<u64>(parts.m_ptr), 0xadf6ac7d395e9448, false);
    } else {
        Unk_14ab040(reinterpret_cast<u64>(parts.m_ptr), 0x5a72b8bfb21b3d41, false);
        Unk_14ab040(reinterpret_cast<u64>(parts.m_ptr), 0xadf6ac7d395e9448, true);
    }
}

// 0x7101543800
// The buttons of the Pokemon near by: up to four, each with its number, its name and its weather.
void Unk_1543800(void* a0, void* a1, u32 a2) {
    Unk_152d070_Self* self = static_cast<Unk_152d070_Self*>(a0);
    const u32* weathers = static_cast<const u32*>(a1);
    Unk_23f4760* layout = self->Layout();
    Unk_239a418_Ref<Unk_2447cf0_Parts> parts(self->field_2b0);
    Unk_239a418_Ref<Unk_239a418> message(parts.m_ptr->field_2e0);
    Unk_152d070_List* list = Unk_e840a0(layout, "top_panel");
    Unk_2432ae0* dex = Unk_Dex();
    char chars[0x40];
    u32 count = 0;
    for (u32 i = 0; i < 4; ++i) {
        Unk_2432ae0_Record* record = dex->Unk_137a070(i);
        if (record->field_0.field_0 == 0)
            continue;
        const bool registered = Unk_1379a10(reinterpret_cast<u64>(dex), record->field_0.field_0);
        Unk_SetPicture(&self->field_4c8[i], record);
        Unk_1543670(self, i, registered);
        Unk_PlayFound(layout, i, registered);
        snprintf(chars, sizeof(chars), "pane_L_btn_near_poke_%02d_T_value_dexnum_00", count);
        Unk_1315b90(message.m_ptr, 0, Unk_12fa520(record->field_0.field_0), 3, 2, 1);
        Unk_1543550(self, 0xaaa8f913371af4ee, Unk_Hash(chars));
        snprintf(chars, sizeof(chars), "pane_L_btn_near_poke_%02d_T_pokeName_00", count);
        Unk_1313c10(message.m_ptr, 0, record->field_0.field_0);
        Unk_1543550(self, 0xb088f232fb0c1f23, Unk_Hash(chars));
        const s32 frame = Unk_FindWeather(weathers, a2, dex->Unk_137a090(i));
        snprintf(chars, sizeof(chars), "anime_L_btn_near_poke_%02d_L_icon_weather_switch", count);
        Unk_e83930(layout, Unk_Hash(chars), frame);
        snprintf(chars, sizeof(chars), "anime_L_btn_near_poke_%02d_L_icon_weather_active", count);
        Unk_e83930(layout, Unk_Hash(chars), 1.0f);
        Unk_14e62c0_Cell cell = {0, i + 1u};
        Unk_14e6d90(reinterpret_cast<u64>(list), cell, true);
        Unk_14e1a30(reinterpret_cast<u64>(Unk_e83e60(layout, Unk_14e6510(list, &cell))), true);
        ++count;
    }
    for (s32 i = count; i < 4; ++i) {
        Unk_14e62c0_Cell cell = {0, static_cast<u32>(i + 1)};
        Unk_14e6d90(reinterpret_cast<u64>(list), cell, false);
        Unk_14e1a30(reinterpret_cast<u64>(Unk_e83e60(layout, Unk_14e6510(list, &cell))), false);
    }
    if (count != 0) {
        Unk_14ab040(reinterpret_cast<u64>(parts.m_ptr), 0x5a72b8bfb21b3d41, true);
        Unk_14ab040(reinterpret_cast<u64>(parts.m_ptr), 0xadf6ac7d395e9448, false);
    } else {
        Unk_14ab040(reinterpret_cast<u64>(parts.m_ptr), 0x5a72b8bfb21b3d41, false);
        Unk_14ab040(reinterpret_cast<u64>(parts.m_ptr), 0xadf6ac7d395e9448, true);
    }
}
