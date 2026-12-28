// Scope: common
//
// Three functions of a battle spot class on Unk_23c9470 (after Unk_23c9788's
// slots, src/unsorted/Unk_ad5f10.cpp, whose top menu grid they use too): the
// texts of the five buttons, and the grid's refresh and selection. Nothing
// calls them directly, so the class isn't known: they're written as free
// functions over Unk_23c9470, which declares the members they read.
// Placeholder names: rename once the class is known.
#include "unsorted/Unk_23c9470.h"

struct Unk_acf300;
void Unk_acf300_set(const Unk_acf300* self, bool value);

struct Unk_23a0e68;
u64 Unk_67bdb0_getField58(const Unk_23a0e68* self);

struct Unk_14e6d50;
struct Unk_14e6d50_Pair {
    u32 field_0;
    u32 field_4;
};
PKMN_SIZE_ASSERT(Unk_14e6d50_Pair, 0x8);
Unk_14e6d50_Pair Unk_14e6d50_split(const Unk_14e6d50* self);

void Unk_67d450(Unk_239a418* target, u64* hash, Unk_239a418* object);
void Unk_14e6550(u64 pane, void* cell, bool arg2, bool arg3);

// Sets the pane of that name (hashed) of the view's layout (its member at
// +0x100).
void Unk_e83ac0(void* self, const char* name, void* value, u32 kind);

// The grid pane of the layout: its slot 10 refreshes it.
class Unk_ad6300_Grid {
public:
    virtual void vf0();
    virtual void vf1();
    virtual void vf2();
    virtual void vf3();
    virtual void vf4();
    virtual void vf5();
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();
};

// The pane of that name of the view's layout.
Unk_ad6300_Grid* Unk_e840a0(Unk_23f4760* self, const char* name);

// The object at +0x5f8, as far as these functions read it: the message the
// texts are taken from (+0x2e8).
class Unk_ad6300_5f8 : public Unk_239a418 {
public:
    Unk_239a418_Ref2<Unk_239a418> Unk_GetMessage() const {
        return Unk_239a418_Ref2<Unk_239a418>(field_2e8);
    }

    u8 _60[0x2e8 - 0x60];
    Unk_239a418_Ref<Unk_239a418> field_2e8;
};
PKMN_OFFSET_ASSERT(Unk_ad6300_5f8, field_2e8, 0x2e8);

// A cell of the grid (column, row).
struct Unk_ad6300_Cell {
    u32 field_0;
    u32 field_4;
};
PKMN_SIZE_ASSERT(Unk_ad6300_Cell, 0x8);

static inline Unk_ad6300_5f8* Unk_ad6300_Owner(Unk_23c9470* self) {
    return static_cast<Unk_ad6300_5f8*>(self->field_5f8.m_ptr);
}

// Sets a text of the message by its hash.
static inline void Unk_ad6300_SetText(Unk_23c9470* self, u64 text) {
    Unk_239a418* target = self->field_5e0.m_ptr;
    u64 hash = text;
    Unk_67d450(target, &hash, Unk_ad6300_Owner(self)->Unk_GetMessage().Get());
}

// Puts the message in the pane of that name.
static inline void Unk_ad6300_SetPane(Unk_23c9470* self, const char* pane) {
    Unk_e83ac0(&self->field_100, pane,
               reinterpret_cast<void*>(Unk_67bdb0_getField58(reinterpret_cast<const Unk_23a0e68*>(
                   Unk_ad6300_Owner(self)->Unk_GetMessage().Get()))),
               10);
}

// 0x7100ad6300
void Unk_ad6300(Unk_23c9470* self) {
    Unk_ad6300_SetText(self, 0xe191bc648c1fb5c2);
    Unk_ad6300_SetPane(self, "pane_L_btlspot_button_00_T_button_l_00");
    Unk_ad6300_SetText(self, 0xe191bb648c1fb40f);
    Unk_ad6300_SetPane(self, "pane_L_btlspot_button_01_T_button_l_00");
    Unk_ad6300_SetText(self, 0xe191ba648c1fb25c);
    Unk_ad6300_SetPane(self, "pane_L_btlspot_button_02_T_button_s_00");
    Unk_ad6300_SetText(self, 0xe191b9648c1fb0a9);
    Unk_ad6300_SetPane(self, "pane_L_btlspot_button_03_T_button_s_00");
    Unk_ad6300_SetText(self, 0xe191b8648c1faef6);
    Unk_ad6300_SetPane(self, "pane_L_btlspot_button_04_T_button_s_00");
}

// 0x7100ad67c0
void Unk_ad67c0(Unk_23c9470* self) {
    Unk_14e6d50_split(
        reinterpret_cast<const Unk_14e6d50*>(Unk_e840a0(&self->field_100, "grid_TopMenu")));
}

// 0x7100ad67e0
void Unk_ad67e0(Unk_23c9470* self) {
    Unk_ad6300_Grid* grid = Unk_e840a0(&self->field_100, "grid_TopMenu");
    Unk_ad6300_Cell cell = {0, 0};
    Unk_14e6550(reinterpret_cast<u64>(grid), &cell, 1, 0);
    Unk_acf300_set(reinterpret_cast<const Unk_acf300*>(self), true);
    Unk_e840a0(&self->field_100, "grid_TopMenu")->vf10();
}
