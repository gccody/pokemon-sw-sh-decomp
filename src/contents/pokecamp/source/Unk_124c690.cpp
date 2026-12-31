// Scope: common
//
// The state of the camp's cooking in which ingredients are chosen from the bag: how it starts (its
// views by their names, and what's called when something is picked), and what its buttons do for
// what's chosen so far. Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_add740_Callable.h"
#include "unsorted/Unk_bag_app.h"

struct Unk_7a3810;
struct Unk_1251180_Callable;
struct Unk_1251230;
struct Unk_1251230_arg1;
struct Unk_1251240;
struct Unk_1251240_arg1;
struct Unk_1251300;
struct Unk_1251300_arg1;
struct Unk_1251310;
struct Unk_1251310_arg1;
struct Unk_1251450;
struct Unk_1251450_arg1;
struct Unk_1251460;
struct Unk_1251460_arg1;
struct Unk_12515b0;
struct Unk_12515b0_arg1;
struct Unk_12515c0;
struct Unk_12515c0_arg1;
struct Unk_1252e80;
struct Unk_1252e80_arg1;
struct Unk_1252e90;
struct Unk_1252e90_arg1;

// The view "BagViewIngredientsEffect" (vtable 0x7102426be8).
class Unk_2426be8;
extern template Unk_2426be8* Unk_a7bb80_Views::Unk_a7bb80<Unk_2426be8>(const Unk_5cfaf0_Name&);

// The view "BagViewTop", as this file uses it.
struct Unk_124c690_Top {
    u32 Unk_Page() const { return field_64c[field_640]; }

    u8 _0[0x640];
    s32 field_640;
    u8 _644[0x64c - 0x644];
    u32 field_64c[(0x790 - 0x64c) / 4];
    Unk_add740_Callable field_790;
};
PKMN_OFFSET_ASSERT(Unk_124c690_Top, field_640, 0x640);
PKMN_OFFSET_ASSERT(Unk_124c690_Top, field_64c, 0x64c);
PKMN_OFFSET_ASSERT(Unk_124c690_Top, field_790, 0x790);

// The camp's list of what's picked.
struct Unk_124c690_Picks {
    u8 _0[0x190];
    Unk_add740_Callable field_190;
    Unk_add740_Callable field_210;
    u8 _290[0x410 - 0x290];
    void* field_410;
    u8 _418[0x44c - 0x418];
    bool field_44c;
    u8 _44d[0x460 - 0x44d];
    Unk_add740_Callable field_460;
    bool field_4e0;
};
PKMN_OFFSET_ASSERT(Unk_124c690_Picks, field_190, 0x190);
PKMN_OFFSET_ASSERT(Unk_124c690_Picks, field_410, 0x410);
PKMN_OFFSET_ASSERT(Unk_124c690_Picks, field_44c, 0x44c);
PKMN_OFFSET_ASSERT(Unk_124c690_Picks, field_460, 0x460);
PKMN_OFFSET_ASSERT(Unk_124c690_Picks, field_4e0, 0x4e0);

// The camp's frame.
class Unk_2426780 : public Unk_239a418 {
public:
    static const Unk_239a418_Type* Unk_GetType();

    u8 _60[0x98 - 0x60];
    Unk_124c690_Picks* field_98;
};
PKMN_OFFSET_ASSERT(Unk_2426780, field_98, 0x98);

// The bag.
class Unk_2432458 : public Unk_239a418 {};
struct Unk_24ba4e0_Data {
    u8 _0[0x1d8];
    Unk_239a418_Ref<Unk_2432458> field_1d8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_1d8, 0x1d8);
extern Unk_24ba4e0_Data* Unk_24ba4e0;

// What the top view tells about its buttons: a message for each, by its hash.
struct Unk_7a2e30_Guide {
    u32 field_0 = 3;
    u64 field_8 = Unk_5cfaf0_Name::Hash("msg_ui_pokecamp_cooking_30_02");
    u64 field_10 = Unk_5cfaf0_Name::Hash("");
    u64 field_18 = Unk_5cfaf0_Name::Hash("msg_ui_pokecamp_cooking_30_12");
    u64 field_20 = Unk_5cfaf0_Name::Hash("msg_ui_pokecamp_cooking_30_13");
};
PKMN_SIZE_ASSERT(Unk_7a2e30_Guide, 0x28);

u32 Unk_786a40(u32 item, u32 field);
u32 Unk_1366cd0(Unk_2432458* bag, s32 kind);

// How many things of the kind of item 0x4f0 the bag has.
inline u32 Unk_CountKind() {
    const Unk_239a418_Ref<Unk_2432458> bag(Unk_24ba4e0->field_1d8);
    return Unk_1366cd0(bag.m_ptr, Unk_786a40(0x4f0, 0xe));
}

struct Unk_124c690_Self {
    Unk_124c690_Picks* Unk_Picks() const {
        return Unk_DynamicCast<Unk_2426780>(Unk_HandleObject(field_68))->field_98;
    }
    // How many ingredients are chosen.
    s32 Unk_Count() const {
        s32 count = 0;
        for (u32 item : field_98) {
            if (item != 0)
                ++count;
        }
        return count;
    }
    bool Unk_HasMain() const { return Unk_CountKind() != 0 || field_cc != -1; }

