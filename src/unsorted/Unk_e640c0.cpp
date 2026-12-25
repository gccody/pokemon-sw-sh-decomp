// Scope: common
// The X menu's list: what it calls when the entry changes and when one is chosen, and its entries.
// Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_add740_Callable.h"

#define UNK_LOCAL __attribute__((visibility("hidden")))

struct Unk_e65f50;
struct Unk_e65f50_arg1;
struct Unk_e65f60;
struct Unk_e65f60_arg1;
struct Unk_e66210;
struct Unk_e66210_arg1;
struct Unk_e66220;
struct Unk_e66220_arg1;
struct Unk_e66300;
struct Unk_e66300_arg1;
struct Unk_e66310;
struct Unk_e66310_arg1;
struct Unk_e66350;
struct Unk_e66350_arg1;
struct Unk_e66360;
struct Unk_e66360_arg1;
void Unk_14e6bc0(void*, void*, void*, void*);
UNK_LOCAL void Unk_e65e30(void*, void*, u64, void*);
UNK_LOCAL void Unk_e65f40_update();
UNK_LOCAL void Unk_e65f50_set(const Unk_e65f50*, Unk_e65f50_arg1*);
UNK_LOCAL void Unk_e65f60_set(const Unk_e65f60*, Unk_e65f60_arg1*);
UNK_LOCAL void Unk_e65f70(void*, void*);
UNK_LOCAL void Unk_e66200_update();
UNK_LOCAL void Unk_e66210_set(const Unk_e66210*, Unk_e66210_arg1*);
UNK_LOCAL void Unk_e66220_set(const Unk_e66220*, Unk_e66220_arg1*);
UNK_LOCAL void Unk_e66230(void*, void*, void*);
UNK_LOCAL void Unk_e662f0_update();
UNK_LOCAL void Unk_e66300_set(const Unk_e66300*, Unk_e66300_arg1*);
UNK_LOCAL void Unk_e66310_set(const Unk_e66310*, Unk_e66310_arg1*);
UNK_LOCAL void Unk_e66320(void*, void*);
UNK_LOCAL void Unk_e66340_update();
UNK_LOCAL void Unk_e66350_set(const Unk_e66350*, Unk_e66350_arg1*);
UNK_LOCAL void Unk_e66360_set(const Unk_e66360*, Unk_e66360_arg1*);

// The list: a callable for each thing that happens to it, and the sound it makes when it scrolls.
struct Unk_e640c0_List {
    u8 _0[0xb0];
    Unk_add740_Callable field_b0;
    Unk_add740_Callable field_130;
    u8 _1b0[0x228];
    u64 field_3d8;
    u8 _3e0[0x68];
    u64 field_448;
    const char* field_450;
    u64 field_458;
};
PKMN_OFFSET_ASSERT(Unk_e640c0_List, field_b0, 0xb0);
PKMN_OFFSET_ASSERT(Unk_e640c0_List, field_130, 0x130);
PKMN_OFFSET_ASSERT(Unk_e640c0_List, field_3d8, 0x3d8);
PKMN_OFFSET_ASSERT(Unk_e640c0_List, field_448, 0x448);

// An entry's name, and its second name when it has one.
struct Unk_e640c0_Names {
    explicit Unk_e640c0_Names(u64 name) : field_0(name), field_8(0xcbf29ce484222645) {}

    u64 field_0;
    u64 field_8;
};

struct Unk_e640c0_Self {
    u8 _0[0x5f0];
    Unk_e640c0_List* field_5f0;
};
PKMN_OFFSET_ASSERT(Unk_e640c0_Self, field_5f0, 0x5f0);

// 0x7100e640c0
void Unk_e640c0(void* a0) {
    Unk_e640c0_Self* self = static_cast<Unk_e640c0_Self*>(a0);
    self->field_5f0->field_3d8 = 0x8388476c29ef4029;
    Unk_e640c0_List* list = self->field_5f0;
    Unk_add740_Callable::Dispose changedOld = list->field_b0.field_0.field_8;
    Unk_add740_Callable changed;
    changed.Unk_Take(self, Unk_e65e30, Unk_e65f40_update, Unk_e65f50_set, Unk_e65f60_set);
    list->field_b0.Assign(changedOld, changed);
    list = self->field_5f0;
    Unk_add740_Callable::Dispose chosenOld = list->field_130.field_0.field_8;
    Unk_add740_Callable chosen;
    chosen.Unk_Take(self, Unk_e65f70, Unk_e66200_update, Unk_e66210_set, Unk_e66220_set);
    list->field_130.Assign(chosenOld, chosen);
    Unk_add740_Callable shown(self, Unk_e66230, Unk_e662f0_update, Unk_e66300_set, Unk_e66310_set);
    list = self->field_5f0;
    Unk_add740_Callable made(self, Unk_e66320, Unk_e66340_update, Unk_e66350_set, Unk_e66360_set);
    Unk_e640c0_Names names(0x9c07bb506d0adf1b);
    Unk_14e6bc0(list, &names, &made, &shown);
    list = self->field_5f0;
    list->field_448 = 0xea098fb3ae0fcccc;
    list->field_450 = "Play_UI_common_menu_scroll";
    list->field_458 = 0x1a;
}
