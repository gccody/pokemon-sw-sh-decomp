// Scope: common
//
// A map view with up to 60 places (0x7101448c80 and its neighbours): sets the weather icon of each,
// marks where one is, and places the four Pokemon seen there, in a random order for one. The panes
// and animations are found by names made at run time (Unk_12b1550.h). Placeholder names: rename
// once the class is known.
#include <algorithm>
#include <array>
#include <random>

#include "unsorted/Unk_12b1550.h"

// Placeholders: the signatures are what the calls pass.
struct Unk_14aaec0_Parts;
struct Unk_23f4760;
struct Unk_e83430;
void Unk_e83430_call(const Unk_e83430*, void*);
bool Unk_e83930(Unk_23f4760* self, const u64& key, f32 frame);
s32 Unk_d62e30(u64);
void* Unk_8f3180(void* parts, void* key);
void Unk_14ba7b0(void* picture, u64 object, u64 pane, u32);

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
    u64 field_70;  // its pane
};
static_assert(sizeof(Unk_1446d20_Item) == 0x78, "Unk_1446d20_Item");

// A Pokemon's picture.
struct Unk_1446d20_Picture {
    u8 _0[0x3e0];
};

// The map and the cursor (Unk_1443210.cpp).
struct Unk_1446d20_Scroll {
    // Stops, and tells who asked.
    void Unk_Stop() {
        field_270 = 0;
        field_64 = 0;
        if (field_f0)
            field_f0(field_110);
    }

    u8 _0[0x64];
    u16 field_64;
    u8 _66[0xf0 - 0x66];
    void (*field_f0)(void*);
    u8 _f8[0x18];
    u8 field_110[0x160];
    u32 field_270;
};
PKMN_OFFSET_ASSERT(Unk_1446d20_Scroll, field_64, 0x64);
PKMN_OFFSET_ASSERT(Unk_1446d20_Scroll, field_f0, 0xf0);
PKMN_OFFSET_ASSERT(Unk_1446d20_Scroll, field_110, 0x110);
PKMN_OFFSET_ASSERT(Unk_1446d20_Scroll, field_270, 0x270);

struct Unk_1446d20_View {
    Unk_1446d20_Item& Unk_At(u32 index) { return field_888[index]; }
    Unk_14aad40_Result* Unk_Find(u64 key) { return Unk_14aad40(field_2b0, key); }

    void* Unk_FindPicture(u64 key) {
        return Unk_8f3180(const_cast<Unk_14aaec0_Parts*>(field_2b0), &key);
    }

    u64 field_0;
    u64 field_8;
    u8 _10[0xf0];
    u8 field_100[0x1b0];
    const Unk_14aaec0_Parts* field_2b0;
    u8 _2b8[0x4c8 - 0x2b8];
    Unk_1446d20_Picture* field_4c8;  // the four Pokemon's
    u8 _4d0[0x5d0 - 0x4d0];
    Unk_1446d20_Scroll field_5d0;
    u8 _848[0x880 - 0x848];
    u16 field_880;  // the place that's shown
    Unk_1446d20_Item field_888[60];
    u8 _24a8[0x31b8 - 0x24a8];
    s8 field_31b8;  // the place that's chosen, or -1
};
PKMN_OFFSET_ASSERT(Unk_1446d20_View, field_31b8, 0x31b8);
PKMN_OFFSET_ASSERT(Unk_1446d20_View, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1446d20_View, field_4c8, 0x4c8);
PKMN_OFFSET_ASSERT(Unk_1446d20_View, field_880, 0x880);
PKMN_OFFSET_ASSERT(Unk_1446d20_View, field_888, 0x888);

// The Pokemon's animations (0x710243c100).
static const char* const Unk_Animations[] = {"keep", "keep_00", "keep_01", "keep_02"};

static inline void Unk_Play(const Unk_e83430* layout, u64 key) {
    Unk_e83430_call(layout, &key);
}

struct Unk_24ba5a8_Type {
    u8 _0[0x90];
    Unk_239a418_Ref<Unk_239a418> field_90;
};
PKMN_OFFSET_ASSERT(Unk_24ba5a8_Type, field_90, 0x90);
extern Unk_24ba5a8_Type* Unk_24ba5a8;
u64 Unk_d25c50();
u64 Unk_e90870(void* table, void* name);
void Unk_1443380(void* scroll, void* parts, u64 pane, bool side);

// A place's name, hashed.
struct Unk_14462a0_Name {
    u64 field_0;
};

