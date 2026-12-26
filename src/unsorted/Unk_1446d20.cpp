// Scope: common
//
// A map view with up to 60 places (0x7101448c80 and its neighbours): sets the weather icon of each,
// marks where one is, and places the four Pokemon seen there, in a random order for one. The panes
// and animations are found by names made at run time (Unk_12b1550.h). Placeholder names: rename
// once the class is known.
#include <algorithm>
#include <array>
#include <random>

#include "pkmn/version.h"
#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_12b1550.h"
#include "unsorted/Unk_add740_Callable.h"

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

namespace pkmn {
u8 GetVersion();
}  // namespace pkmn

struct Unk_24ba4e0_Data {
    u8 _0[0x1b8];
    Unk_239a418_Ref<Unk_239a418> field_1b8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_1b8, 0x1b8);
extern Unk_24ba4e0_Data* Unk_24ba4e0;

struct Unk_11061e0;
struct Unk_11061e0_arg1;
void Unk_11061e0_set(Unk_11061e0*, const Unk_11061e0_arg1*);
void Unk_14ab040(u64 parts, const u64& key, bool visible);
s32 Unk_135a760(void* flags, u64 key);
u64 Unk_14434a0(void* table, u32 work);
struct Unk_e7eb10_Object {
    u8 _0[0x60];
    Unk_239a418_Ref<Unk_239a418> field_60;
};
class Unk_1447eb0_Object : public Unk_239a418 {
public:
    Unk_239a418_Ref<Unk_239a418> field_60;
};
Unk_239a418_Ref<Unk_1447eb0_Object> Unk_e7eb10(u64 owner, u32 id);
void Unk_8f19b0(void* panes,
                const u64& pane,
                Unk_239a418_Ref<Unk_239a418> texts,
                const u64& text,
                u32);
u64 Unk_1449f30(void* pictures, u16 number, Unk_add740_Callable then);

// A node made as a copy of another by the constructor at 0x71011061e0.
struct Unk_1447eb0_Node {
    explicit Unk_1447eb0_Node(const Unk_1106320_Node& from) {
        Unk_11061e0_set(reinterpret_cast<Unk_11061e0*>(node),
                        reinterpret_cast<const Unk_11061e0_arg1*>(&from));
    }
    Unk_1447eb0_Node(const Unk_1447eb0_Node& from) : Unk_1447eb0_Node(from.Get()) {}
    const Unk_1106320_Node& Get() const { return *reinterpret_cast<const Unk_1106320_Node*>(node); }
    Unk_1106320_Node& Get() { return *reinterpret_cast<Unk_1106320_Node*>(node); }
    alignas(8) u8 node[sizeof(Unk_1106320_Node)];
};
static inline Unk_1106320_Node Unk_RowOf(const Unk_1106320_Node& list, s32 index) {
    return list.Unk_1106320(index);
}

// The table of destinations.
struct Unk_1447eb0_Table {
    explicit Unk_1447eb0_Table(Unk_1447eb0_Node from) : node(from) {}
    Unk_1106320_Node& Get() { return node.Get(); }
    Unk_1447eb0_Node node;
};

// The view with what else this one reads.
struct Unk_1447eb0_Owner {
    u8 _0[0xb0];
    u64 field_b0;
};
struct Unk_1447eb0_View {
    u8 _0[0x60];
    Unk_1447eb0_Owner* field_60;
    u8 _68[0x100 - 0x68];
    u8 field_100[0x1b0];
    Unk_239a418_Ref<Unk_239a418> field_2b0;
    u8 _2b8[0x870 - 0x2b8];
    Unk_1106320_Node field_870;  // the destinations' document
    u8 _880[0x8];
    Unk_1446d20_Item field_888[60];
    u8 _24a8[0x2e59 - 0x24a8];
    bool field_2e59;  // a picture is shown
    u8 _2e5a[0x3198 - 0x2e5a];
    void* field_3198;
    const Unk_1446d20_Item& Unk_At(u32 i) const { return field_888[i]; }
    u8 _31a0[0x31b8 - 0x31a0];
    s8 field_31b8;
};
PKMN_OFFSET_ASSERT(Unk_1447eb0_View, field_60, 0x60);
PKMN_OFFSET_ASSERT(Unk_1447eb0_View, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_1447eb0_View, field_870, 0x870);
PKMN_OFFSET_ASSERT(Unk_1447eb0_View, field_888, 0x888);
PKMN_OFFSET_ASSERT(Unk_1447eb0_View, field_2e59, 0x2e59);
PKMN_OFFSET_ASSERT(Unk_1447eb0_View, field_3198, 0x3198);
PKMN_OFFSET_ASSERT(Unk_1447eb0_View, field_31b8, 0x31b8);

