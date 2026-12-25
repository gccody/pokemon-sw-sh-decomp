// Scope: common
//
// A view's list: what it calls when the entry changes and when one is chosen, and its entries.
// Placeholder names: rename once the classes are known.
#include "unsorted/Unk_e84250_Node.h"

// Placeholders: the signatures are what the calls pass.
struct Unk_12be4b0;
struct Unk_12be4b0_arg1;
struct Unk_12be4c0;
struct Unk_12be4c0_arg1;
struct Unk_12be570;
struct Unk_12be570_arg1;
struct Unk_12be580;
struct Unk_12be580_arg1;
struct Unk_12be790;
struct Unk_12be790_arg1;
struct Unk_12be7a0;
struct Unk_12be7a0_arg1;
struct Unk_12be8a0;
struct Unk_12be8a0_arg1;
struct Unk_12be8b0;
struct Unk_12be8b0_arg1;
void Unk_12bdd50(void*);
void Unk_14e6bc0(void*, void*, void*, void*);
UNK_LOCAL void Unk_12be430(void*, void*, void*);
UNK_LOCAL void Unk_12be4a0_update();
UNK_LOCAL void Unk_12be4b0_set(const Unk_12be4b0*, Unk_12be4b0_arg1*);
UNK_LOCAL void Unk_12be4c0_set(const Unk_12be4c0*, Unk_12be4c0_arg1*);
UNK_LOCAL void Unk_12be4d0(void*, void*);
UNK_LOCAL void Unk_12be560_update();
UNK_LOCAL void Unk_12be570_set(const Unk_12be570*, Unk_12be570_arg1*);
UNK_LOCAL void Unk_12be580_set(const Unk_12be580*, Unk_12be580_arg1*);
UNK_LOCAL void Unk_12be590(void*, void*, void*);
UNK_LOCAL void Unk_12be780_update();
UNK_LOCAL void Unk_12be790_set(const Unk_12be790*, Unk_12be790_arg1*);
UNK_LOCAL void Unk_12be7a0_set(const Unk_12be7a0*, Unk_12be7a0_arg1*);
UNK_LOCAL void Unk_12be7b0(void*, void*);
UNK_LOCAL void Unk_12be890_update();
UNK_LOCAL void Unk_12be8a0_set(const Unk_12be8a0*, Unk_12be8a0_arg1*);
UNK_LOCAL void Unk_12be8b0_set(const Unk_12be8b0*, Unk_12be8b0_arg1*);

struct Unk_12bdad0_Entry {
    u8 _0[0x218];
};

struct Unk_12bdad0_List {
    u8 _0[0x10];
    u32 field_10;
};

struct Unk_12bdad0_View {
    u8 _0[0x5d0];
    Unk_12bdad0_List* field_5d0;
    u8 _5d8[0x8];
    Unk_12bdad0_Entry* field_5e0;
    u8 _5e8[0x18];
    Unk_14e6bc0_Node* field_600;
};
PKMN_OFFSET_ASSERT(Unk_12bdad0_View, field_5d0, 0x5d0);
PKMN_OFFSET_ASSERT(Unk_12bdad0_View, field_600, 0x600);

// 0x71012bdad0
void Unk_12bdad0(void* a0) {
    Unk_12bdad0_View* self = static_cast<Unk_12bdad0_View*>(a0);
    self->field_600->field_3d8 = 0xe5e04290c5405c01;
    u32 index = self->field_5d0->field_10;
    Unk_12bdd50(&self->field_5e0[index]);
    Unk_14e6bc0_Node* node = self->field_600;
    Unk_add740_Callable::Dispose changedOld = node->field_b0.field_0.field_8;
    Unk_add740_Callable changed;
    changed.Unk_Take(self, Unk_12be430, Unk_12be4a0_update, Unk_12be4b0_set, Unk_12be4c0_set);
    node->field_b0.Assign(changedOld, changed);
    node = self->field_600;
    Unk_add740_Callable::Dispose chosenOld = node->field_130.field_0.field_8;
    Unk_add740_Callable chosen;
    chosen.Unk_Take(self, Unk_12be4d0, Unk_12be560_update, Unk_12be570_set, Unk_12be580_set);
    node->field_130.Assign(chosenOld, chosen);
    Unk_add740_Callable shown(self, Unk_12be590, Unk_12be780_update, Unk_12be790_set,
                              Unk_12be7a0_set);
    node = self->field_600;
    Unk_add740_Callable made(self, Unk_12be7b0, Unk_12be890_update, Unk_12be8a0_set,
                             Unk_12be8b0_set);
    Unk_14e6bc0_Names names(0x3fb5738326ec2b1);
    Unk_14e6bc0(node, &names, &made, &shown);
}
