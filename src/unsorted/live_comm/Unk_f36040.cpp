// Scope: common
//
// A view of live communication with a list of icons, each with a message of its own
// ("player_icon_table", 0x7100f36fb0): its list and the buttons of its cells. Placeholder names:
// rename once the class is known.
#include "gflib3/Unk_239a418.h"
#include "unsorted/Unk_1106320.h"
#include "unsorted/Unk_7a4ba0.h"
#include "unsorted/Unk_e83e60.h"
#include "unsorted/Unk_e84250_Node.h"
#include "unsorted/live_comm/Unk_f38cc0.h"

struct Unk_136b770;
struct Unk_f37160;
struct Unk_f37160_arg1;
struct Unk_f37170;
struct Unk_f37170_arg1;
struct Unk_f372e0;
struct Unk_f372e0_arg1;
struct Unk_f372f0;
struct Unk_f372f0_arg1;
struct Unk_f37470;
struct Unk_f37470_arg1;
struct Unk_f37480;
struct Unk_f37480_arg1;

// The view's list, by the layers its functions know it as.
struct Unk_14f1840 : Unk_239a418 {
    virtual void vf6();
    virtual void vf7();
    virtual void vf8();
    virtual void vf9();
    virtual void vf10();

    u8 _60[0xc0 - 0x60];
    Unk_add740_Callable field_c0;
    u8 _140[0x80];
    Unk_add740_Callable field_1c0;
    Unk_add740_Callable field_240;
    u8 _2c0[0x4e2];
    bool field_7a2;
};
PKMN_OFFSET_ASSERT(Unk_14f1840, field_c0, 0xc0);
PKMN_OFFSET_ASSERT(Unk_14f1840, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_14f1840, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_14f1840, field_7a2, 0x7a2);
struct Unk_14f1850 {
    Unk_14f1840 field_0;
};
struct Unk_f36040_List {
    Unk_14f1840* Get() { return &field_0.field_0; }

    Unk_14f1850 field_0;
};

struct Unk_f36040_Self {
    u8 _0[0x8];
    Unk_239a418_Allocator* field_8;
    u8 _10[0x60 - 0x10];
    Unk_e83e60_Scene* field_60;
    u8 _68[0x100 - 0x68];
    u8 field_100[0x2b0 - 0x100];
    Unk_239a418_Ref<Unk_f38cc0_Parts> field_2b0;
    u8 _2b8[0x5d8 - 0x2b8];
    u64 field_5d8;
    u64 field_5e0;
    Unk_f36040_List* field_5e8;
    Unk_239a418_Ref<Unk_7a4ba0_List> field_5f0;
    u8 _5f8[0x600 - 0x5f8];
    Unk_1106320_Node field_600;
};
PKMN_OFFSET_ASSERT(Unk_f36040_Self, field_2b0, 0x2b0);
PKMN_OFFSET_ASSERT(Unk_f36040_Self, field_5d8, 0x5d8);
PKMN_OFFSET_ASSERT(Unk_f36040_Self, field_5f0, 0x5f0);
PKMN_OFFSET_ASSERT(Unk_f36040_Self, field_600, 0x600);

// The buttons of the list's cells: their names.
struct Unk_23fc9f8_Entry {
    u64 field_0[5];
};
extern const Unk_23fc9f8_Entry Unk_23fc9f8[40];

struct Unk_24ba4e0_Data {
    u8 _0[0x1e8];
    Unk_239a418_Ref<Unk_239a418> field_1e8;
};
PKMN_OFFSET_ASSERT(Unk_24ba4e0_Data, field_1e8, 0x1e8);
extern Unk_24ba4e0_Data* Unk_24ba4e0;

u32 Unk_136b770_getField12c(const Unk_136b770*);
void Unk_14edac0(void*);
void Unk_14eead0(void*, u32, u32);
void Unk_14f1840_set(Unk_14f1840*, u32, bool);
void Unk_14f1850_setField79c(Unk_14f1850*, u32);
void Unk_14f1870(void*, void*);
Unk_7a4ba0_Maker Unk_149f4e0;

UNK_LOCAL void Unk_f36fb0(void* captured, const s32* index);
UNK_LOCAL void Unk_f37150_update();
UNK_LOCAL void Unk_f37160_set(const Unk_f37160*, Unk_f37160_arg1*);
UNK_LOCAL void Unk_f37170_set(const Unk_f37170*, Unk_f37170_arg1*);
UNK_LOCAL void Unk_f37180(void*, void*, u64, void*);
UNK_LOCAL void Unk_f372d0_update();
UNK_LOCAL void Unk_f372e0_set(const Unk_f372e0*, Unk_f372e0_arg1*);
UNK_LOCAL void Unk_f372f0_set(const Unk_f372f0*, Unk_f372f0_arg1*);
UNK_LOCAL void Unk_f37300(void*, void*, u64, void*);
UNK_LOCAL void Unk_f37460_update();
UNK_LOCAL void Unk_f37470_set(const Unk_f37470*, Unk_f37470_arg1*);
UNK_LOCAL void Unk_f37480_set(const Unk_f37480*, Unk_f37480_arg1*);

