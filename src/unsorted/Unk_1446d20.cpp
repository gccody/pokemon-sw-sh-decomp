// Scope: common
//
// A map view with up to 60 places (0x7101448c80 and its neighbours): sets the weather icon of each,
// marks where one is, and places the four Pokemon seen there. The panes and animations are found by
// names made at run time (Unk_12b1550.h). Placeholder names: rename once the class is known.
#include "unsorted/Unk_12b1550.h"

// Placeholders: the signatures are what the calls pass.
struct Unk_14aaec0_Parts;
struct Unk_23f4760;
struct Unk_e83430;
void Unk_e83430_call(const Unk_e83430*, void*);
bool Unk_e83930(Unk_23f4760* self, const u64& key, f32 frame);
s32 Unk_d62e30(u64);

struct Unk_1446d20_Vec {
    f32 x, y, z;
};

// A pane, as 0x71014aad40 finds it: its position, and flags (+0x58: 1 shows it, 0x10 that it
// moved).
struct Unk_14aad40_Result {
    u8 _0[0x30];
    Unk_1446d20_Vec field_30;
    u8 _3c[0x58 - 0x3c];
    u8 field_58;
};
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_30, 0x30);
PKMN_OFFSET_ASSERT(Unk_14aad40_Result, field_58, 0x58);
Unk_14aad40_Result* Unk_14aad40(const Unk_14aaec0_Parts*, const u64&);

// Where a Pokemon is drawn at a place: a list.
struct Unk_1446d20_Spot {
    u64 _0;
    Unk_1446d20_Spot* field_8;
    u64 _10[3];
    Unk_1446d20_Vec field_28;
};
PKMN_OFFSET_ASSERT(Unk_1446d20_Spot, field_28, 0x28);

struct Unk_1446d20_Place {
    u8 _0[0x28];
    Unk_1446d20_Spot* field_28;
    Unk_1446d20_Vec field_30;
};
PKMN_OFFSET_ASSERT(Unk_1446d20_Place, field_30, 0x30);

struct Unk_1446d20_Item {
    u64 field_0;
    u8 _8[0x60];
    Unk_1446d20_Place* field_68;
    u64 _70;
};
static_assert(sizeof(Unk_1446d20_Item) == 0x78, "Unk_1446d20_Item");

struct Unk_1446d20_View {
    Unk_1446d20_Item& Unk_At(u32 index) { return field_888[index]; }
    Unk_14aad40_Result* Unk_Find(u64 key) { return Unk_14aad40(field_2b0, key); }

    u8 _0[0x100];
    u8 field_100[0x1b0];
    const Unk_14aaec0_Parts* field_2b0;
    u8 _2b8[0x888 - 0x2b8];
    Unk_1446d20_Item field_888[60];
};
PKMN_OFFSET_ASSERT(Unk_1446d20_View, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1446d20_View, field_888, 0x888);

// 0x7101446d20
void Unk_1446d20(u64 a0) {
    Unk_1446d20_View* self = reinterpret_cast<Unk_1446d20_View*>(a0);
    for (u8 i = 0; i < 60; ++i) {
        u64 key = self->field_888[i].field_0;
        if (key == 0xaf670d4c860758cf)
            break;
        s32 weather = Unk_d62e30(key);
        Unk_12b1550_Parts parts = {Unk_12b1550_Name("L_weather_%02d", i)};
        u64 anime = parts.Anime("weather_ptn");
        Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), &anime);
        Unk_e83930(reinterpret_cast<Unk_23f4760*>(self->field_100), anime,
                   weather > 8 ? 1 : static_cast<u16>(weather) + 1);
    }
}

// 0x7101448760
void Unk_1448760(void* a0, u64 a1) {
    Unk_1446d20_View* self = static_cast<Unk_1446d20_View*>(a0);
    for (u32 i = 0; i < 60; ++i) {
        if (self->Unk_At(i).field_0 != a1)
            continue;
        Unk_12b1550_Parts parts = {Unk_12b1550_Name("L_bunpu_%02d", i)};
        Unk_14aad40_Result* pane = self->Unk_Find(parts.Pane());
        if (!pane)
            return;
        pane->field_58 |= 1;
        u64 anime = parts.Anime("L_weather_00_weather_ptn");
        Unk_e83430_call(reinterpret_cast<const Unk_e83430*>(self->field_100), &anime);
        Unk_e83930(reinterpret_cast<Unk_23f4760*>(self->field_100), anime, 0.0f);
        pane->field_30 = self->Unk_At(i).field_68->field_30;
        pane->field_58 |= 0x10;
    }
}

// 0x7101448c80
void Unk_1448c80(void* a0, u64 a1) {
    Unk_1446d20_View* self = static_cast<Unk_1446d20_View*>(a0);
    for (s32 i = 0; i < 60; ++i) {
        if (self->field_888[i].field_0 != a1)
            continue;
        Unk_1446d20_Item& item = self->Unk_At(i);
        Unk_1446d20_Spot* spot = item.field_68->field_28->field_8;
        for (u32 k = 0; k < 4; ++k) {
            Unk_12b1550_Parts parts = {Unk_12b1550_Name("L_pokemon_%02d", k)};
            u64 key = parts.Pane();
            Unk_14aad40_Result* pane = Unk_14aad40(self->field_2b0, key);
            Unk_1446d20_Vec position = spot->field_28;
            position.x += item.field_68->field_30.x;
            position.y += item.field_68->field_30.y;
            pane->field_30 = position;
            pane->field_58 |= 0x10;
            spot = spot->field_8;
        }
        return;
    }
}
