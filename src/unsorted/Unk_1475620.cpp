// Scope: common
//
// What the trainer licence's view gives the node of its list: the member functions that run when an
// entry is chosen, shown and moved to. Placeholder names: rename once the classes are known.
#include <types.h>

#include "unsorted/Unk_add740_Callable.h"

// Placeholders: the signatures are what the calls pass.
struct Unk_1476870;
struct Unk_1476d40_Bound;
struct Unk_1476d80;
struct Unk_1476da0;
void Unk_1475bf0(void*, u32, u64, u32);
void Unk_1475d80(void*, u32, u64, u32);
void Unk_1476870_set(Unk_1476870*, u32);
void Unk_1476d40_call(Unk_1476d40_Bound*, const u32*, const u64*, const u32*);
void Unk_1476d70_update();
void Unk_1476d80_set(const Unk_1476d80*, Unk_1476d80*);
void Unk_1476da0_set(const Unk_1476da0*, Unk_1476da0*);

struct Unk_1475620_Node {
    u8 _0[0xc0];
    Unk_add740_Callable field_c0;
    u8 _140[0x80];
    Unk_add740_Callable field_1c0;
    Unk_add740_Callable field_240;
    u8 _2c0[0x4e2];
    bool field_7a2;
};
PKMN_OFFSET_ASSERT(Unk_1475620_Node, field_1c0, 0x1c0);
PKMN_OFFSET_ASSERT(Unk_1475620_Node, field_240, 0x240);
PKMN_OFFSET_ASSERT(Unk_1475620_Node, field_7a2, 0x7a2);

struct Unk_1475620_Self {
    u8 _0[0x5e0];
    Unk_1475620_Node* field_5e0;
};
PKMN_OFFSET_ASSERT(Unk_1475620_Self, field_5e0, 0x5e0);

// 0x7101475620
void Unk_1475620(Unk_1475620_Self* self) {
    Unk_1475620_Node* node = self->field_5e0;
    Unk_add740_Callable::Dispose chosenOld = node->field_240.field_0.field_8;
    Unk_add740_Callable chosen;
    chosen.Unk_Take(self, Unk_1475bf0, Unk_1476d40_call, Unk_1476d70_update, Unk_1476d80_set,
                    Unk_1476da0_set);
    node->field_240.Assign(chosenOld, chosen);
    node = self->field_5e0;
    Unk_add740_Callable::Dispose shownOld = node->field_c0.field_0.field_8;
    Unk_add740_Callable shown;
    shown.Unk_Take(self, Unk_1475d80, Unk_1476d40_call, Unk_1476d70_update, Unk_1476d80_set,
                   Unk_1476da0_set);
    node->field_c0.Assign(shownOld, shown);
    node = self->field_5e0;
    Unk_add740_Callable::Dispose movedOld = node->field_1c0.field_0.field_8;
    Unk_add740_Callable moved;
    moved.Unk_Take(self, Unk_1476870_set, Unk_1476d40_call, Unk_1476d70_update, Unk_1476d80_set,
                   Unk_1476da0_set);
    node->field_1c0.Assign(movedOld, moved);
    node->field_7a2 = false;
}