// Holds a copy of a callable.
inline void Unk_f36040_Set(Unk_add740_Callable& to, const Unk_add740_Callable& from) {
    to.Assign(to.field_0.field_8, from);
}

// The view's list: what runs when it moves, when a cell is chosen and when one is shown.
// 0x7100f36040
void Unk_f36040(void* a0) {
    Unk_f36040_Self* self = static_cast<Unk_f36040_Self*>(a0);
    void* view = self->field_100;
    Unk_f36040_List* list =
        reinterpret_cast<Unk_f36040_List*>(Unk_e84250_Find(view, 0x970ffa262cc5f8b1));
    self->field_5e8 = list;
    const Unk_add740_Callable::Dispose movedOld = list->field_0.field_0.field_1c0.field_0.field_8;
    Unk_add740_Callable moved;
    moved.Unk_Take(self, Unk_f36fb0, Unk_f37150_update, Unk_f37160_set, Unk_f37170_set);
    list->field_0.field_0.field_1c0.Assign(movedOld, moved);
    list->field_0.field_0.field_7a2 = false;
    list = self->field_5e8;
    const Unk_add740_Callable::Dispose chosenOld = list->field_0.field_0.field_240.field_0.field_8;
    Unk_add740_Callable chosen;
    chosen.Unk_Take(self, Unk_f37180, Unk_f372d0_update, Unk_f372e0_set, Unk_f372f0_set);
    list->field_0.field_0.field_240.Assign(chosenOld, chosen);
    list = self->field_5e8;
    const Unk_add740_Callable::Dispose shownOld = list->field_0.field_0.field_c0.field_0.field_8;
    Unk_add740_Callable shown;
    shown.Unk_Take(self, Unk_f37300, Unk_f37460_update, Unk_f37470_set, Unk_f37480_set);
    list->field_0.field_0.field_c0.Assign(shownOld, shown);
    for (const Unk_23fc9f8_Entry& entry : Unk_23fc9f8) {
        Unk_e83e60_Object* button = Unk_e83e60(static_cast<Unk_23f4760*>(view), entry.field_0[2]);
        Unk_f36040_Set(button->field_150, Unk_add740_Callable(nullptr));
    }
}

void Unk_f365f0(void* a0);

inline void Unk_f36040_SetEntries(Unk_f36040_List* list,
                                  Unk_239a418_Ref2<Unk_7a4ba0_List> entries) {
    Unk_14f1870(list, &entries);
}

// An entry in the list for each icon.
// 0x7100f36390
void Unk_f36390(void* a0) {
    Unk_f36040_Self* self = static_cast<Unk_f36040_Self*>(a0);
    u32 room = 0x38;
    self->field_5f0 = Unk_7a4ba0_Make(Unk_149f4e0, self->field_8, room);
    for (u32 i = 0; i < static_cast<u32>(self->field_5f0.m_ptr->field_a0.m_capacity); ++i)
        Unk_7a4ba0_Append(self->field_5f0.m_ptr, i);
    Unk_f36040_SetEntries(self->field_5e8, self->field_5f0);
    Unk_14f1840_set(self->field_5e8->Get(), 0, false);
    Unk_14f1850_setField79c(&self->field_5e8->field_0, 0);
    Unk_14edac0(self->field_5e8);
    self->field_5e8->Get()->vf10();
    Unk_14e1a30(reinterpret_cast<u64>(self->field_5e8), true);
    Unk_14e1a30(self->field_5d8, true);
    Unk_14e1a30(self->field_5e0, true);
    Unk_f365f0(self);
}

// Moves the list to the player's icon.
// 0x7100f365f0
void Unk_f365f0(void* a0) {
    Unk_f36040_Self* self = static_cast<Unk_f36040_Self*>(a0);
    const u32 icon = Unk_136b770_getField12c(reinterpret_cast<const Unk_136b770*>(
        Unk_239a418_Ref2<Unk_239a418>(Unk_24ba4e0->field_1e8).Get()));
    Unk_14eead0(self->field_5e8, icon, 0);
}

// Sets a message's text and lays its pane out again.
// 0x7100f36aa0
void Unk_f36aa0(void* a0, u64 label, u64 pane, void* message, u32 index) {
    Unk_f36040_Self* self = static_cast<Unk_f36040_Self*>(a0);
    Unk_f38cc0_SetText(self->field_2b0, &label, &pane, *static_cast<Unk_239a418**>(message), index);
}

// The icon the list moved to: its message.
static void Unk_f36040_Show(Unk_f36040_Self* self, s32 index) {
    const Unk_239a418_Ref<Unk_239a418> message = Unk_f38cc0_GetMessage(self->field_60);
    const Unk_1106320_Node table = self->field_600.Unk_11063e0("player_icon_table");
    Unk_f36aa0(self, Unk_1106cd0(table.Unk_1106320(index).Unk_11063e0("icomMsg"), 0),
               0x726adea42ac6066d, Unk_AddressOf(Unk_239a418_Ref<Unk_239a418>(message)), 0);
}

// 0x7100f36fb0
void Unk_f36fb0(void* captured, const s32* index) {
    Unk_f36040_Show(*static_cast<Unk_f36040_Self**>(captured), *index);
}