inline void Unk_1447eb0_ShowOf(Unk_239a418_Ref<Unk_239a418> parts, const u64& pane, bool shown) {
    Unk_14ab040(reinterpret_cast<u64>(parts.m_ptr), pane, shown);
}
inline void Unk_1447eb0_Show(Unk_1447eb0_View* self, const u64& pane, bool shown) {
    Unk_1447eb0_ShowOf(self->field_2b0, pane, shown);
}

// Shows where the player is going: the destination's name, its mark, the cursor on its place and
// its picture.
// 0x7101447eb0
void Unk_1447eb0(void* a0) {
    Unk_1447eb0_View* self = static_cast<Unk_1447eb0_View*>(a0);
    Unk_239a418_Ref<Unk_239a418> flags = Unk_24ba4e0->field_1b8;
    const Unk_1106320_Node list = self->field_870.Unk_11063e0("DestinationDataList");
    const u64 mark = 0xc2728d771b2df8b8;
    const u64 label = 0x6d9df8717a38076a;
    const u64 cursor = 0x9e1db376fe2e9b11;
    Unk_1447eb0_Show(self, mark, false);
    Unk_1447eb0_Show(self, cursor, false);
    const s32 work = Unk_135a760(flags.m_ptr, 0x2fb825f2c4f35c2e);
    for (u16 i = 0; Unk_1106280(list) > i; ++i) {
        if (work != Unk_RowOf(list, i).Unk_11063e0("workId").Unk_11065b0(0))
            continue;
        Unk_239a418_Ref<Unk_239a418> texts =
            Unk_e7eb10(self->field_60->field_b0, 2).m_ptr->field_60;
        Unk_1447eb0_Table table(Unk_1447eb0_Node(self->field_870));
        Unk_8f19b0(self->field_100, label, texts, Unk_14434a0(&table.Get(), work), 10);
        Unk_1447eb0_Show(self, mark, true);
        Unk_1447eb0_Show(self, cursor, true);
        const u64 place = Unk_1106cd0(Unk_RowOf(list, i).Unk_11063e0("zoneHash"), 0);
        if (place != 0xaf670d4c860758cf) {
            for (u16 k = 0; k < 60; ++k) {
                if (self->Unk_At(k).field_0 != place)
                    continue;
                const Unk_1446d20_Vec at = self->Unk_At(k).field_68->field_30;
                Unk_14aad40_Result* moved = Unk_14aad40(
                    reinterpret_cast<const Unk_14aaec0_Parts*>(self->field_2b0.m_ptr), cursor);
                moved->field_30 = at;
                moved->field_58 |= 0x10;
                const s32 picture = Unk_RowOf(list, i).Unk_11063e0("screenShotId").Unk_11065b0(0);
                const s32 other = Unk_RowOf(list, i).Unk_11063e0("screenShotId_T").Unk_11065b0(0);
                const s32 shown = pkmn::GetVersion() == 0x2d && other != -1 ? other : picture;
                if (shown >= 0) {
                    self->field_2e59 = true;
                    Unk_1449f30(self->field_3198, shown, Unk_add740_Callable());
                }
                self->field_31b8 = k;
                break;
            }
        }
    }
}