    u8 _0[0x60];
    Unk_239a418_Ref<Unk_239a418> field_60;
    Unk_239a418_Ref<Unk_239a418> field_68;
    Unk_d0c0_String field_70;
    Unk_124c690_Top* field_78;
    Unk_23a9048* field_80;
    Unk_2426be8* field_88;
    Unk_23f6218* field_90;
    u32 field_98[10];
    u8 _c0[0xcc - 0xc0];
    s32 field_cc;
    Unk_add740_Callable field_d0;
    u8 _150[0x55c - 0x150];
    u32 field_55c;  // what the first button does
    u32 field_560;  // what the second does
    u8 _564[0x570 - 0x564];
    u32 field_570;
};
PKMN_OFFSET_ASSERT(Unk_124c690_Self, field_78, 0x78);
PKMN_OFFSET_ASSERT(Unk_124c690_Self, field_d0, 0xd0);
PKMN_OFFSET_ASSERT(Unk_124c690_Self, field_cc, 0xcc);
PKMN_OFFSET_ASSERT(Unk_124c690_Self, field_55c, 0x55c);
PKMN_OFFSET_ASSERT(Unk_124c690_Self, field_570, 0x570);

void Unk_79f3d0(void* view);
void Unk_7a0060(void* view, bool shown);
void Unk_7a2e30(void* view, void* guide);
void Unk_7a3620(void* view);
void Unk_7a3810_call(const Unk_7a3810* view, bool value);
void Unk_7aa420(void* view);
void Unk_7aa9d0(void* view, u32 value);
void Unk_7aaa50(void* view, u32 value);
void Unk_eb6230(Unk_e807f0* view, u32 arg);
u32 Unk_117a6c0(void* players);
void Unk_124a7a0(void* view);
void Unk_124a7f0(void* view, u32 value);
void Unk_124ac00(void* view, u32 shown);
void Unk_124ac80(void* view, void* messages, void* key);  // a reference by value
void Unk_124cd60(void* self);

#define UNK_LOCAL __attribute__((visibility("hidden")))
// The callables' functions.
void Unk_1251180(const Unk_1251180_Callable* self, u32&& price, u32&& count) UNK_LOCAL;
void Unk_1251220_update() UNK_LOCAL;
void Unk_1251230_set(const Unk_1251230* self, Unk_1251230_arg1* value) UNK_LOCAL;
void Unk_1251240_set(const Unk_1251240* self, Unk_1251240_arg1* value) UNK_LOCAL;
void Unk_1251250(void* self) UNK_LOCAL;
void Unk_12512f0_update() UNK_LOCAL;
void Unk_1251300_set(const Unk_1251300* self, Unk_1251300_arg1* value) UNK_LOCAL;
void Unk_1251310_set(const Unk_1251310* self, Unk_1251310_arg1* value) UNK_LOCAL;
void Unk_1251320(void* self) UNK_LOCAL;
void Unk_1251440_update() UNK_LOCAL;
void Unk_1251450_set(const Unk_1251450* self, Unk_1251450_arg1* value) UNK_LOCAL;
void Unk_1251460_set(const Unk_1251460* self, Unk_1251460_arg1* value) UNK_LOCAL;
void Unk_1251470(void* self, f64 value) UNK_LOCAL;
void Unk_12515a0_update() UNK_LOCAL;
void Unk_12515b0_set(const Unk_12515b0* self, Unk_12515b0_arg1* value) UNK_LOCAL;
void Unk_12515c0_set(const Unk_12515c0* self, Unk_12515c0_arg1* value) UNK_LOCAL;
void Unk_1252e40(void* self) UNK_LOCAL;
void Unk_1252e70_update() UNK_LOCAL;
void Unk_1252e80_set(const Unk_1252e80* self, Unk_1252e80_arg1* value) UNK_LOCAL;
void Unk_1252e90_set(const Unk_1252e90* self, Unk_1252e90_arg1* value) UNK_LOCAL;

inline Unk_23f41d0* Unk_FrameOf(const Unk_124c690_Self* self) {
    return Unk_DynamicCast<Unk_23f41d0>(Unk_HandleObject(self->field_60));
}
inline Unk_a7bb80_Views* Unk_ViewsOf(const Unk_124c690_Self* self) {
    return Unk_FrameOf(self)->field_548;
}