inline void Unk_ShowAround(void* scroll, Unk_239a418_Ref2<Unk_239a418> parts, u64 pane, bool side) {
    Unk_1443380(scroll, &parts, pane, side);
}

// 0x71014462a0
// Shows the map where the player is, and marks the place.
void Unk_14462a0(Unk_1446d20_View* self, bool side) {
    Unk_14462a0_Name name = {Unk_d25c50()};
    Unk_14462a0_Name found;
    {
        const Unk_239a418_Ref<Unk_239a418> table(Unk_24ba5a8->field_90.m_ptr);
        found.field_0 = Unk_e90870(table.m_ptr, &name);
    }
    const Unk_14462a0_Name place = found.field_0 == 0xcbf29ce484222645 ? name : found;
    for (u16 i = 0; i < 60; ++i) {
        const u64 key = self->field_888[i].field_0;
        if (key == 0xaf670d4c860758cf)
            break;
        if (key != place.field_0)
            continue;
        Unk_ShowAround(&self->field_5d0,
                       reinterpret_cast<const Unk_239a418_Ref2<Unk_239a418>&>(self->field_2b0),
                       self->field_888[i].field_70, side);
        self->field_880 = i;
        const u64 mark = 0x4f9df3c354ab690d;
        Unk_14aad40_Result* pane = Unk_14aad40(self->field_2b0, mark);
        pane->field_30 = self->field_888[self->field_880].field_68->field_30;
        pane->field_58 |= 0x10;
    }
}

// 0x7101446460
// Shows the four Pokemon of the place, each with another animation.
void Unk_1446460(void* a0) {
    Unk_1446d20_View* self = static_cast<Unk_1446d20_View*>(a0);
    Unk_1446d20_Spot* spot = self->Unk_At(self->field_880).field_68->field_28->field_8;
    const Unk_e83430* layout = reinterpret_cast<const Unk_e83430*>(self->field_100);
    Unk_1446d20_Picture* pictures = self->field_4c8;
    std::array<u8, 4> order;
    std::iota(order.begin(), order.end(), 0);
    std::random_device device;
    std::mt19937 engine(device());
    std::shuffle(order.begin(), order.end(), engine);
    for (u32 i = 0; i < 4; ++i) {
        Unk_12b1550_Parts parts = {Unk_12b1550_Name("L_pokemon_%02d", i)};
        Unk_Play(layout, parts.Anime(Unk_Animations[order[i]]));
        Unk_14aad40_Result* pane = self->Unk_Find(parts.Pane());
        void* picture = self->Unk_FindPicture(parts.Pane("P_icon_pokemon_00"));
        Unk_14ba7b0(&pictures[i], self->field_8, reinterpret_cast<u64>(picture), 0);
        pane->field_58 &= ~1;
        Unk_1446d20_Vec position = spot->field_28;
        const Unk_1446d20_Vec origin = self->Unk_At(self->field_880).field_68->field_30;
        position.x += origin.x;
        position.y += origin.y;
        pane->field_58 |= 0x10;
        pane->field_30 = position;
        spot = spot->field_8;
    }
}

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

// 0x7101449b60
template std::ptrdiff_t std::uniform_int_distribution<std::ptrdiff_t>::operator()(
    std::mt19937&,
    const std::uniform_int_distribution<std::ptrdiff_t>::param_type&);

// 0x7101449cf0
template std::uint64_t std::__independent_bits_engine<std::mt19937, std::uint64_t>::__eval(
    std::true_type);

// Shows the map at the place with the name's hash.
static inline void Unk_ShowPlace(Unk_1446d20_View* self, u64 key, bool side) {
    for (u32 i = 0; i < 60; ++i) {
        if (self->field_888[i].field_0 == key) {
            Unk_ShowAround(&self->field_5d0,
                           reinterpret_cast<const Unk_239a418_Ref2<Unk_239a418>&>(self->field_2b0),
                           self->field_888[i].field_70, side);
            self->field_5d0.Unk_Stop();
            return;
        }
    }
}

// 0x7101448ba0
void Unk_1448ba0(void* a0, u64 a1, bool a2) {
    Unk_ShowPlace(static_cast<Unk_1446d20_View*>(a0), a1, a2);
}

// 0x7101449180
void Unk_1449180(void* a0) {
    Unk_1446d20_View* self = static_cast<Unk_1446d20_View*>(a0);
    if (self->field_31b8 < 0)
        return;
    Unk_ShowPlace(self, self->field_888[self->field_31b8].field_0, false);
}