// 0x710124c690 (Shield 0x710124c6c0)
void Unk_124c690(Unk_124c690_Self* self) {
    self->field_70 = Unk_d0c0_String("BagStateSelectIngredients");
    Unk_23a8bd8* top = Unk_ViewsOf(self)->Unk_a7bb80<Unk_23a8bd8>("BagViewTop");
    self->field_78 = reinterpret_cast<Unk_124c690_Top*>(top);
    Unk_2426be8* effect = Unk_ViewsOf(self)->Unk_a7bb80<Unk_2426be8>("BagViewIngredientsEffect");
    self->field_88 = effect;
    Unk_23a9048* shop = Unk_ViewsOf(self)->Unk_a7bb80<Unk_23a9048>("BagViewShop");
    self->field_80 = shop;
    Unk_23f6218* message = Unk_ViewsOf(self)->Unk_a7bb80<Unk_23f6218>("MsgWindowView");
    self->field_90 = message;
    Unk_124c690_Picks* picks = self->Unk_Picks();
    Unk_79f3d0(self->field_78);
    Unk_add740_Callable& listener = self->field_78->field_790;
    const Unk_add740_Callable::Dispose old = listener.field_0.field_8;
    const Unk_add740_Callable priced(self, &Unk_1251180, &Unk_1251220_update, &Unk_1251230_set,
                                     &Unk_1251240_set);
    listener.Assign(old, priced);
    Unk_7a0060(self->field_78, false);
    Unk_124cd60(self);
    Unk_7aaa50(self->field_80, 0);
    Unk_7aa9d0(self->field_80, 0);
    Unk_e806b0(reinterpret_cast<Unk_23f4660*>(self->field_80), true, true);
    Unk_eb6230(reinterpret_cast<Unk_e807f0*>(self->field_80), 2);
    Unk_7aa420(self->field_80);
    Unk_7a3620(self->field_78);
    Unk_7a3810_call(reinterpret_cast<const Unk_7a3810*>(self->field_78), false);
    Unk_124a7a0(self->field_88);
    Unk_124a7f0(self->field_88, static_cast<s32>(Unk_117a6c0(picks->field_410)) > 1);
    if (self->field_570 == 4)
        Unk_7a3810_call(reinterpret_cast<const Unk_7a3810*>(self->field_78), false);
    self->field_d0.Unk_Take(self, &Unk_1252e40, &Unk_1252e70_update, &Unk_1252e80_set,
                            &Unk_1252e90_set);
    self->field_570 = 0;
    picks->field_190.Unk_Take(self, &Unk_1251250, &Unk_12512f0_update, &Unk_1251300_set,
                              &Unk_1251310_set);
    picks->field_210.Unk_Take(self, &Unk_1251320, &Unk_1251440_update, &Unk_1251450_set,
                              &Unk_1251460_set);
    picks->field_460.Unk_Take(self, &Unk_1251470, &Unk_12515a0_update, &Unk_12515b0_set,
                              &Unk_12515c0_set);
}

// The message for what the first button does.
inline u64 Unk_FirstButton(u32 way) {
    switch (way) {
        case 1:
            return Unk_5cfaf0_Name::Hash("msg_ui_pokecamp_cooking_30_03");
        case 2:
            return Unk_5cfaf0_Name::Hash("msg_ui_pokecamp_cooking_30_04");
        case 3:
            return Unk_5cfaf0_Name::Hash("msg_ui_pokecamp_cooking_30_01");
        default:
            return Unk_5cfaf0_Name::Hash("");
    }
}

// Works out what the two buttons do now, and shows it.
// 0x710124cd60 (Shield 0x710124cd90)
void Unk_124cd60(void* a0) {
    Unk_124c690_Self* self = static_cast<Unk_124c690_Self*>(a0);
    self->field_55c = 0;
    self->field_560 = 0;
    const s32 players = Unk_117a6c0(self->Unk_Picks()->field_410);
    bool ready = true;
    if (self->field_78->Unk_Page() == 3 && self->Unk_HasMain())
        ready = self->Unk_Picks()->field_44c;
    if (ready & (players < 2))
        self->field_55c = 1;
    if (self->field_78->Unk_Page() == 3) {
        if (self->Unk_Count() > 0)
            self->field_55c = 2;
        else if (self->Unk_Picks()->field_4e0 && self->Unk_HasMain() &&
                 !self->Unk_Picks()->field_44c)
            self->field_55c = 3;
    }
    if (self->field_78->Unk_Page() == 3) {
        if (self->Unk_Count() > 0)
            self->field_560 = 2;
    } else {
        self->field_560 = 1;
    }
    Unk_7a2e30_Guide guide;
    guide.field_10 = Unk_FirstButton(self->field_55c);
    Unk_7a2e30(self->field_78, &guide);
    switch (self->field_560) {
        case 0:
            Unk_124ac00(self->field_88, 0);
            break;
        case 1:
            Unk_124ac00(self->field_88, 1);
            Unk_124ac80(self->field_88,
                        Unk_ByValue(Unk_239a418_Ref<Unk_239a418>(
                            Unk_e7eb10(Unk_FrameOf(self)->field_b8, 3).m_ptr->field_60)),
                        const_cast<char*>("msg_ui_pokecamp_cooking_31_01"));
            break;
        case 2:
            Unk_124ac00(self->field_88, 1);
            Unk_124ac80(self->field_88,
                        Unk_ByValue(Unk_239a418_Ref<Unk_239a418>(
                            Unk_e7eb10(Unk_FrameOf(self)->field_b8, 3).m_ptr->field_60)),
                        const_cast<char*>("msg_ui_pokecamp_cooking_31_02"));
            break;
    }
}
